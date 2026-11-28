/*
 * XREFs of ?Load@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAJPEAUIStream@@PEAPEAU_HashTable@@@Z @ 0x180094C70
 * Callers:
 *     ?ReadLocations@CIconCache@@QEAAJPEAUIStream@@@Z @ 0x18009549C (-ReadLocations@CIconCache@@QEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     McTemplateU0z_EtwEventWriteTransfer @ 0x180090E28 (McTemplateU0z_EtwEventWriteTransfer.c)
 *     DSA_GetItemPtr @ 0x180097AB0 (DSA_GetItemPtr.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800A00D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1800A68B0 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     AddHashItem @ 0x1800C5980 (AddHashItem.c)
 *     DSA_SetItem @ 0x1800CFA34 (DSA_SetItem.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     Stream_ReadStringCoAllocW @ 0x18010B380 (Stream_ReadStringCoAllocW.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

HRESULT __fastcall CLookupTable<CRecoveryTable,RECOVERY_ENTRY>::Load(HDSA *a1, IStream *a2, struct _HashTable **a3)
{
  HRESULT result; // eax
  __int64 v7; // rcx
  int i; // ebp
  LPITEMIDLIST *ItemPtr; // rbx
  IStream v10; // rax
  unsigned __int16 v11; // cx
  const WCHAR *FileNameW; // rax
  WCHAR *v13; // rdx
  __int64 v14; // rax
  const unsigned __int16 *v16; // rax
  __int64 v17; // rdx
  unsigned __int16 v18[2]; // [rsp+30h] [rbp-688h] BYREF
  int pv[3]; // [rsp+34h] [rbp-684h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-678h] BYREF
  unsigned __int16 v21[264]; // [rsp+250h] [rbp-468h] BYREF
  WCHAR DestStr[264]; // [rsp+460h] [rbp-258h] BYREF

  result = IStream_Read(a2, pv, 4u);
  if ( result >= 0 )
  {
    StringCchPrintfW(v21, 0x104uLL, L"%d", (unsigned int)pv[0]);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0z_EtwEventWriteTransfer(v7, (__int64)&ShellTraceId_Explorer_IconCache_TableSize_Info, v21);
    if ( DSA_SetItem(*a1, pv[0] - 1, &`CLookupTable<CRecoveryTable,RECOVERY_ENTRY>::Load'::`5'::e) )
    {
      result = 0;
      for ( i = 0; i < pv[0]; ++i )
      {
        ItemPtr = (LPITEMIDLIST *)DSA_GetItemPtr(*a1, i);
        result = IStream_Read(a2, ItemPtr, 2u);
        if ( result >= 0 && (*(_WORD *)ItemPtr & 3) != 0 )
        {
          switch ( *(_WORD *)ItemPtr & 3 )
          {
            case 1:
              ItemPtr[1] = 0LL;
              v10.lpVtbl = a2->lpVtbl;
              pszPath[0] = 0;
              v18[0] = 0;
              result = ((__int64 (__fastcall *)(IStream *, unsigned __int16 *, __int64))v10.lpVtbl->Read)(a2, v18, 2LL);
              if ( result >= 0 )
              {
                v11 = v18[0];
                if ( v18[0] >= 0x104u )
                {
                  v11 = 259;
                  v18[0] = 259;
                }
                result = ((__int64 (__fastcall *)(IStream *, WCHAR *, _QWORD, _QWORD))a2->lpVtbl->Read)(
                           a2,
                           pszPath,
                           2 * (unsigned int)v11,
                           0LL);
                if ( result >= 0 )
                {
                  pszPath[v18[0]] = 0;
                  FileNameW = PathFindFileNameW(pszPath);
                  if ( StrCmpICW(FileNameW, L"shell32.dll") )
                  {
                    v14 = -1LL;
                    while ( pszPath[++v14] != 0 )
                      ;
                    if ( !LCMapStringW(0x400u, 0x100u, pszPath, v14 + 1, DestStr, 260) )
                    {
                      ItemPtr[1] = 0LL;
                      return -2147024882;
                    }
                    v13 = DestStr;
                  }
                  else
                  {
                    v13 = (WCHAR *)L"shell32.dll";
                  }
                  v16 = AddHashItem(a3, v13);
                  ItemPtr[1] = (LPITEMIDLIST)v16;
                  if ( !v16 )
                    return -2147024882;
                  result = Stream_ReadStringCoAllocW(a2, v17, ItemPtr + 3);
                  if ( result >= 0 )
                    result = IStream_Read(a2, ItemPtr + 2, 4u);
                }
              }
              break;
            case 2:
              result = IStream_ReadPidl(a2, ItemPtr + 1);
              if ( result >= 0 )
              {
                result = IStream_Read(a2, (char *)ItemPtr + 18, 2u);
                if ( result >= 0 )
                {
                  *((_WORD *)ItemPtr + 8) = ILGetSizeAndDepth((const struct _ITEMIDLIST_RELATIVE *)ItemPtr[1], 0LL);
                  result = 0;
                }
              }
              break;
            case 3:
              break;
            default:
              return -2147024883;
          }
        }
        if ( result < 0 )
          return result;
      }
    }
    else
    {
      return -2147024882;
    }
  }
  return result;
}
