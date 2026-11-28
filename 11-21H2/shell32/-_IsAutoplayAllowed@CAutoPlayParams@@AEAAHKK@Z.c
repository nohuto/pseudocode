/*
 * XREFs of ?_IsAutoplayAllowed@CAutoPlayParams@@AEAAHKK@Z @ 0x18030BE7C
 * Callers:
 *     ?DoAutorun@CAutoPlayParams@@QEAAJXZ @ 0x180307EA0 (-DoAutorun@CAutoPlayParams@@QEAAJXZ.c)
 *     ?_FoundContent@CAutoPlayParams@@AEAAXK@Z @ 0x18030B6E8 (-_FoundContent@CAutoPlayParams@@AEAAXK@Z.c)
 *     ?_Sniff@CAutoPlayParams@@AEAAJXZ @ 0x18030DC10 (-_Sniff@CAutoPlayParams@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     WPP_SF_D @ 0x18020CF50 (WPP_SF_D.c)
 *     WPP_SF_Dd @ 0x18020D0C8 (WPP_SF_Dd_ea_18020D0C8.c)
 *     ?SQMAutoPlayAction@@YAXW4AUTOPLAY_ACTION@@@Z @ 0x18025AC0C (-SQMAutoPlayAction@@YAXW4AUTOPLAY_ACTION@@@Z.c)
 *     ?_QueryRunningObject@CAutoPlayParams@@AEAAJPEAVCMountPoint@@KPEAH@Z @ 0x18030CCB4 (-_QueryRunningObject@CAutoPlayParams@@AEAAJPEAVCMountPoint@@KPEAH@Z.c)
 *     ?AppAllowsAutoRun@CMountPoint@@QEAAHPEAUHWND__@@K@Z @ 0x1804C04D4 (-AppAllowsAutoRun@CMountPoint@@QEAAHPEAUHWND__@@K@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CAutoPlayParams::_IsAutoplayAllowed(CAutoPlayParams *this, int a2, int a3)
{
  int v5; // edi
  _DWORD *v6; // rax
  __int64 v7; // rcx
  HWND v8; // rdx
  HWND ForegroundWindow; // rax
  int v10; // edi
  unsigned int v11; // ebx
  CAutoPlayParams *v12; // rcx
  HRESULT v13; // esi
  int v14; // eax
  CAutoPlayParams *v15; // rcx
  bool v16; // cc
  __int64 v17; // rcx
  _UNKNOWN **v18; // rcx
  __int64 v19; // rdx
  int v21; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v22; // [rsp+34h] [rbp-2Ch] BYREF
  int v23; // [rsp+38h] [rbp-28h] BYREF
  __int64 v24; // [rsp+40h] [rbp-20h] BYREF
  __int64 v25; // [rsp+48h] [rbp-18h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-10h] BYREF

  v5 = 0;
  v6 = &unk_1806B3294;
  v7 = 17LL;
  do
  {
    if ( (a2 & *(v6 - 1)) != 0 )
      v5 |= *v6;
    v6 += 2;
    --v7;
  }
  while ( v7 );
  v8 = (HWND)*((_QWORD *)this + 8);
  if ( !v8 )
  {
    ForegroundWindow = GetForegroundWindow();
    *((_QWORD *)this + 8) = ForegroundWindow;
    v8 = ForegroundWindow;
  }
  v10 = a3 | v5;
  v11 = CMountPoint::AppAllowsAutoRun(*((CMountPoint **)this + 5), v8, v10);
  v21 = v11;
  if ( !v11 )
    SQMAutoPlayAction(3);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x13u,
      (__int64)&WPP_e74cbcd11dcd388ee5fe725984eb5c07_Traceguids,
      v10);
  if ( v11 )
  {
    ppv = 0LL;
    v13 = CoCreateInstance(
            &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
            0LL,
            4u,
            &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
            &ppv);
    if ( v13 < 0 )
    {
      CAutoPlayParams::_QueryRunningObject(v12, *((struct CMountPoint **)this + 5), v10, &v21);
      v18 = (_UNKNOWN **)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0 )
      {
        v11 = v21;
      }
      else
      {
        v11 = v21;
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x15u,
          (__int64)&WPP_e74cbcd11dcd388ee5fe725984eb5c07_Traceguids,
          v10);
        v18 = (_UNKNOWN **)WPP_GLOBAL_Control;
      }
LABEL_38:
      if ( v18 != &WPP_GLOBAL_Control && (*((_BYTE *)v18 + 28) & 8) != 0 )
        WPP_SF_D((__int64)v18[2], 0x16u, (__int64)&WPP_e74cbcd11dcd388ee5fe725984eb5c07_Traceguids, v13);
LABEL_41:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      return v11;
    }
    v25 = 0LL;
    v13 = (*(__int64 (__fastcall **)(LPVOID, SID *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
            ppv,
            &SID_IImmersiveMonitorService,
            &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
            &v25);
    if ( v13 < 0 )
      goto LABEL_28;
    v13 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v25 + 24LL))(v25, &v22);
    if ( v13 < 0 )
      goto LABEL_28;
    v14 = -1;
    v23 = -1;
    v15 = (CAutoPlayParams *)v22;
    v16 = v22 <= 1;
    if ( v22 == 1 )
    {
      v24 = 0LL;
      v13 = (*(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
              ppv,
              &IID_IImmersiveSystemMode,
              &GUID_ea9aac7d_0cac_4ceb_981c_4545a28bada2,
              &v24);
      if ( v13 >= 0 )
        v13 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v24 + 24LL))(v24, &v23);
      v17 = v24;
      if ( v24 )
      {
        v24 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      }
      if ( v13 < 0 )
        goto LABEL_28;
      v15 = (CAutoPlayParams *)v22;
      v14 = v23;
      v16 = v22 <= 1;
    }
    if ( !v16 || !v14 )
    {
      CAutoPlayParams::_QueryRunningObject(v15, *((struct CMountPoint **)this + 5), v10, &v21);
      v18 = (_UNKNOWN **)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0 )
      {
        v11 = v21;
LABEL_29:
        v19 = v25;
        if ( v25 )
        {
          v25 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
          v18 = (_UNKNOWN **)WPP_GLOBAL_Control;
        }
        if ( v13 >= 0 )
          goto LABEL_41;
        goto LABEL_38;
      }
      v11 = v21;
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x14u,
        (__int64)&WPP_e74cbcd11dcd388ee5fe725984eb5c07_Traceguids,
        v10);
    }
LABEL_28:
    v18 = (_UNKNOWN **)WPP_GLOBAL_Control;
    goto LABEL_29;
  }
  return v11;
}
