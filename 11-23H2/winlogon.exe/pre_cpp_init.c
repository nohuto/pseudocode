/*
 * XREFs of pre_cpp_init
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 pre_cpp_init()
{
  __int64 result; // rax

  dword_1400E2AA4 = newmode;
  result = __getmainargs(
             (__int64)&unk_1400E2A88,
             (__int64)&unk_1400E2A90,
             (__int64)&unk_1400E2A98,
             (unsigned int)dowildcard,
             (__int64)&dword_1400E2AA4);
  dword_1400E2A8C = result;
  return result;
}
