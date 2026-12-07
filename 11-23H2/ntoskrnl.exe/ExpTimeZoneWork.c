/*
 * XREFs of ExpTimeZoneWork
 * Callers:
 *     <none>
 * Callees:
 *     ObfDereferenceObjectWithTag
 *     PsAttachSiloToCurrentThread
 *     PsDetachSiloFromCurrentThread
 *     PsGetServerSiloGlobals
 *     PsIsHostSilo
 *     ZwSetSystemTime
 */

BOOLEAN __fastcall ExpTimeZoneWork(_EJOB *Object)
{
  _EJOB *v2; // rsi
  __int64 v3; // rdi
  BOOLEAN result; // al

  v2 = PsAttachSiloToCurrentThread(Object);
  v3 = *((_QWORD *)PsGetServerSiloGlobals((__int64)Object) + 157);
  do
  {
    ZwSetSystemTime(0LL, 0LL);
  }
  while ( _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 928), 0xFFFFFFFF) != 1 );
  PsDetachSiloFromCurrentThread(v2);
  result = PsIsHostSilo(Object);
  if ( !result )
  {
    return ObfDereferenceObjectWithTag(Object, 'SpxE');
  }
  return result;
}
