/*
 * XREFs of _dynamic_atexit_destructor_for__eduPackageFamilyName__ @ 0x1802D9F50
 * Callers:
 *     <none>
 * Callees:
 *     ??Fatomic_ref_count@impl@winrt@@QEAAIXZ @ 0x18005A0E0 (--Fatomic_ref_count@impl@winrt@@QEAAIXZ.c)
 *     WINRT_IMPL_GetProcessHeap @ 0x18005ED6E (WINRT_IMPL_GetProcessHeap.c)
 *     WINRT_IMPL_HeapFree @ 0x18005ED92 (WINRT_IMPL_HeapFree.c)
 */

void dynamic_atexit_destructor_for__eduPackageFamilyName__()
{
  void *v0; // rbx
  HANDLE ProcessHeap; // rax

  v0 = qword_180409FB8;
  if ( qword_180409FB8 )
  {
    if ( !(unsigned int)winrt::impl::atomic_ref_count::operator--((volatile signed __int32 *)qword_180409FB8 + 6) )
    {
      ProcessHeap = WINRT_IMPL_GetProcessHeap();
      WINRT_IMPL_HeapFree(ProcessHeap, 0, v0);
    }
    qword_180409FB8 = 0LL;
  }
}
