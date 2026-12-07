/*
 * XREFs of RtlDestroyLowBoxAtoms
 * Callers:
 *     ExRemoveLowBoxAtomReferences
 * Callees:
 *     RtlpDereferenceAtom
 *     RtlpFreeAtom
 *     RtlpLockAtomTable
 *     RtlpUnlockAtomTable
 */

void __fastcall RtlDestroyLowBoxAtoms(__int64 a1, int a2)
{
  unsigned int v4; // ebp
  _QWORD **i; // r14
  _QWORD *v6; // rsi
  _QWORD *j; // rdi
  __int64 v8; // r13
  __int64 v9; // rcx
  _QWORD *v10; // rdx
  _QWORD *v11; // rax

  if ( RtlpLockAtomTable(a1) )
  {
    v4 = 0;
    for ( i = (_QWORD **)(a1 + 32); v4 < *(_DWORD *)(a1 + 28); ++v4 )
    {
      v6 = *i++;
      while ( 1 )
      {
        v8 = (__int64)v6;
        if ( !v6 )
        {
          break;
        }
        v6 = (_QWORD *)*v6;
        for ( j = *(_QWORD **)(v8 + 16); j != (_QWORD *)(v8 + 16); j = (_QWORD *)*j )
        {
          v9 = (__int64)j;
          if ( *((_DWORD *)j + 4) == a2 )
          {
            v10 = (_QWORD *)*j;
            v11 = (_QWORD *)j[1];
            j = v11;
            if ( *(_QWORD *)(*(_QWORD *)v9 + 8LL) != v9 || *v11 != v9 )
            {
              __fastfail(3u);
            }
            *v11 = v10;
            v10[1] = v11;
            RtlpFreeAtom(v9);
            if ( RtlpDereferenceAtom(v8, v8 + 16, a1) )
            {
              break;
            }
          }
        }
      }
    }
    RtlpUnlockAtomTable(a1);
  }
}
