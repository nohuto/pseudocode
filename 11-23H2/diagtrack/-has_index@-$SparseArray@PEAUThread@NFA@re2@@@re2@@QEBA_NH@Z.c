/*
 * XREFs of ?has_index@?$SparseArray@PEAUThread@NFA@re2@@@re2@@QEBA_NH@Z @ 0x1802D0410
 * Callers:
 *     ?AddToThreadq@NFA@re2@@AEAAXPEAV?$SparseArray@PEAUThread@NFA@re2@@@2@HHAEBVStringPiece@2@PEBDPEAUThread@12@@Z @ 0x1802CF4F8 (-AddToThreadq@NFA@re2@@AEAAXPEAV-$SparseArray@PEAUThread@NFA@re2@@@2@HHAEBVStringPiece@2@PEBDPEA.c)
 * Callees:
 *     <none>
 */

char __fastcall re2::SparseArray<re2::NFA::Thread *>::has_index(__int64 a1, unsigned int a2)
{
  char v2; // r8
  unsigned int v3; // eax

  v2 = 0;
  if ( *(_QWORD *)(a1 + 32) )
    v3 = *(_DWORD *)(a1 + 24);
  else
    v3 = 0;
  if ( a2 >= v3 )
    return 0;
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 16) + 4LL * (int)a2) < *(_DWORD *)a1 )
  {
    _mm_lfence();
    if ( *(_DWORD *)(*(_QWORD *)(a1 + 32) + 16LL * *(int *)(*(_QWORD *)(a1 + 16) + 4LL * (int)a2)) == a2 )
      return 1;
  }
  return v2;
}
