/*
 * XREFs of rimEndAllActiveContactsWorker
 * Callers:
 *     _lambda_7defdb4f8a89d43cd844866b7ff54225_::_lambda_invoker_cdecl_
 *     RIMEndAllActiveContacts
 *     RIMIDERemoveInjectionDevice
 *     rimOnPnpRemoveCompleteInUserCrit
 * Callees:
 *     RIMAbandonPointerDeviceFrame
 *     RIMAbArbitratePointerDeviceFrame
 *     RIMCmActiveContactsBegin
 *     RIMCmActiveContactsEnd
 *     RIMCmActiveContactsNext
 *     RIMCmDeactivateContact
 *     RIMCmIsContactDeliveringAnyData
 *     RIMCompletePointerDeviceFrame
 *     RIMInsertSimulatedContactEndStateInFrame
 *     RIMStartPointerDeviceFrame
 *     RIMUpdatePointerDeviceStateAfterFrameCompleted
 *     WPP_RECORDER_AND_TRACE_SF_
 */

NTSTATUS __fastcall rimEndAllActiveContactsWorker(HANDLE *a1, __int64 a2, _WORD *a3)
{
  LARGE_INTEGER *v4; // r14
  __int64 v5; // r12
  int v6; // r13d
  int v9; // r15d
  __int64 *v10; // rax
  __int64 v11; // xmm1_8
  __int64 active; // rax
  __int128 v13; // xmm1
  __int64 v14; // xmm0_8
  __int64 v15; // rax
  NTSTATUS result; // eax
  __int64 v17; // rbx
  char v18; // dl
  char v19; // dl
  __int128 v20; // [rsp+40h] [rbp-29h] BYREF
  __int64 v21; // [rsp+50h] [rbp-19h]
  __int128 v22; // [rsp+58h] [rbp-11h] BYREF
  __int64 v23; // [rsp+68h] [rbp-1h]
  char v24[80]; // [rsp+70h] [rbp+7h] BYREF
  int v25; // [rsp+D8h] [rbp+6Fh]
  LARGE_INTEGER PerformanceCounter; // [rsp+E0h] [rbp+77h]

  v4 = *(LARGE_INTEGER **)(a2 + 16);
  v5 = *(_QWORD *)(a2 + 864);
  v6 = *(_DWORD *)(a2 + 836) + 1;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v25 = 0;
  v9 = 0;
  if ( a3 )
  {
    *a3 = 0;
  }
  RIMAbandonPointerDeviceFrame((__int64)a1, (__int64)v4);
  v10 = RIMCmActiveContactsBegin((__int64 *)&v22, a2);
  v11 = v10[2];
  v20 = *(_OWORD *)v10;
  v21 = v11;
  while ( 1 )
  {
    active = RIMCmActiveContactsEnd((__int64)v24, a2);
    v13 = *(_OWORD *)active;
    v14 = *(_QWORD *)(active + 16);
    v15 = *(_QWORD *)active;
    v23 = v14;
    v22 = v13;
    if ( (_QWORD)v20 == v15 )
    {
      result = DWORD2(v22);
      if ( DWORD2(v20) == DWORD2(v22) && v21 == v23 )
      {
        break;
      }
    }
    v17 = v21 - 16;
    if ( (*(_DWORD *)(v21 + 16) & 2) == 0 )
    {
      __int2c();
    }
    RIMCmActiveContactsNext(a2, (__int64)&v20);
    if ( (unsigned int)RIMCmIsContactDeliveringAnyData(v17) )
    {
      if ( !v9 )
      {
        v9 = 1;
        result = RIMStartPointerDeviceFrame((__int64)a1, (__int64)v4, PerformanceCounter.QuadPart);
        if ( !result )
        {
          v18 = 0;
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
          {
            result = WPP_GLOBAL_Control->Flags[0];
            if ( (result & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
            {
              v18 = 1;
            }
          }
          if ( v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            result = WPP_RECORDER_AND_TRACE_SF_(
                       WPP_GLOBAL_Control->Logger,
                       v18,
                       WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                       gRimLog,
                       4u,
                       1u,
                       0x2Au,
                       (GUID *)&WPP_30f9ddf97da63da78d93eb777283153b_Traceguids);
          }
          goto LABEL_24;
        }
      }
      RIMInsertSimulatedContactEndStateInFrame((__int64)a1, (__int64)v4, v17, v5 + 1, v6, 1);
      *(_DWORD *)(v17 + 2364) |= 4u;
    }
    else
    {
      RIMCmDeactivateContact(a2, v17);
      v25 = 1;
    }
  }
  if ( v9 )
  {
    RIMAbArbitratePointerDeviceFrame(a1, (__int64)v4);
    result = RIMCompletePointerDeviceFrame(a1, v4, 3u);
    goto LABEL_26;
  }
LABEL_24:
  if ( v25 )
  {
    result = RIMUpdatePointerDeviceStateAfterFrameCompleted((__int64)a1, (__int64)v4, 0, 0);
  }
LABEL_26:
  v19 = 0;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    result = WPP_GLOBAL_Control->Flags[0];
    if ( (result & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
    {
      v19 = 1;
    }
  }
  if ( v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    return WPP_RECORDER_AND_TRACE_SF_(
             WPP_GLOBAL_Control->Logger,
             v19,
             WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
             gRimLog,
             4u,
             1u,
             0x2Bu,
             (GUID *)&WPP_30f9ddf97da63da78d93eb777283153b_Traceguids);
  }
  return result;
}
