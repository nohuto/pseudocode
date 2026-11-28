/*
 * XREFs of ?Load@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAJPEAUIStream@@PEAPEAU_HashTable@@@Z @ 0x180091A70
 * Callers:
 *     ?ReadLocations@CIconCache@@QEAAJPEAUIStream@@@Z @ 0x180093074 (-ReadLocations@CIconCache@@QEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x18008E16C (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     AddHashItem @ 0x1800AF620 (AddHashItem.c)
 *     McTemplateU0z_EtwEventWriteTransfer @ 0x1800B078C (McTemplateU0z_EtwEventWriteTransfer.c)
 *     DSA_SetItem @ 0x1800D6BF0 (DSA_SetItem.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

HRESULT __fastcall CLookupTable<CRecoveryTable,RECOVERY_ENTRY>::Load(HDSA *a1, IStream *a2, struct _HashTable **a3)
{
  HRESULT result; // eax
  __int64 v7; // rcx
  HRESULT Pidl; // edx
  int i; // esi
  _WORD *ItemPtr; // rbx
  int v11; // ecx
  IStream v12; // rax
  unsigned __int16 v13; // cx
  const WCHAR *FileNameW; // rax
  __int64 v15; // rax
  WCHAR *v17; // rdx
  const unsigned __int16 *v18; // rax
  int v19; // ecx
  unsigned __int16 v20[2]; // [rsp+30h] [rbp-688h] BYREF
  int pv[3]; // [rsp+34h] [rbp-684h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-678h] BYREF
  unsigned __int16 v23[264]; // [rsp+250h] [rbp-468h] BYREF
  WCHAR DestStr[264]; // [rsp+460h] [rbp-258h] BYREF

  result = IStream_Read(a2, pv, 4u);
  if ( result < 0 )
    return result;
  StringCchPrintfW(v23, 260LL, L"%d", (unsigned int)pv[0]);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0z_EtwEventWriteTransfer(v7, &ShellTraceId_Explorer_IconCache_TableSize_Info, v23);
  if ( !DSA_SetItem(*a1, pv[0] - 1, &`CLookupTable<CRecoveryTable,RECOVERY_ENTRY>::Load'::`5'::e) )
    return -2147024882;
  Pidl = 0;
  for ( i = 0; ; ++i )
  {
    if ( i >= pv[0] )
      return Pidl;
    ItemPtr = DSA_GetItemPtr(*a1, i);
    Pidl = IStream_Read(a2, ItemPtr, 2u);
    if ( Pidl < 0 )
      goto LABEL_20;
    v11 = *ItemPtr & 3;
    if ( v11 == 1 )
      break;
    if ( v11 )
    {
      v19 = v11 - 2;
      if ( v19 )
      {
        if ( v19 != 1 )
          return -2147024883;
      }
      else
      {
        Pidl = IStream_ReadPidl(a2, (LPITEMIDLIST *)ItemPtr + 1);
        if ( Pidl >= 0 )
        {
          Pidl = IStream_Read(a2, ItemPtr + 9, 2u);
          if ( Pidl >= 0 )
            ItemPtr[8] = ILGetSizeAndDepth(*((const struct _ITEMIDLIST_RELATIVE **)ItemPtr + 1), 0LL);
        }
      }
    }
LABEL_20:
    if ( Pidl < 0 )
      return Pidl;
  }
  *((_QWORD *)ItemPtr + 1) = 0LL;
  v12.lpVtbl = a2->lpVtbl;
  pszPath[0] = 0;
  v20[0] = 0;
  result = ((__int64 (__fastcall *)(IStream *, unsigned __int16 *, __int64, _QWORD))v12.lpVtbl->Read)(a2, v20, 2LL, 0LL);
  if ( result < 0 )
    return result;
  v13 = v20[0];
  if ( v20[0] >= 0x104u )
  {
    v13 = 259;
    v20[0] = 259;
  }
  result = ((__int64 (__fastcall *)(IStream *, WCHAR *, _QWORD, _QWORD))a2->lpVtbl->Read)(
             a2,
             pszPath,
             2 * (unsigned int)v13,
             0LL);
  if ( result < 0 )
    return result;
  pszPath[v20[0]] = 0;
  FileNameW = PathFindFileNameW(pszPath);
  if ( !StrCmpICW(FileNameW, L"shell32.dll") )
  {
    v17 = (WCHAR *)L"shell32.dll";
    goto LABEL_18;
  }
  v15 = -1LL;
  while ( pszPath[++v15] != 0 )
    ;
  if ( LCMapStringW(0x400u, 0x100u, pszPath, v15 + 1, DestStr, 260) )
  {
    v17 = DestStr;
LABEL_18:
    v18 = AddHashItem(a3, v17);
    *((_QWORD *)ItemPtr + 1) = v18;
    if ( !v18 )
      return -2147024882;
    Pidl = IStream_Read(a2, ItemPtr + 8, 4u);
    goto LABEL_20;
  }
  *((_QWORD *)ItemPtr + 1) = 0LL;
  return -2147024882;
}
