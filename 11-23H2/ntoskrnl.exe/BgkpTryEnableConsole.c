/*
 * XREFs of BgkpTryEnableConsole
 * Callers:
 *     BgkInitialize
 *     BgkNotifyDisplayOwnershipChange
 * Callees:
 *     <none>
 */

__int64 BgkpTryEnableConsole()
{
  __int64 result; // rax

  result = 0LL;
  if ( byte_140C6AC42 )
  {
    if ( qword_140C6AC28 )
    {
      return _InterlockedExchange64((volatile __int64 *)&stru_140C0BD48, 0LL);
    }
  }
  return result;
}
