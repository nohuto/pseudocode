/*
 * XREFs of pre_cpp_init @ 0x140042A20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 pre_cpp_init()
{
  __int64 result; // rax

  dword_1400E2AA4 = newmode;
  result = __getmainargs(&unk_1400E2A88, &unk_1400E2A90, &unk_1400E2A98, (unsigned int)dowildcard, &dword_1400E2AA4);
  dword_1400E2A8C = result;
  return result;
}
