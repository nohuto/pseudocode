/*
 * XREFs of KiConfigureInitialNodes
 * Callers:
 *     KiInitializeKernel
 * Callees:
 *     KiAllocateProcessorNumber
 *     KiAssignProcessorNumberToPrcb
 *     KiInitializeSchedulerSubNode
 */

__int64 __fastcall KiConfigureInitialNodes(struct _KPRCB *a1)
{
  _QWORD *v2; // rdx
  _WORD *v3; // rcx
  __int64 result; // rax
  int v5; // [rsp+30h] [rbp+8h] BYREF

  dword_140D4AAC4 = -1;
  byte_140D4AACA |= 2u;
  byte_140D0E6C5 |= 5u;
  KeNodeBlock[0] = (__int64)&ExNode0;
  v5 = 0;
  ExNode0 = 0;
  KiInitialNodeStructures = 0;
  qword_140D0E6D0 = 0LL;
  word_140D0E6C6 = 0;
  KiSubNodeCount = 1;
  word_140D4AAC8 = KiMaximumGroupSize;
  xmmword_140D4ABD8 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  KiSubNodeConfigBlock = (__int64)&KiInitialNodeStructures;
  dword_140D4ABE8 = _mm_cvtsi128_si32((__m128i)xmmword_140D4ABD8);
  KiSubNodes = (__int64)&qword_140D0F300;
  byte_140D0E6C4 = KiMaximumGroupSize;
  KiInitializeSchedulerSubNode(word_140D0E700, &KiInitialNodeStructures);
  byte_140D0E7B9 = 8;
  qword_140D0E7C0 = (__int64)&unk_140D0E880;
  qword_140D0F300 = (__int64)word_140D0E700;
  qword_140D4AAD8 = (__int64)word_140D0E700;
  KiAllocateProcessorNumber(0, (__int64)&v5);
  KiAssignProcessorNumberToPrcb((__int64)a1, (char *)&v5, 0);
  qword_140D0E7A0 |= 1uLL;
  v2 = &unk_140D496C8;
  qword_140D0E750 |= 1uLL;
  v3 = &unk_140D55E50;
  a1->IdleState = 1;
  LODWORD(result) = 1;
  qword_140D20580[0] |= 1uLL;
  do
  {
    *v2++ = v3;
    *v3 = result;
    result = (unsigned int)(result + 1);
    v3 += 152;
  }
  while ( (unsigned int)result < 0x40 );
  return result;
}
