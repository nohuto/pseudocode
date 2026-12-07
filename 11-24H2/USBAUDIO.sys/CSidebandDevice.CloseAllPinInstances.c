/*
 * XREFs of ?CloseAllPinInstances@CSidebandDevice@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_qq
 */

__int64 __fastcall CSidebandDevice::CloseAllPinInstances(CSidebandDevice *this)
{
  char v2; // di
  char v3; // dl
  char v4; // r8
  __int64 v5; // rbx
  KSPIN_LOCK *v6; // rbp
  _QWORD *v7; // r14
  _QWORD *v8; // rbx
  KIRQL v9; // r12
  _QWORD *v10; // rsi
  char v11; // dl
  char v12; // dl
  char v13; // dl
  __int64 v15; // [rsp+20h] [rbp-68h]
  KIRQL v16; // [rsp+90h] [rbp+8h]
  KSPIN_LOCK *v17; // [rsp+98h] [rbp+10h]

  v2 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v3 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v3 = 0;
  }
  if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v4 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v4 = 0;
  }
  if ( v3 || v4 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v3,
      v4,
      WPP_GLOBAL_Control->AutoLogContext,
      v15,
      9u,
      0x68u,
      (GUID *)&WPP_309f1687d4053247ca5427ea11d9cc71_Traceguids);
  }
  v5 = *(_QWORD *)(*((_QWORD *)this + 4) + 16LL);
  v6 = (KSPIN_LOCK *)(v5 + 96);
  v17 = (KSPIN_LOCK *)(v5 + 96);
  v7 = (_QWORD *)(v5 + 104);
  v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 96));
  v8 = *(_QWORD **)(v5 + 104);
  v9 = v16;
  if ( v8 != v7 )
  {
    do
    {
      v10 = v8;
      v8 = (_QWORD *)*v8;
      if ( *((_BYTE *)v10 + 47) )
      {
        ObfDereferenceObject((PVOID)v10[6]);
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
          || (v11 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v11 = 0;
        }
        if ( v11 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_qq(
            WPP_GLOBAL_Control->Logger,
            v11,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            WPP_GLOBAL_Control->AutoLogContext,
            v15,
            9u,
            0x69u,
            (GUID *)&WPP_309f1687d4053247ca5427ea11d9cc71_Traceguids);
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
          || (v12 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v12 = 0;
        }
        if ( v12 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_qq(
            WPP_GLOBAL_Control->Logger,
            v12,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            WPP_GLOBAL_Control->AutoLogContext,
            v15,
            9u,
            0x6Au,
            (GUID *)&WPP_309f1687d4053247ca5427ea11d9cc71_Traceguids);
        }
      }
    }
    while ( v8 != v7 );
    v6 = v17;
    v9 = v16;
  }
  KeReleaseSpinLock(v6, v9);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v13 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v13 = 0;
  }
  if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v2 = 0;
  }
  if ( v13 || v2 )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v13,
      v2,
      WPP_GLOBAL_Control->AutoLogContext,
      v15,
      9u,
      0x6Bu,
      (GUID *)&WPP_309f1687d4053247ca5427ea11d9cc71_Traceguids);
  }
  return 0LL;
}
