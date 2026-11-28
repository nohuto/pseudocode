/*
 * XREFs of ?SetProjectionDeviceStatusForTrackedConnection@DevicesUI@@AEAAJ_N0I@Z @ 0x18043580C
 * Callers:
 *     ?_HandleProjectConnectionStateChanged@DevicesUI@@AEAAXXZ @ 0x1804366C0 (-_HandleProjectConnectionStateChanged@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18008B4B8 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SetProjectionDeviceStatus@DevicesUI@@AEAAJPEBG_N1I@Z @ 0x18043574C (-SetProjectionDeviceStatus@DevicesUI@@AEAAJPEBG_N1I@Z.c)
 */

__int64 __fastcall DevicesUI::SetProjectionDeviceStatusForTrackedConnection(
        DevicesUI *this,
        char a2,
        char a3,
        unsigned int a4)
{
  __int64 v4; // rdi
  __int64 (__fastcall *v9)(__int64, unsigned __int16 **, __int64 *); // rbx
  int v10; // ebx
  __int64 v11; // r8
  unsigned __int16 *v13; // [rsp+30h] [rbp-30h] BYREF
  __int64 v14; // [rsp+38h] [rbp-28h]
  __int64 v15; // [rsp+40h] [rbp-20h]
  __int64 v16; // [rsp+48h] [rbp-18h] BYREF
  __int64 v17; // [rsp+50h] [rbp-10h]
  __int64 v18; // [rsp+58h] [rbp-8h]

  v4 = *((_QWORD *)this + 94);
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v9 = *(__int64 (__fastcall **)(__int64, unsigned __int16 **, __int64 *))(*(_QWORD *)v4 + 24LL);
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v16);
  v17 = -1LL;
  v18 = -1LL;
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v13);
  v14 = -1LL;
  v15 = -1LL;
  v10 = v9(v4, &v13, &v16);
  if ( v10 >= 0 )
  {
    LOBYTE(v11) = a2;
    v10 = DevicesUI::SetProjectionDeviceStatus((CCollapsibleDeviceList **)this, v13, v11, a3, a4);
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v16);
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v13);
  return (unsigned int)v10;
}
