/*
 * XREFs of IoDumpStackResumeCapable
 * Callers:
 *     PopSaveHiberContext
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 IoDumpStackResumeCapable()
{
  __int64 result; // rax

  result = 0LL;
  if ( CrashdmpImageEntry )
  {
    if ( qword_140C6AD48 )
    {
      return ((__int64 (*)(void))qword_140C6AD48)();
    }
  }
  return result;
}
