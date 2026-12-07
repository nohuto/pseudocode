/*
 * XREFs of RtlpSanitizeContextFlags
 * Callers:
 *     KiContinuePreviousModeUser
 *     KiUnwindUserSspForApcContextCopyBypass
 *     KyRaiseException
 *     NtCreateThread
 *     PspGetContextThreadInternal
 *     PspSetContextThreadInternal
 * Callees:
 *     RtlpValidateContextFlags
 */

__int64 __fastcall RtlpSanitizeContextFlags(int *a1, char a2)
{
  __int64 result; // rax

  result = RtlpValidateContextFlags(*a1, 0LL);
  if ( (int)result < 0 )
  {
    if ( (_DWORD)result != -1073741811 )
    {
      return result;
    }
  }
  else
  {
    if ( (*a1 & 0x100000) != 0 )
    {
      return result;
    }
    result = 3221225485LL;
  }
  if ( a2 )
  {
    *a1 = *a1 & 0xF800001F | 0x100000;
    return 0LL;
  }
  return result;
}
