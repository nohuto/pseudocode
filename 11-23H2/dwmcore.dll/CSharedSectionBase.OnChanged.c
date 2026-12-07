/*
 * XREFs of ?OnChanged@CSharedSectionBase@@MEAAHW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?MapSharedMemory@CSharedSectionBase@@KAPEAXPEAX_K@Z
 *     ?UnmapSharedMemory@CSharedSectionBase@@IEBAXXZ
 */

__int64 __fastcall CSharedSectionBase::OnChanged(__int64 a1)
{
  LPVOID v2; // rdi
  void *v3; // rcx
  LPVOID v4; // rax

  v2 = 0LL;
  v3 = *(void **)(a1 + 64);
  if ( v3 )
  {
    v4 = CSharedSectionBase::MapSharedMemory(v3, *(unsigned int *)(a1 + 72));
    *(_QWORD *)(a1 + 64) = 0LL;
    v2 = v4;
  }
  if ( *(_QWORD *)(a1 + 80) )
  {
    CSharedSectionBase::UnmapSharedMemory((CSharedSectionBase *)a1);
  }
  *(_QWORD *)(a1 + 80) = v2;
  return 0LL;
}
