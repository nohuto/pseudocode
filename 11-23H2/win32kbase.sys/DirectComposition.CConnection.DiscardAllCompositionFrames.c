/*
 * XREFs of ?DiscardAllCompositionFrames@CConnection@DirectComposition@@AEAAXXZ
 * Callers:
 *     ??1CConnection@DirectComposition@@AEAA@XZ
 *     ?Disconnect@CConnection@DirectComposition@@QEAAXXZ
 * Callees:
 *     _guard_dispatch_icall_nop
 */

void __fastcall DirectComposition::CConnection::DiscardAllCompositionFrames(DirectComposition::CConnection *this)
{
  __int64 v1; // rcx

  v1 = *((_QWORD *)this + 23);
  if ( v1 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 48LL))(v1);
  }
}
