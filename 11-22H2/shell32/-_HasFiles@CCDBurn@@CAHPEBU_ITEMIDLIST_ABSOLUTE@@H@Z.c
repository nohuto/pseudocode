/*
 * XREFs of ?_HasFiles@CCDBurn@@CAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18026811C
 * Callers:
 *     ?_DiscHasFiles@CCDBurn@@AEAAHXZ @ 0x180263944 (-_DiscHasFiles@CCDBurn@@AEAAHXZ.c)
 *     ?_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z @ 0x180263B20 (-_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z.c)
 *     ?_StagingAreaHasFiles@CCDBurn@@CAHPEBG@Z @ 0x18026BC18 (-_StagingAreaHasFiles@CCDBurn@@CAHPEBG@Z.c)
 * Callees:
 *     SHBindToObject @ 0x1800A4290 (SHBindToObject.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?BindCtx_AddSkipBindCtx@@YAJPEAUIBindCtx@@AEBU_GUID@@PEAPEAU1@@Z @ 0x18019EE98 (-BindCtx_AddSkipBindCtx@@YAJPEAUIBindCtx@@AEBU_GUID@@PEAPEAU1@@Z.c)
 */

__int64 __fastcall CCDBurn::_HasFiles(ITEMIDLIST *pidl, int a2)
{
  unsigned int v4; // ebx
  int v5; // edi
  __int64 v7; // [rsp+38h] [rbp-29h] BYREF
  void *ppv; // [rsp+40h] [rbp-21h] BYREF
  IBindCtx *pbc; // [rsp+48h] [rbp-19h] BYREF
  LPCWCH lpString1[10]; // [rsp+58h] [rbp-9h] BYREF

  v4 = 0;
  if ( (int)BindCtx_AddSkipBindCtx((struct IBindCtx *)pidl, &CLSID_CDBurn, &pbc) >= 0 )
  {
    if ( SHBindToObject(0LL, pidl, pbc, &GUID_0000000b_0000_0000_c000_000000000046, &ppv) >= 0 )
    {
      if ( (*(int (__fastcall **)(void *, _QWORD, _QWORD, _QWORD, __int64 *))(*(_QWORD *)ppv + 88LL))(
             ppv,
             0LL,
             0LL,
             0LL,
             &v7) >= 0 )
      {
        if ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPCWCH *, _QWORD))(*(_QWORD *)v7 + 24LL))(
                v7,
                1LL,
                lpString1,
                0LL) )
        {
          v5 = 0;
          v4 = 1;
          if ( a2 )
            LOBYTE(v5) = CompareStringOrdinal(lpString1[0], -1, L"desktop.ini", -1, 1) == 2;
          CoTaskMemFree((LPVOID)lpString1[0]);
          if ( v5 )
          {
            if ( (*(unsigned int (__fastcall **)(__int64, __int64, LPCWCH *, _QWORD))(*(_QWORD *)v7 + 24LL))(
                   v7,
                   1LL,
                   lpString1,
                   0LL) )
            {
              v4 = 0;
            }
            else
            {
              CoTaskMemFree((LPVOID)lpString1[0]);
            }
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    ((void (__fastcall *)(IBindCtx *))pbc->lpVtbl->Release)(pbc);
  }
  return v4;
}
