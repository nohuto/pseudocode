/*
 * XREFs of ?Invoke@CStartupSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18017A440
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?_CloseFlyout@CStartupSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x18017A62C (-_CloseFlyout@CStartupSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_Initialize@CStartupSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18017A694 (-_Initialize@CStartupSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CStartupSetting::Invoke(
        SystemSettings::DataModel::CStartupSetting *this,
        HWND a2)
{
  int v4; // esi
  _QWORD *v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  int v10; // [rsp+30h] [rbp-40h] BYREF
  __int64 v11; // [rsp+38h] [rbp-38h] BYREF
  __int128 v12; // [rsp+40h] [rbp-30h] BYREF
  tagRECT rc; // [rsp+50h] [rbp-20h] BYREF

  v4 = SystemSettings::DataModel::CStartupSetting::_Initialize(this);
  if ( v4 >= 0 )
  {
    SystemSettings::DataModel::CStartupSetting::_CloseFlyout(this);
    v5 = (_QWORD *)((char *)this + 248);
    v6 = *((_QWORD *)this + 31);
    if ( v6 )
    {
      *v5 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    if ( CoCreateInstance(
           &CLSID_AuthUIShutdownFlyout,
           0LL,
           1u,
           &GUID_36b1143f_d1db_4590_a855_b637d07e5d6b,
           (LPVOID *)this + 31) >= 0 )
    {
      v11 = 0LL;
      if ( (**(int (__fastcall ***)(_QWORD, GUID *, __int64 *))*v5)(
             *v5,
             &GUID_a8e1f9a8_d7f2_452d_a107_753fa8a4eab8,
             &v11) >= 0 )
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 24LL))(v11, 4LL);
      v12 = *(_OWORD *)((char *)this + 184);
      ScaleAndMapRelativeRect(a2, &v12, &rc);
      v10 = 100;
      GetScaleFactorForWindow(a2, &v10);
      InflateRect(&rc, 5 * v10 / 100, 5 * v10 / 100);
      if ( (*(int (__fastcall **)(_QWORD, __int64, HWND, tagRECT *))(*(_QWORD *)*v5 + 32LL))(*v5, 33554436LL, a2, &rc) < 0 )
      {
        v7 = *v5;
        if ( *v5 )
        {
          *v5 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
        }
      }
      v8 = v11;
      if ( v11 )
      {
        v11 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
    }
  }
  return (unsigned int)v4;
}
