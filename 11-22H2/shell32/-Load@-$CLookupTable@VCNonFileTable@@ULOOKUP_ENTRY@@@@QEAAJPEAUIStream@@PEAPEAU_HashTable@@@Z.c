/*
 * XREFs of ?Load@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJPEAUIStream@@PEAPEAU_HashTable@@@Z @ 0x18009594C
 * Callers:
 *     ?ReadLocations@CIconCache@@QEAAJPEAUIStream@@@Z @ 0x18009549C (-ReadLocations@CIconCache@@QEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     McTemplateU0z_EtwEventWriteTransfer @ 0x180090E28 (McTemplateU0z_EtwEventWriteTransfer.c)
 *     DSA_GetItemPtr @ 0x180097AB0 (DSA_GetItemPtr.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800A00D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     AddHashItem @ 0x1800C5980 (AddHashItem.c)
 *     DSA_SetItem @ 0x1800CFA34 (DSA_SetItem.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CLookupTable<CNonFileTable,LOOKUP_ENTRY>::Load(HDSA *a1, IStream *a2, struct _HashTable **a3)
{
  HRESULT v6; // ebx
  __int64 v7; // rcx
  int v8; // edi
  _QWORD *ItemPtr; // rsi
  unsigned __int16 v10; // cx
  const WCHAR *FileNameW; // rax
  __int64 v12; // rax
  WCHAR *v13; // rdx
  const unsigned __int16 *v14; // rax
  unsigned __int16 v16[2]; // [rsp+30h] [rbp-D0h] BYREF
  int pv[3]; // [rsp+34h] [rbp-CCh] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v19[264]; // [rsp+250h] [rbp+150h] BYREF
  WCHAR DestStr[264]; // [rsp+460h] [rbp+360h] BYREF

  v6 = IStream_Read(a2, pv, 4u);
  if ( v6 >= 0 )
  {
    StringCchPrintfW(v19, 0x104uLL, L"%d", (unsigned int)pv[0]);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0z_EtwEventWriteTransfer(v7, (__int64)&ShellTraceId_Explorer_IconCache_TableSize_Info, v19);
    v6 = -2147024882;
    if ( DSA_SetItem(*a1, pv[0] - 1, &`CLookupTable<CNonFileTable,LOOKUP_ENTRY>::Load'::`5'::e) )
    {
      v6 = 0;
      v8 = 0;
      do
      {
        if ( v8 >= pv[0] )
          return (unsigned int)v6;
        ItemPtr = DSA_GetItemPtr(*a1, v8);
        pszPath[0] = 0;
        v16[0] = 0;
        ItemPtr[2] = 0LL;
        v6 = ((__int64 (__fastcall *)(IStream *, unsigned __int16 *, __int64))a2->lpVtbl->Read)(a2, v16, 2LL);
        if ( v6 >= 0 )
        {
          v10 = v16[0];
          if ( v16[0] >= 0x104u )
          {
            v10 = 259;
            v16[0] = 259;
          }
          v6 = ((__int64 (__fastcall *)(IStream *, WCHAR *, _QWORD, _QWORD))a2->lpVtbl->Read)(
                 a2,
                 pszPath,
                 2 * (unsigned int)v10,
                 0LL);
          if ( v6 >= 0 )
          {
            pszPath[v16[0]] = 0;
            FileNameW = PathFindFileNameW(pszPath);
            if ( StrCmpICW(FileNameW, L"shell32.dll") )
            {
              v12 = -1LL;
              do
                ++v12;
              while ( pszPath[v12] );
              if ( !LCMapStringW(0x400u, 0x100u, pszPath, v12 + 1, DestStr, 260) )
              {
                ItemPtr[2] = 0LL;
LABEL_21:
                v6 = -2147024882;
                goto LABEL_18;
              }
              v13 = DestStr;
            }
            else
            {
              v13 = (WCHAR *)L"shell32.dll";
            }
            v14 = AddHashItem(a3, v13);
            ItemPtr[2] = v14;
            if ( !v14 )
              goto LABEL_21;
            v6 = IStream_Read(a2, ItemPtr, 0xCu);
          }
        }
LABEL_18:
        ++v8;
      }
      while ( v6 >= 0 );
    }
  }
  return (unsigned int)v6;
}
