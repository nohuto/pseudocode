/*
 * XREFs of GetShellItemsAsTextHGLOBAL @ 0x180260940
 * Callers:
 *     ?_PasteItemsIfNoText@CAutoComplete@@IEAAXXZ @ 0x18041E604 (-_PasteItemsIfNoText@CAutoComplete@@IEAAXXZ.c)
 *     ?_Invoke@CCopyAsPathMenu@@AEAAJPEAUIDataObject@@@Z @ 0x180544954 (-_Invoke@CCopyAsPathMenu@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?_OnInvokeCommand@COpenSearchContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180576590 (-_OnInvokeCommand@COpenSearchContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x1800AA980 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$_AllocArray@GVCTGlobalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180255450 (--$_AllocArray@GVCTGlobalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x18059469C (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1805947AC (-Reset@ShStrW@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetShellItemsAsTextHGLOBAL(__int64 a1, char a2, STRSAFE_LPWSTR *a3)
{
  int v5; // edi
  void *v6; // rcx
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rax
  int v10; // eax
  unsigned __int16 *v11; // r14
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // r9
  size_t v14; // rdx
  STRSAFE_LPWSTR v15; // rbx
  STRSAFE_LPWSTR pszDest; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v19; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v20; // [rsp+58h] [rbp-A8h] BYREF
  _WORD v21[68]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 *v22; // [rsp+E8h] [rbp-18h]
  int v23; // [rsp+F0h] [rbp-10h]

  *a3 = 0LL;
  v5 = STORAGE_SHCreateShellItemArrayFromDataObject(a1, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v19);
  if ( v5 >= 0 )
  {
    v21[0] = 0;
    v22 = v21;
    v23 = 65;
    v20 = 0;
    v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v19 + 56LL))(v19, &v20);
    if ( (a2 & 1) != 0 )
    {
      v7 = v20;
      if ( v20 )
        v7 = 1;
      v20 = v7;
    }
    v8 = 0;
    while ( v5 >= 0 )
    {
      if ( v8 >= v20 )
      {
        v11 = v22;
        v12 = -1LL;
        do
          ++v12;
        while ( v22[v12] );
        pszDest = 0LL;
        if ( v12 + 1 < v12 )
        {
          v5 = -2147024362;
        }
        else
        {
          v5 = _AllocArray<unsigned short,CTGlobalAllocPolicy>(v6, 0, v12 + 1, (void **)&pszDest);
          if ( v5 >= 0 )
          {
            v13 = v12;
            v14 = v12 + 1;
            v15 = pszDest;
            StringCchCopyNExW(pszDest, v14, (char *)v11, v13, 0LL, 0LL, 0x300u);
            *a3 = v15;
          }
        }
        break;
      }
      v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, STRSAFE_LPWSTR *))(*(_QWORD *)v19 + 64LL))(v19, v8, &pszDest);
      if ( v5 >= 0 )
      {
        v9 = *(_QWORD *)pszDest;
        if ( (a2 & 8) != 0 )
          v10 = (*(__int64 (__fastcall **)(STRSAFE_LPWSTR, __int64, LPVOID *))(v9 + 40))(pszDest, 2147909632LL, &pv);
        else
          v10 = (*(__int64 (__fastcall **)(STRSAFE_LPWSTR, __int64, LPVOID *))(v9 + 40))(pszDest, 2147647488LL, &pv);
        v5 = v10;
        if ( v10 >= 0 )
        {
          if ( v8 )
            ShStrW::Append((ShStrW *)v21, L"\r\n", 0xFFFFFFFF);
          if ( (a2 & 2) == 0 )
            ShStrW::Append((ShStrW *)v21, L"\"", 0xFFFFFFFF);
          ShStrW::Append((ShStrW *)v21, (const unsigned __int16 *)pv, 0xFFFFFFFF);
          if ( (a2 & 2) == 0 )
            ShStrW::Append((ShStrW *)v21, L"\"", 0xFFFFFFFF);
          CoTaskMemFree(pv);
        }
        (*(void (__fastcall **)(STRSAFE_LPWSTR))(*(_QWORD *)pszDest + 16LL))(pszDest);
      }
      ++v8;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    ShStrW::Reset((ShStrW *)v21);
  }
  return (unsigned int)v5;
}
