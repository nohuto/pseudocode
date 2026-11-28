/*
 * XREFs of sub_180175804 @ 0x180175804
 * Callers:
 *     sub_1800296B0 @ 0x1800296B0 (sub_1800296B0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180175804(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  _QWORD *v5; // r8
  _QWORD *Heap; // rax
  unsigned int v7; // eax
  unsigned int v8; // edi
  _QWORD *v9; // rcx
  PVOID v10; // rax
  __int64 v11; // rdx
  __int64 v13; // rax

  v4 = 0;
  RtlAcquireSRWLockExclusive(&stru_180383DD0);
  v5 = Ptr;
  if ( Ptr )
  {
    v7 = dword_1803821C0;
  }
  else
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x400uLL);
    v5 = Heap;
    if ( !Heap )
    {
LABEL_3:
      v4 = -1073741801;
      goto LABEL_12;
    }
    Ptr = Heap;
    v7 = 64;
    dword_1803821C0 = 64;
  }
  v8 = 0;
  if ( !v7 )
  {
LABEL_10:
    v10 = RtlReAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, Ptr, 16LL * (v7 + 64));
    if ( v10 )
    {
      dword_1803821C0 += 64;
      v11 = 2LL * v8;
      Ptr = v10;
      *((_QWORD *)v10 + v11) = a1;
      *((_QWORD *)v10 + v11 + 1) = a2;
      goto LABEL_12;
    }
    goto LABEL_3;
  }
  v9 = v5;
  while ( *v9 )
  {
    ++v8;
    v9 += 2;
    if ( v8 >= v7 )
      goto LABEL_10;
  }
  v13 = 2LL * v8;
  v5[v13] = a1;
  v5[v13 + 1] = a2;
LABEL_12:
  RtlReleaseSRWLockExclusive(&stru_180383DD0);
  return v4;
}
