/*
 * XREFs of ?InitializeValue@PerMonitor@VirtualDesktops@SystemSettings@@AEAAXXZ @ 0x180198850
 * Callers:
 *     ?SetValue@PerMonitor@VirtualDesktops@SystemSettings@@UEAAJ_N@Z @ 0x180198BE0 (-SetValue@PerMonitor@VirtualDesktops@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall SystemSettings::VirtualDesktops::PerMonitor::InitializeValue(
        SystemSettings::VirtualDesktops::PerMonitor *this)
{
  __int64 v2; // rax
  char v3; // [rsp+40h] [rbp+8h] BYREF
  __int64 v4; // [rsp+48h] [rbp+10h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp+18h] BYREF

  ppv = 0LL;
  if ( CoCreateInstance(
         &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
         0LL,
         0x404u,
         &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
         &ppv) >= 0 )
  {
    v4 = 0LL;
    v2 = *(_QWORD *)ppv;
    v4 = 0LL;
    if ( (*(int (__fastcall **)(LPVOID, SID *, GUID *, __int64 *))(v2 + 24))(
           ppv,
           &SID_VirtualDesktopController,
           &GUID_7ac1713b_cc64_4d90_998a_b22bdb18b8ec,
           &v4) >= 0
      && (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)v4 + 152LL))(v4, &v3) >= 0 )
    {
      *((_BYTE *)this + 208) = v3 != 0;
    }
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  *((_BYTE *)this + 209) = 1;
  if ( ppv )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
}
