/*
 * XREFs of _dynamic_atexit_destructor_for__eduPackageFamilyName__
 * Callers:
 *     <none>
 * Callees:
 *     ??Fatomic_ref_count@impl@winrt@@QEAAIXZ
 *     WINRT_IMPL_GetProcessHeap
 *     WINRT_IMPL_HeapFree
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
