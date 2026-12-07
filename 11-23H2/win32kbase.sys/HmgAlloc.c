/*
 * XREFs of HmgAlloc
 * Callers:
 *     ??0DCMEMOBJ@@QEAA@AEAVDCOBJ@@@Z
 *     ??0DCMEMOBJ@@QEAA@PEAUHDEV__@@KHH@Z
 * Callees:
 *     HmgAllocFast
 */

__int64 __fastcall HmgAlloc(__int64 a1, unsigned __int8 a2, unsigned __int16 a3)
{
  unsigned int v5; // esi
  __int64 v6; // rax

  v5 = a1;
  v6 = SGDGetSessionState(a1);
  return HmgAllocFast(*(struct Gre::Base::SESSION_GLOBALS **)(v6 + 24), v5, a2, a3);
}
