/*
 * XREFs of pre_cpp_init @ 0x140042890
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 pre_cpp_init()
{
  __int64 result; // rax

  dword_1400E1AA4 = newmode;
  result = __getmainargs(&unk_1400E1A88, &unk_1400E1A90, &unk_1400E1A98, (unsigned int)dowildcard, &dword_1400E1AA4);
  dword_1400E1A8C = result;
  return result;
}
