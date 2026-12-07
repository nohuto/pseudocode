/*
 * XREFs of ?CloseAllPinInstances@CSidebandDevice@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall CSidebandDevice::CloseAllPinInstances(CSidebandDevice *this)
{
  char v2; // bl
  char v3; // dl
  char v4; // r8
  _QWORD *v5; // rsi
  _QWORD *v6; // rdi
  void *v7; // rcx
  char v8; // dl
  char v9; // dl
  __int64 v11; // [rsp+20h] [rbp-48h]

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
      v11,
      9u,
      0x66u,
      (GUID *)&WPP_5cf7f5f4678035f653938f327e8524e9_Traceguids);
  }
  v5 = (_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 4) + 16LL) + 104LL);
  v6 = (_QWORD *)*v5;
  while ( v6 != v5 )
  {
    v7 = (void *)v6[6];
    v6 = (_QWORD *)*v6;
    ObfDereferenceObject(v7);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || (v8 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v8 = 0;
    }
    if ( v8 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v8,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        v11,
        9u,
        0x67u,
        (GUID *)&WPP_5cf7f5f4678035f653938f327e8524e9_Traceguids);
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v9 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v9 = 0;
  }
  if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v2 = 0;
  }
  if ( v9 || v2 )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v9,
      v2,
      WPP_GLOBAL_Control->AutoLogContext,
      v11,
      9u,
      0x68u,
      (GUID *)&WPP_5cf7f5f4678035f653938f327e8524e9_Traceguids);
  }
  return 0LL;
}
