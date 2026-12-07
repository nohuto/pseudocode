/*
 * XREFs of ProcessChannelClosed
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyChannelClosed@DXGVMBUSCHANNEL@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 */

void ProcessChannelClosed()
{
  _EX_RUNDOWN_REF *v0; // rax

  v0 = (_EX_RUNDOWN_REF *)((__int64 (*)(void))qword_1C0141F08)();
  if ( v0 )
  {
    DXGVMBUSCHANNEL::NotifyChannelClosed(v0);
  }
}
