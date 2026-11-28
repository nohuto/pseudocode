/*
 * XREFs of ?SetValue@PerMonitor@VirtualDesktops@SystemSettings@@UEAAJ_N@Z @ 0x180198BE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InitializeValue@PerMonitor@VirtualDesktops@SystemSettings@@AEAAXXZ @ 0x180198850 (-InitializeValue@PerMonitor@VirtualDesktops@SystemSettings@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::VirtualDesktops::PerMonitor::SetValue(
        SystemSettings::VirtualDesktops::PerMonitor *this,
        char a2)
{
  char v4; // al
  HRESULT v5; // edi
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp+18h] BYREF

  v4 = *((_BYTE *)this + 209);
  if ( !v4 )
  {
    SystemSettings::VirtualDesktops::PerMonitor::InitializeValue(this);
    v4 = *((_BYTE *)this + 209);
  }
  v5 = -2147467259;
  if ( v4 )
  {
    ppv = 0LL;
    v5 = CoCreateInstance(
           &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
           0LL,
           0x404u,
           &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
           &ppv);
    if ( v5 >= 0 && *((_BYTE *)this + 208) != a2 )
    {
      v9 = 0LL;
      v6 = *(_QWORD *)ppv;
      v9 = 0LL;
      v5 = (*(__int64 (__fastcall **)(LPVOID, SID *, GUID *, __int64 *))(v6 + 24))(
             ppv,
             &SID_VirtualDesktopController,
             &GUID_7ac1713b_cc64_4d90_998a_b22bdb18b8ec,
             &v9);
      if ( v5 >= 0 )
      {
        LOBYTE(v7) = a2;
        v5 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 160LL))(v9, v7);
        if ( v5 >= 0 )
          *((_BYTE *)this + 208) = a2;
      }
      if ( v9 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    if ( ppv )
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v5;
}
