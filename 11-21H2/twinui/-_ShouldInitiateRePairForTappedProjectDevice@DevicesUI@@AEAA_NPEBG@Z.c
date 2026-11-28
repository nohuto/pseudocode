/*
 * XREFs of ?_ShouldInitiateRePairForTappedProjectDevice@DevicesUI@@AEAA_NPEBG@Z @ 0x1804336E8
 * Callers:
 *     ?_ProjectHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@IPEAUDeviceDisplayItem@@@Z @ 0x1804330A8 (-_ProjectHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickE.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180092FC0 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

char __fastcall DevicesUI::_ShouldInitiateRePairForTappedProjectDevice(DevicesUI *this, const WCHAR *a2)
{
  __int64 v2; // r14
  char v3; // di
  int (__fastcall *v6)(__int64, LPCWCH *, __int64 *); // rbx
  const WCHAR *v7; // r10
  __int64 v8; // rax
  int v9; // r9d
  LPCWCH lpString1; // [rsp+30h] [rbp-30h] BYREF
  int cchCount1[2]; // [rsp+38h] [rbp-28h]
  __int64 v13; // [rsp+40h] [rbp-20h]
  __int64 v14; // [rsp+48h] [rbp-18h] BYREF
  __int64 v15; // [rsp+50h] [rbp-10h]
  __int64 v16; // [rsp+58h] [rbp-8h]
  int v17; // [rsp+90h] [rbp+30h] BYREF
  char v18; // [rsp+A0h] [rbp+40h] BYREF

  v2 = *((_QWORD *)this + 94);
  v3 = 0;
  if ( v2 )
  {
    lpString1 = 0LL;
    *(_QWORD *)cchCount1 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    v6 = *(int (__fastcall **)(__int64, LPCWCH *, __int64 *))(*(_QWORD *)v2 + 24LL);
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v14);
    v15 = -1LL;
    v16 = -1LL;
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
    *(_QWORD *)cchCount1 = -1LL;
    v13 = -1LL;
    if ( v6(v2, &lpString1, &v14) >= 0
      && (*(int (__fastcall **)(_QWORD, int *, char *))(**((_QWORD **)this + 94) + 64LL))(
           *((_QWORD *)this + 94),
           &v17,
           &v18) >= 0 )
    {
      v7 = &pszDefault;
      LODWORD(v8) = cchCount1[0];
      v9 = -(a2 != 0LL);
      if ( !a2 )
        a2 = &pszDefault;
      if ( *(_QWORD *)cchCount1 == -1LL )
      {
        if ( lpString1 )
        {
          v8 = -1LL;
          do
            ++v8;
          while ( lpString1[v8] );
        }
        else
        {
          LODWORD(v8) = 0;
        }
      }
      if ( lpString1 )
        v7 = lpString1;
      if ( CompareStringOrdinal(v7, v8, a2, v9, 1) == 2
        && (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 94) + 48LL))(*((_QWORD *)this + 94)) == 6
        && v17 == 5 )
      {
        v3 = 1;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v14);
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  }
  return v3;
}
