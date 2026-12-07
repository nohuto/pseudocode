/*
 * XREFs of ?PostInertiaMessage@CInertiaManager@@QEBA_NIPEBUINERTIA_INFO_INTERNAL@@UtagPOINT@@1@Z
 * Callers:
 *     ?EndInertia@CInertiaManager@@QEAA_NXZ
 *     ?EndInertia@CPTPProcessor@@AEAAXXZ
 *     ?EndInertiaAtPoint@CInertiaManager@@QEAA_NUtagPOINT@@0W4INERTIA_SOURCE@@@Z
 *     ?EndInertiaForContainer@CPTPProcessor@@SAXPEAX_K@Z
 *     ?HandleInertiaTimer@CPTPProcessor@@QEAAXXZ
 * Callees:
 *     ??0CInputDest@@QEAA@PEAUHWND__@@W4INPUT_DESTINATION_WINDOW_TYPE@@W4HandleValidationType@0@@Z
 *     ?GetDelegateThreadInfo@CInputDest@@QEBAPEAUtagTHREADINFO@@XZ
 *     ?HasDelegationThread@CInputDest@@QEBA_NXZ
 *     ?PostInertiaMessage@Inertia@InputTraceLogging@@SAXIPEBUINERTIA_INFO_INTERNAL@@UtagPOINT@@@Z
 *     ?RouteSyntheticTouchpadToMT@CInertiaManager@@QEBAXIUtagPOINT@@0_K@Z
 *     ?SetEmpty@CInputDest@@QEAAXXZ
 *     ?ValidateInertiaDest@CInertiaManager@@AEBA_NAEBVCInputDest@@@Z
 *     __security_check_cookie
 *     ApiSetEditionPostInertiaMessage
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_s
 */

char __fastcall CInertiaManager::PostInertiaMessage(
        CInertiaManager *this,
        unsigned int a2,
        const struct INERTIA_INFO_INTERNAL *a3,
        struct tagPOINT a4,
        struct tagPOINT a5)
{
  char v5; // si
  char v10; // di
  char v11; // dl
  const char *v12; // rax
  CInertiaManager *v13; // rcx
  int v14; // eax
  CInertiaManager *v15; // rcx
  WPP_TRACE_CONTROL_BLOCK *v16; // rcx
  char v17; // r8
  USHORT v18; // ax
  int v19; // r10d
  int v20; // r9d
  __int128 v21; // xmm2
  __int128 v22; // xmm3
  __int128 v23; // xmm4
  struct tagTHREADINFO *DelegateThreadInfo; // rax
  char v25; // dl
  unsigned __int64 v26; // [rsp+20h] [rbp-E0h]
  __int128 v27; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v28; // [rsp+60h] [rbp-A0h]
  __int128 v29; // [rsp+70h] [rbp-90h]
  __int128 v30; // [rsp+80h] [rbp-80h]
  __int128 v31; // [rsp+90h] [rbp-70h]
  __int128 v32; // [rsp+A0h] [rbp-60h]
  __int128 v33; // [rsp+B0h] [rbp-50h]
  _OWORD v34[7]; // [rsp+D0h] [rbp-30h] BYREF

  v5 = 1;
  if ( a2 - 571 > 1 )
  {
    return 0;
  }
  v10 = 0;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v11 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v11 = 0;
  }
  if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v12 = "STOP";
    if ( a2 != 571 )
    {
      v12 = "END";
    }
    WPP_RECORDER_AND_TRACE_SF_s(
      WPP_GLOBAL_Control->Logger,
      v11,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gBaseLog,
      v26,
      2u,
      0xAu,
      &WPP_f78ec32fa48a32d50e3f554234e620f0_Traceguids,
      v12);
  }
  InputTraceLogging::Inertia::PostInertiaMessage(a2, a3, a4);
  v14 = *((_DWORD *)a3 + 46);
  if ( (v14 & 0x10) == 0 )
  {
    CInputDest::CInputDest((__int64 *)&v27, *((_QWORD *)a3 + 15), 2 - ((v14 & 0x20) != 0), 1);
    if ( CInertiaManager::ValidateInertiaDest(v15, (const struct CInputDest *)&v27) )
    {
      v19 = *((_DWORD *)a3 + 46);
      v20 = -__CFSHR__(v19, 2);
      if ( !__CFSHR__(v19, 2) || CInputDest::HasDelegationThread((CInputDest *)&v27) )
      {
        if ( (v19 & 0x20) != 0 )
        {
          v21 = *((_OWORD *)a3 + 8);
          LODWORD(v27) = v27 | 2;
          v22 = *((_OWORD *)a3 + 9);
          *((_QWORD *)&v28 + 1) = 0LL;
          v23 = *((_OWORD *)a3 + 10);
          v29 = v21;
          v30 = v22;
          v31 = v23;
        }
        else
        {
          v23 = v31;
          v22 = v30;
          v21 = v29;
        }
        v34[0] = v27;
        v34[1] = v28;
        v34[5] = v32;
        v34[6] = v33;
        v34[2] = v21;
        v34[3] = v22;
        v34[4] = v23;
        if ( !v20 )
        {
          if ( !(unsigned int)ApiSetEditionPostInertiaMessage(
                                (__int64)v34,
                                a2,
                                *((_QWORD *)a3 + 1),
                                *(_QWORD *)&a4,
                                0LL) )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
              || (v25 = 1, WPP_GLOBAL_Control->Level < 2u) )
            {
              v25 = 0;
            }
            if ( v25 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v25,
                WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                gBaseLog,
                2u,
                2u,
                0xEu,
                &WPP_f78ec32fa48a32d50e3f554234e620f0_Traceguids);
            }
          }
          CInputDest::SetEmpty((CInputDest *)&v27);
          return 1;
        }
        DelegateThreadInfo = CInputDest::GetDelegateThreadInfo((CInputDest *)&v27);
        if ( (unsigned int)ApiSetEditionPostInertiaMessage(
                             (__int64)v34,
                             a2,
                             *((_QWORD *)a3 + 1),
                             *(_QWORD *)&a4,
                             (__int64)DelegateThreadInfo) )
        {
          v10 = 1;
          goto LABEL_45;
        }
        v16 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          v5 = 0;
        }
        v17 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( !v5 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_45;
        }
        v18 = 13;
      }
      else
      {
        v16 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          v5 = 0;
        }
        v17 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( !v5 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_45;
        }
        v18 = 12;
      }
    }
    else
    {
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v5 = 0;
      }
      v17 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( !v5 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_45;
      }
      v18 = 11;
    }
    WPP_RECORDER_AND_TRACE_SF_(
      v16->Logger,
      v5,
      v17,
      gBaseLog,
      2u,
      2u,
      v18,
      &WPP_f78ec32fa48a32d50e3f554234e620f0_Traceguids);
LABEL_45:
    CInputDest::SetEmpty((CInputDest *)&v27);
    return v10;
  }
  CInertiaManager::RouteSyntheticTouchpadToMT(v13, a2, a4, a5, *((_QWORD *)a3 + 1));
  return 1;
}
