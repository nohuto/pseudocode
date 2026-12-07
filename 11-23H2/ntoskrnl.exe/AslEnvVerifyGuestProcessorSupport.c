/*
 * XREFs of AslEnvVerifyGuestProcessorSupport
 * Callers:
 *     SdbGuestTargetPlatformFlagsToRuntimePlatformFlags
 * Callees:
 *     AslEnvGetProcessWowInfo
 *     AslLogCallPrintf
 */

__int64 __fastcall AslEnvVerifyGuestProcessorSupport(__int16 *a1, __int16 a2)
{
  __int16 v3; // r8
  int ProcessWowInfo; // eax
  unsigned int v5; // ebx
  unsigned __int64 v6; // rax
  __int16 v8; // [rsp+40h] [rbp+8h] BYREF

  v8 = 0;
  if ( a1 )
  {
    v3 = *a1;
  }
  else
  {
    ProcessWowInfo = AslEnvGetProcessWowInfo(&v8, 0LL);
    v5 = ProcessWowInfo;
    if ( ProcessWowInfo < 0 )
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"AslEnvVerifyGuestProcessorSupport",
        1928LL,
        (__int64)"AslEnvGetProcessWowInfo failed [%x]",
        ProcessWowInfo);
      return v5;
    }
    v3 = v8;
  }
  v6 = 0LL;
  while ( *(_WORD *)((char *)&unk_140C09510 + v6) != v3 || *(_WORD *)((char *)&unk_140C09510 + v6 + 2) != a2 )
  {
    v6 += 16LL;
    if ( v6 >= 0x80 )
    {
      return (unsigned int)-1073741637;
    }
  }
  return 0;
}
