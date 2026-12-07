/*
 * XREFs of ?SetAffinity@NdisPoll@@QEAAXPEBU_PROCESSOR_NUMBER@@@Z
 * Callers:
 *     NdisSetPollAffinity
 * Callees:
 *     _guard_dispatch_icall_nop
 */

void __fastcall NdisPoll::SetAffinity(NdisPoll *this, const struct _PROCESSOR_NUMBER *a2)
{
  (*((void (__fastcall **)(_QWORD, const struct _PROCESSOR_NUMBER *))this + 9))(*((_QWORD *)this + 16), a2);
}
