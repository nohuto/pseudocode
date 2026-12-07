/*
 * XREFs of PpmPdcNotifyMediaBufferingUpdate
 * Callers:
 *     PpmMediaBufferingWorker
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (*PpmPdcNotifyMediaBufferingUpdate())(void)
{
  __int64 (*result)(void); // rax

  result = qword_140C6B018;
  if ( qword_140C6B018 )
  {
    return (__int64 (*)(void))qword_140C6B018();
  }
  return result;
}
