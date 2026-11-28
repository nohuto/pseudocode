/*
 * XREFs of GetStagedPackagePathByFullName2 @ 0x180024ED0
 * Callers:
 *     sub_1800B8B6C @ 0x1800B8B6C (sub_1800B8B6C.c)
 * Callees:
 *     sub_180025000 @ 0x180025000 (sub_180025000.c)
 */

__int64 __fastcall GetStagedPackagePathByFullName2(__int64 a1, unsigned int a2, _DWORD *a3, __int64 a4)
{
  __int64 result; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]

  if ( !a1 || !a3 || *a3 && !a4 )
    return sub_18015F670(retaddr);
  result = sub_180025000(0LL, a1, a2, a3, a4);
  if ( (result & 0x1FFF0000) == 0x70000 )
    return (unsigned __int16)result;
  return result;
}
