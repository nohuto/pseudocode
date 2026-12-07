/*
 * XREFs of VfSetVerifierInformationEx
 * Callers:
 *     NtSetSystemInformation
 * Callees:
 *     ExFreePoolWithTag
 *     KeReleaseMutex
 *     VfDriverLock
 *     VfProbeAndCaptureUnicodeString
 *     VfSetVerifierRunningMode
 *     VfWdSetCancelTimeout
 */

__int64 __fastcall VfSetVerifierInformationEx(__int64 a1)
{
  __int64 v2; // rdx
  int v3; // ecx
  int v4; // ebx
  __m128i v5; // xmm6
  __int128 v7; // [rsp+28h] [rbp-40h] BYREF
  PVOID P[2]; // [rsp+38h] [rbp-30h]

  v7 = 0LL;
  v2 = *(unsigned int *)(a1 + 24);
  v3 = *(_DWORD *)a1;
  if ( !v3 || (v4 = VfSetVerifierRunningMode(v3, v2), v4 >= 0) )
  {
    if ( !(_DWORD)v2 )
    {
      goto LABEL_7;
    }
    if ( (_DWORD)v2 == -1 )
    {
      v2 = 0LL;
    }
    v4 = VfWdSetCancelTimeout(v2, v2);
    if ( v4 >= 0 )
    {
LABEL_7:
      ++dword_140C139A0;
      v4 = VfProbeAndCaptureUnicodeString((__int64)&v7, a1 + 8, 64);
      if ( v4 >= 0 )
      {
        VfDriverLock();
        v5 = (__m128i)xmmword_140C139A8;
        *(_OWORD *)P = xmmword_140C139A8;
        xmmword_140C139A8 = v7;
        ViDriversLoadLockOwner = 0LL;
        KeReleaseMutex(&ViDriversLoadLock, 0);
        if ( (unsigned __int16)_mm_cvtsi128_si32(v5) )
        {
          ExFreePoolWithTag(P[1], 0);
        }
      }
    }
  }
  return (unsigned int)v4;
}
