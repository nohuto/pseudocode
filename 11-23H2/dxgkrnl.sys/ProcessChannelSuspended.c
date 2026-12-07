/*
 * XREFs of ProcessChannelSuspended
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyChannelSuspended@DXGVMBUSCHANNEL@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 */

void ProcessChannelSuspended()
{
  DXGVMBUSCHANNEL *v0; // rax

  v0 = (DXGVMBUSCHANNEL *)((__int64 (*)(void))qword_1C0141F08)();
  if ( v0 )
  {
    DXGVMBUSCHANNEL::NotifyChannelSuspended(v0);
  }
}
