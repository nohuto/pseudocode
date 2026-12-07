/*
 * XREFs of MiAddSubRegionEntropy
 * Callers:
 *     MiAssignTopLevelRanges
 * Callees:
 *     ExGenRandom
 *     MiHyperSpaceSize
 */

__int64 MiAddSubRegionEntropy()
{
  __int64 v0; // rdi
  unsigned __int64 v1; // rbx
  unsigned __int64 v2; // rax
  __int64 v3; // rbx
  __int64 result; // rax
  __int64 v5; // r10

  v0 = qword_140C6A608;
  v1 = (unsigned __int64)(unsigned int)ExGenRandom(1) << 32;
  v2 = v1 | (unsigned int)ExGenRandom(1);
  v3 = qword_140C6A618;
  qword_140C6A608 = v0 + (v2 & 0x7FFFFFFFF8LL);
  qword_140C670E8[0] = ((unsigned __int64)(unsigned __int8)ExGenRandom(1) << 30) + v3;
  qword_140C67128 = ((qword_140C670E8[0] + 0x8FFFFFFFFFLL) & 0xFFFFFF8000000000uLL)
                  + ((unsigned __int64)(unsigned __int8)ExGenRandom(1) << 30);
  result = MiHyperSpaceSize();
  qword_140C67130 = (v5 & (qword_140C67128 + result + 0x7FFFFFFFFFLL)) - 1;
  return result;
}
