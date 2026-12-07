/*
 * XREFs of RtlpInitializeLowFragHeapManager
 * Callers:
 *     RtlInitializeHeapManager
 * Callees:
 *     __security_check_cookie
 *     DbgPrint
 *     NtQuerySystemInformation
 *     RtlpHeapGenerateRandomValue64
 */

int __fastcall RtlpInitializeLowFragHeapManager(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  int result; // eax
  char v4; // cl
  _BYTE SystemInformation[56]; // [rsp+20h] [rbp-58h] BYREF
  char v6; // [rsp+58h] [rbp-20h]

  v2 = 1;
  RtlpLFHKey = RtlpHeapGenerateRandomValue64(a1, a2);
  result = NtQuerySystemInformation(SystemBasicInformation, SystemInformation, 0x40u, 0LL);
  if ( result >= 0 )
  {
    v4 = 0;
    if ( (unsigned int)v6 > 1 )
    {
      do
      {
        ++v4;
      }
      while ( (unsigned int)v6 >> v4 > 1 );
    }
    result = -(1 << v4) & ((1LL << v4) + v6 - 1);
    if ( (unsigned int)result > 0x40 )
    {
      result = 64;
    }
    v2 = result;
  }
  RtlpDefaultHeapDebuggingOptions = 0LL;
  RtlpAffinityState[0] = v2;
  xmmword_180186150 = 0LL;
  xmmword_180186160 = 0LL;
  if ( (RtlpDisableHeapLookaside & 0x30) != 0 )
  {
    DbgPrint("Enabling heap debug options\n");
    result = ((unsigned int)RtlpDisableHeapLookaside >> 4) & 3;
    dword_18018614C = result;
  }
  return result;
}
