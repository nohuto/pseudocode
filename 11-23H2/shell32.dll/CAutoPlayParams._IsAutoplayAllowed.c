/*
 * XREFs of ?_IsAutoplayAllowed@CAutoPlayParams@@AEAAHKK@Z
 * Callers:
 *     ?_FoundContent@CAutoPlayParams@@AEAAXK@Z
 *     ?_Sniff@CAutoPlayParams@@AEAAJXZ
 *     ?DoAutorun@CAutoPlayParams@@QEAAJXZ
 * Callees:
 *     ?_QueryRunningObject@CAutoPlayParams@@AEAAJPEAVCMountPoint@@KPEAH@Z
 *     ?AppAllowsAutoRun@CMountPoint@@QEAAHPEAUHWND__@@K@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?SQMAutoPlayAction@@YAXW4AUTOPLAY_ACTION@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     WPP_SF_D
 *     WPP_SF_Dd
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CAutoPlayParams::_IsAutoplayAllowed(CAutoPlayParams *this, int a2, int a3)
{
  int v5; // edi
  _DWORD *v6; // rax
  __int64 v7; // rcx
  int v8; // edi
  unsigned int v9; // ebx
  CAutoPlayParams *v10; // rcx
  HRESULT v11; // esi
  int v12; // eax
  CAutoPlayParams *v13; // rcx
  bool v14; // cc
  __int64 v15; // rcx
  _UNKNOWN **v16; // rcx
  __int64 v17; // rdx
  LPVOID *ppv; // [rsp+20h] [rbp-40h]
  int v20; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v21; // [rsp+34h] [rbp-2Ch] BYREF
  int v22; // [rsp+38h] [rbp-28h] BYREF
  __int64 v23; // [rsp+40h] [rbp-20h] BYREF
  __int64 v24; // [rsp+48h] [rbp-18h] BYREF
  LPVOID v25; // [rsp+50h] [rbp-10h] BYREF

  v5 = 0;
  v6 = &unk_180774624;
  v7 = 17LL;
  do
  {
    if ( (a2 & *(v6 - 1)) != 0 )
    {
      v5 |= *v6;
    }
    v6 += 2;
    --v7;
  }
  while ( v7 );
  if ( !*((_QWORD *)this + 8) )
  {
    *((_QWORD *)this + 8) = GetForegroundWindow();
  }
  v8 = a3 | v5;
  v9 = CMountPoint::AppAllowsAutoRun(*((CMountPoint **)this + 5), *((HWND *)this + 8), v8);
  v20 = v9;
  if ( !v9 )
  {
    SQMAutoPlayAction(3);
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x13u,
      (__int64)&WPP_95cbec83bca03b42fb01f93b785a6852_Traceguids,
      v8,
      v9);
  }
  if ( v9 )
  {
    v25 = 0LL;
    v11 = CoCreateInstance(
            &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
            0LL,
            4u,
            &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
            &v25);
    if ( v11 < 0 )
    {
      CAutoPlayParams::_QueryRunningObject(v10, *((struct CMountPoint **)this + 5), v8, &v20);
      v16 = (_UNKNOWN **)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0 )
      {
        v9 = v20;
      }
      else
      {
        v9 = v20;
        LODWORD(ppv) = v20;
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x15u,
          (__int64)&WPP_95cbec83bca03b42fb01f93b785a6852_Traceguids,
          v8,
          ppv);
        v16 = (_UNKNOWN **)WPP_GLOBAL_Control;
      }
LABEL_38:
      if ( v16 != &WPP_GLOBAL_Control && (*((_BYTE *)v16 + 28) & 8) != 0 )
      {
        WPP_SF_D((__int64)v16[2], 0x16u, (__int64)&WPP_95cbec83bca03b42fb01f93b785a6852_Traceguids, v11);
      }
LABEL_41:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v25);
      return v9;
    }
    v24 = 0LL;
    v11 = (*(__int64 (__fastcall **)(LPVOID, SID *, GUID *, __int64 *))(*(_QWORD *)v25 + 24LL))(
            v25,
            &SID_IImmersiveMonitorService,
            &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
            &v24);
    if ( v11 < 0 )
    {
      goto LABEL_28;
    }
    v11 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v24 + 24LL))(v24, &v21);
    if ( v11 < 0 )
    {
      goto LABEL_28;
    }
    v12 = -1;
    v22 = -1;
    v13 = (CAutoPlayParams *)v21;
    v14 = v21 <= 1;
    if ( v21 == 1 )
    {
      v23 = 0LL;
      v11 = (*(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, __int64 *))(*(_QWORD *)v25 + 24LL))(
              v25,
              &IID_IImmersiveSystemMode,
              &GUID_ea9aac7d_0cac_4ceb_981c_4545a28bada2,
              &v23);
      if ( v11 >= 0 )
      {
        v11 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v23 + 24LL))(v23, &v22);
      }
      v15 = v23;
      if ( v23 )
      {
        v23 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
      if ( v11 < 0 )
      {
        goto LABEL_28;
      }
      v13 = (CAutoPlayParams *)v21;
      v12 = v22;
      v14 = v21 <= 1;
    }
    if ( !v14 || !v12 )
    {
      CAutoPlayParams::_QueryRunningObject(v13, *((struct CMountPoint **)this + 5), v8, &v20);
      v16 = (_UNKNOWN **)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0 )
      {
        v9 = v20;
LABEL_29:
        v17 = v24;
        if ( v24 )
        {
          v24 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
          v16 = (_UNKNOWN **)WPP_GLOBAL_Control;
        }
        if ( v11 >= 0 )
        {
          goto LABEL_41;
        }
        goto LABEL_38;
      }
      v9 = v20;
      LODWORD(ppv) = v20;
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x14u,
        (__int64)&WPP_95cbec83bca03b42fb01f93b785a6852_Traceguids,
        v8,
        ppv);
    }
LABEL_28:
    v16 = (_UNKNOWN **)WPP_GLOBAL_Control;
    goto LABEL_29;
  }
  return v9;
}
