/*
 * XREFs of ?has_index@?$SparseArray@H@re2@@QEBA_NH@Z @ 0x180294878
 * Callers:
 *     ?EmitList@Prog@re2@@QEAAXHPEAV?$SparseArray@H@2@PEAV?$vector@VInst@Prog@re2@@V?$allocator@VInst@Prog@re2@@@std@@@std@@PEAV?$SparseSetT@X@2@PEAV?$vector@HV?$allocator@H@std@@@5@@Z @ 0x18029BD0C (-EmitList@Prog@re2@@QEAAXHPEAV-$SparseArray@H@2@PEAV-$vector@VInst@Prog@re2@@V-$allocator@VInst@.c)
 *     ?MarkDominator@Prog@re2@@QEAAXHPEAV?$SparseArray@H@2@0PEAV?$vector@V?$vector@HV?$allocator@H@std@@@std@@V?$allocator@V?$vector@HV?$allocator@H@std@@@std@@@2@@std@@PEAV?$SparseSetT@X@2@PEAV?$vector@HV?$allocator@H@std@@@5@@Z @ 0x18029C6A0 (-MarkDominator@Prog@re2@@QEAAXHPEAV-$SparseArray@H@2@0PEAV-$vector@V-$vector@HV-$allocator@H@std.c)
 *     ?MarkSuccessors@Prog@re2@@QEAAXPEAV?$SparseArray@H@2@0PEAV?$vector@V?$vector@HV?$allocator@H@std@@@std@@V?$allocator@V?$vector@HV?$allocator@H@std@@@std@@@2@@std@@PEAV?$SparseSetT@X@2@PEAV?$vector@HV?$allocator@H@std@@@5@@Z @ 0x18029C8EC (-MarkSuccessors@Prog@re2@@QEAAXPEAV-$SparseArray@H@2@0PEAV-$vector@V-$vector@HV-$allocator@H@std.c)
 * Callees:
 *     <none>
 */

char __fastcall re2::SparseArray<int>::has_index(__int64 a1, unsigned int a2)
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
    if ( *(_DWORD *)(*(_QWORD *)(a1 + 32) + 8LL * *(int *)(*(_QWORD *)(a1 + 16) + 4LL * (int)a2)) == a2 )
      return 1;
  }
  return v2;
}
