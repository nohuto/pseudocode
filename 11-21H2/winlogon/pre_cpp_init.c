/*
 * XREFs of pre_cpp_init @ 0x14003BE30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 pre_cpp_init()
{
  __int64 result; // rax

  dword_1400CAAC4 = newmode;
  result = __getmainargs(&unk_1400CAAA8, &unk_1400CAAB0, &unk_1400CAAB8, (unsigned int)dowildcard, &dword_1400CAAC4);
  dword_1400CAAAC = result;
  return result;
}
