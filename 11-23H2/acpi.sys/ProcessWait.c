/*
 * XREFs of ProcessWait
 * Callers:
 *     <none>
 * Callees:
 *     HeapFree
 *     IsCompatableDSDTRevision
 */

__int64 __fastcall ProcessWait(__int64 a1, __int64 a2, void *a3)
{
  unsigned int v4; // edi
  _QWORD *v6; // rcx

  v4 = (unsigned int)a3;
  *(_WORD *)(*(_QWORD *)(a2 + 48) + 2LL) = 1;
  if ( (_DWORD)a3 == 32773 )
  {
    a3 = (void *)((-(__int64)IsCompatableDSDTRevision() & 0xFFFFFFFF00000000uLL) + 0xFFFFFFFF);
    v4 = 0;
    *(_QWORD *)(*(_QWORD *)(a2 + 48) + 16LL) = a3;
  }
  else
  {
    *(_QWORD *)(*(_QWORD *)(a2 + 48) + 16LL) = 0LL;
  }
  v6 = *(_QWORD **)(a1 + 416);
  *(_QWORD *)(a1 + 416) = v6[1];
  HeapFree(v6, a2, a3);
  return v4;
}
