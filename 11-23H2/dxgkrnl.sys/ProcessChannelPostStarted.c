/*
 * XREFs of ProcessChannelPostStarted
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyChannelPostStarted@DXGVMBUSCHANNEL@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 */

void ProcessChannelPostStarted()
{
  DXGVMBUSCHANNEL *v0; // rax

  v0 = (DXGVMBUSCHANNEL *)((__int64 (*)(void))qword_1C0141F08)();
  if ( v0 )
  {
    DXGVMBUSCHANNEL::NotifyChannelPostStarted(v0);
  }
}
