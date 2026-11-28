/*
 * XREFs of ??$emplace_back@$$V@?$vector@VInst@Prog@re2@@V?$allocator@VInst@Prog@re2@@@std@@@std@@QEAAAEAVInst@Prog@re2@@XZ @ 0x18029B510
 * Callers:
 *     ?EmitList@Prog@re2@@QEAAXHPEAV?$SparseArray@H@2@PEAV?$vector@VInst@Prog@re2@@V?$allocator@VInst@Prog@re2@@@std@@@std@@PEAV?$SparseSetT@X@2@PEAV?$vector@HV?$allocator@H@std@@@5@@Z @ 0x18029BD0C (-EmitList@Prog@re2@@QEAAXHPEAV-$SparseArray@H@2@PEAV-$vector@VInst@Prog@re2@@V-$allocator@VInst@.c)
 * Callees:
 *     <none>
 */

char *__fastcall std::vector<re2::Prog::Inst>::emplace_back<>(__int64 a1)
{
  _BYTE *v1; // rdx
  char *result; // rax

  v1 = *(_BYTE **)(a1 + 8);
  if ( v1 == *(_BYTE **)(a1 + 16) )
    return std::vector<re2::Prog::Inst>::_Emplace_reallocate<>((const void **)a1, v1);
  *(_QWORD *)v1 = 0LL;
  result = *(char **)(a1 + 8);
  *(_QWORD *)(a1 + 8) = result + 8;
  return result;
}
