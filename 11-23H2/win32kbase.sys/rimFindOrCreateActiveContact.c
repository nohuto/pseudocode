/*
 * XREFs of rimFindOrCreateActiveContact
 * Callers:
 *     rimProcessPointerDeviceContact
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMCmActivateContact
 *     rimHidP_GetUsageValue
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_dd
 */

__int64 *__fastcall rimFindOrCreateActiveContact(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned __int16 a5,
        _DWORD *a6)
{
  _DWORD *v6; // rdi
  char v8; // dl
  unsigned int v9; // r8d
  _QWORD **v10; // rcx
  _QWORD *i; // rdx
  __int64 *v12; // rbx
  int v13; // edx
  unsigned int v14; // r10d
  int v15; // ecx
  unsigned int v16; // r9d
  unsigned int v17; // r10d
  char v18; // dl
  char v19; // dl

  v6 = a6;
  LODWORD(a6) = 0;
  if ( (int)rimHidP_GetUsageValue(0LL, 0xDu, a5, 0x51u, (__int64)&a6, a2, a3, a4) < 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v8 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v8 = 0;
    }
    if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v8,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        3u,
        1u,
        0x25u,
        (GUID *)&WPP_acebe0338cf732913f05b3829fd55bbc_Traceguids);
    }
  }
  v9 = (unsigned int)a6;
  v10 = (_QWORD **)(*(_QWORD *)(a1 + 992) + 16LL * ((unsigned int)a6 % *(_DWORD *)(a1 + 1000)));
  for ( i = *v10; ; i = (_QWORD *)*i )
  {
    if ( i == v10 )
    {
      v12 = 0LL;
      goto LABEL_15;
    }
    v12 = i - 2;
    if ( *((_DWORD *)i - 4) == (_DWORD)a6 && (v12[4] & 4) == 0 )
    {
      break;
    }
  }
  if ( i != (_QWORD *)16 )
  {
    *v6 = 0;
    return v12;
  }
LABEL_15:
  v13 = *(_DWORD *)(a1 + 24);
  v14 = *(_DWORD *)(a1 + 1008);
  *v6 = 1;
  if ( v13 == 7 )
  {
    v15 = -__CFSHR__(*(_DWORD *)(*(_QWORD *)(a1 + 968) + 32LL), 2);
  }
  else
  {
    v15 = 0;
  }
  v16 = v14 - 1;
  if ( !v15 )
  {
    v16 = v14;
  }
  v17 = *(_DWORD *)(a1 + 768) - 1;
  if ( v13 != 7 )
  {
    v17 = *(_DWORD *)(a1 + 768);
  }
  if ( v16 > v17 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 924);
LABEL_35:
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 933);
    v9 = (unsigned int)a6;
LABEL_36:
    v12 = RIMCmActivateContact(a1, v9);
    if ( !v12 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v19 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v19 = 0;
      }
      if ( v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v19,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gRimLog,
          2u,
          1u,
          0x27u,
          (GUID *)&WPP_acebe0338cf732913f05b3829fd55bbc_Traceguids);
      }
    }
    return v12;
  }
  if ( v16 != v17 )
  {
    if ( v16 < v17 )
    {
      goto LABEL_36;
    }
    goto LABEL_35;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v18 = 1, WPP_GLOBAL_Control->Level < 2u) )
  {
    v18 = 0;
  }
  if ( v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_dd(
      WPP_GLOBAL_Control->Logger,
      v18,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      2u,
      1u,
      0x26u,
      (GUID *)&WPP_acebe0338cf732913f05b3829fd55bbc_Traceguids,
      v16 + 1,
      v17);
  }
  return v12;
}
