/*
 * XREFs of ?MigrateCheckpoint@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUtagMONITOR@@@Z
 * Callers:
 *     ?xxxApplyWindowPos@AdvancedWindowPos@@YAXPEAUtagWND@@AEBUWINDOWPOSANDSTATE@1@@Z
 *     ?xxxCommitMoveSize@@YAXPEAUtagWND@@PEAUMOVESIZEDATA@@@Z
 *     ?xxxSetSnapArrangementPos@WindowArrangement@@YA_NPEAUtagWND@@PEAUtagRECT@@W4ArrangementPosOptions@1@K@Z
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     __security_check_cookie
 *     _anonymous_namespace_::xxxMigrateWindowCheckpoint
 *     _GetProp
 *     CkptRestore
 *     GetRect
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall AdvancedWindowPos::MigrateCheckpoint(AdvancedWindowPos *this, struct tagWND *a2, struct tagMONITOR *a3)
{
  char v4; // bl
  struct tagRECT *Prop; // rsi
  __int64 v7; // r9
  CMonitorTopology *v8; // rbx
  _BYTE v9[8]; // [rsp+40h] [rbp-38h] BYREF
  RECT rcSrc1; // [rsp+48h] [rbp-30h] BYREF

  v4 = 1;
  Prop = (struct tagRECT *)GetProp((__int64)this, atomCheckpointProp, 1u);
  if ( Prop || (rcSrc1 = 0LL, GetRect(this, (__int64)&rcSrc1, 66), (Prop = CkptRestore(this, &rcSrc1)) != 0LL) )
  {
    AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v9);
    _InterlockedAdd((volatile signed __int32 *)qword_1C0364368, 1u);
    v8 = qword_1C0364368;
    anonymous_namespace_::xxxMigrateWindowCheckpoint(this, Prop, (__int64)a2, qword_1C0364368, 0, 0LL);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v8, 0xFFFFFFFF) == 1 )
    {
      Win32FreePool(v8);
    }
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v9);
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v4 = 0;
    }
    if ( v4 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v4,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        v7,
        2u,
        4u,
        0x31u,
        (LPGUID)&WPP_8482559141b533a3203925fe2b840c7c_Traceguids);
    }
  }
}
