/*
 * XREFs of ?UpdateProcessPriorityForSpinning@ForegroundBoost@@YAXPEAUtagTHREADINFO@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CAutoPushLockEx@@QEAA@PEAU_EX_PUSH_LOCK@@@Z
 *     _anonymous_namespace_::SetForegroundPriorityProcess
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

void __fastcall ForegroundBoost::UpdateProcessPriorityForSpinning(ForegroundBoost *this, struct tagTHREADINFO *a2)
{
  __int64 v3; // rdi
  int v4; // eax
  WPP_TRACE_CONTROL_BLOCK *v5; // rcx
  char v6; // bl
  char v7; // r8
  USHORT v8; // dx
  int v9; // edx
  __int64 i; // rcx
  PULONG_PTR PushLock; // [rsp+60h] [rbp+8h] BYREF

  CAutoPushLockEx::CAutoPushLockEx((CAutoPushLockEx *)&PushLock, (struct _EX_PUSH_LOCK *)&unk_1C0287E00);
  v3 = *((_QWORD *)this + 54);
  if ( _bittest((const signed __int32 *)this + 124, 0xAu) )
  {
    v4 = *(_DWORD *)(v3 + 12);
    if ( (v4 & 0x800) == 0 )
    {
      *(_DWORD *)(v3 + 12) = v4 | 0x800;
      if ( (*(_DWORD *)(*((_QWORD *)this + 54) + 824LL) & 0x60000) == 0x20000 )
      {
        anonymous_namespace_::SetForegroundPriorityProcess(v3, (__int64)this, 2LL);
        v5 = WPP_GLOBAL_Control;
        v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
          && WPP_GLOBAL_Control->Level >= 4u;
        v7 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v8 = 11;
LABEL_10:
          WPP_RECORDER_AND_TRACE_SF_D(
            v5->Logger,
            v6,
            v7,
            gBaseLog,
            4u,
            0xDu,
            v8,
            (GUID *)&WPP_8fd0ae42632e393bc5b9afafd6bcf777_Traceguids,
            *(_DWORD *)(v3 + 56));
        }
      }
    }
  }
  else
  {
    v9 = *(_DWORD *)(v3 + 12);
    if ( (v9 & 0x800) != 0 )
    {
      for ( i = *(_QWORD *)(v3 + 328); i; i = *(_QWORD *)(i + 672) )
      {
        if ( _bittest((const signed __int32 *)(i + 496), 0xAu) )
        {
          goto LABEL_11;
        }
      }
      *(_DWORD *)(v3 + 12) = v9 & 0xFFFFF7FF;
      if ( (*(_DWORD *)(*((_QWORD *)this + 54) + 824LL) & 0x60000) == 0x40000 )
      {
        v6 = 1;
        anonymous_namespace_::SetForegroundPriorityProcess(v3, (__int64)this, 1LL);
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x1000) == 0
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v6 = 0;
        }
        v7 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v8 = 12;
          goto LABEL_10;
        }
      }
    }
  }
LABEL_11:
  ExReleasePushLockExclusiveEx(PushLock, 0);
  KeLeaveCriticalRegion();
}
