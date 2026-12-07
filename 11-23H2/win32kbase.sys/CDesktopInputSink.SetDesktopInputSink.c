/*
 * XREFs of ?SetDesktopInputSink@CDesktopInputSink@@SA_NPEAXAEBU_LUID@@@Z
 * Callers:
 *     NtUserSetDesktopVisualInputSink
 *     UnInitializeInputComponents
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?AddMapping@InputObjectMap@@SAJAEBU_LUID@@PEBUCompositionInputObject@@@Z
 *     ?GetInstance@CDesktopInputSink@@CAAEAV1@XZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?RemoveMapping@InputObjectMap@@SAJAEBU_LUID@@W4RemoveRestriction@1@@Z
 *     ?Set@CDesktopInputSink@@AEAA_NPEAXAEBU_LUID@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 */

char __fastcall CDesktopInputSink::SetDesktopInputSink(void *a1, const struct _LUID *a2)
{
  char v4; // bp
  void *v5; // rsi
  unsigned __int64 *Instance; // rdi
  void *v7; // rcx
  struct _LUID v8; // rbx
  char v10; // dl
  struct _LUID v11; // [rsp+80h] [rbp+18h] BYREF

  v4 = 1;
  v5 = 0LL;
  Instance = (unsigned __int64 *)CDesktopInputSink::GetInstance();
  CPushLock::AcquireLockExclusive(Instance);
  v7 = (void *)Instance[2];
  v8 = (struct _LUID)Instance[3];
  if ( v7 )
  {
    Instance[3] = 0LL;
    ObfDereferenceObject(v7);
    Instance[2] = 0LL;
    v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v10,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        4u,
        2u,
        0x11u,
        &WPP_779100f86780316255215c0b67a1bdf1_Traceguids);
    }
  }
  v11 = v8;
  if ( a1 )
  {
    v4 = CDesktopInputSink::Set((CDesktopInputSink *)Instance, a1, a2);
    if ( v4 )
    {
      v5 = (void *)Instance[2];
      ObReferenceObjectByPointer(v5, 3u, ExCompositionObjectType, 0);
    }
  }
  CPushLock::ReleaseLock((CPushLock *)Instance);
  if ( v8 )
  {
    InputObjectMap::RemoveMapping(&v11, 1);
  }
  if ( v5 )
  {
    InputObjectMap::AddMapping(a2, (const struct CompositionInputObject *)v5);
    ObfDereferenceObject(v5);
  }
  return v4;
}
