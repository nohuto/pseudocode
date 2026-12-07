/*
 * XREFs of ?SetMenuBandMetrics@CMenuToolbarBase@@QEAAXPEAVCMenuBandMetrics@@@Z
 * Callers:
 *     ?Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z
 *     ?OnWinEvent@CMenuBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z
 *     ?v_Show@CMenuToolbarBase@@UEAAXHH@Z
 * Callees:
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CMenuToolbarBase::SetMenuBandMetrics(CMenuToolbarBase *this, struct CMenuBandMetrics *a2)
{
  HWND v4; // rcx
  int v5; // edi
  unsigned int ButtonCmd; // eax
  __int64 v7; // [rsp+40h] [rbp-38h] BYREF
  __int16 v8; // [rsp+48h] [rbp-30h]
  struct CMenuBandMetrics *v9; // [rsp+50h] [rbp-28h]

  v4 = (HWND)*((_QWORD *)this + 2);
  if ( v4 )
  {
    v5 = SendMessageW(v4, 0x418u, 0LL, 0LL);
    while ( --v5 >= 0 )
    {
      ButtonCmd = GetButtonCmd(*((HWND *)this + 2), v5);
      if ( ButtonCmd != -1
        && (*(int (__fastcall **)(CMenuToolbarBase *, _QWORD, _QWORD, GUID *, __int64 *))(*(_QWORD *)this + 88LL))(
             this,
             ButtonCmd,
             0LL,
             &GUID_b722bccb_4e68_101b_a2bc_00aa00404770,
             &v7) >= 0 )
      {
        v8 = 13;
        v9 = a2;
        (*(void (__fastcall **)(__int64, GUID *, __int64))(*(_QWORD *)v7 + 32LL))(v7, &CLSID_MenuBand, 17LL);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
    }
    (*(void (__fastcall **)(CMenuToolbarBase *))(*(_QWORD *)this + 360LL))(this);
  }
}
