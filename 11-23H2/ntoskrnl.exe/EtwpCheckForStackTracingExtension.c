/*
 * XREFs of EtwpCheckForStackTracingExtension
 * Callers:
 *     EtwpStartLogger
 *     EtwpUpdateTrace
 * Callees:
 *     EtwpEnableStackCaching
 *     EtwpGetFlagExtension
 *     EtwpUpdateStackTracing
 */

__int64 __fastcall EtwpCheckForStackTracingExtension(__int64 a1, RTL_BITMAP *a2)
{
  unsigned __int16 *FlagExtension; // rax
  unsigned __int16 *v5; // rax
  int updated; // r10d
  unsigned __int16 *v7; // r11

  FlagExtension = EtwpGetFlagExtension(a1, 3);
  if ( FlagExtension )
  {
    updated = EtwpUpdateStackTracing(a2, (__int64)(FlagExtension + 2), (unsigned __int16)(4 * *FlagExtension - 4) >> 2);
    if ( updated < 0 )
    {
      return (unsigned int)updated;
    }
    EtwpGetFlagExtension(a1, 5);
  }
  v5 = EtwpGetFlagExtension(a1, 7);
  if ( v7 )
  {
    if ( v5 )
    {
      return (unsigned int)-1073741053;
    }
  }
  else
  {
    if ( !v5 )
    {
      return (unsigned int)updated;
    }
    v7 = v5;
  }
  if ( 4 * *v7 == 12 )
  {
    return (unsigned int)EtwpEnableStackCaching(
                           (unsigned __int64)a2,
                           *((_DWORD *)v7 + 1),
                           *((_DWORD *)v7 + 2),
                           v5 != 0LL);
  }
  else
  {
    return (unsigned int)-1073741811;
  }
}
