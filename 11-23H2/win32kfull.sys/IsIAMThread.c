/*
 * XREFs of IsIAMThread
 * Callers:
 *     ?_RegisterWindowArrangementCallout@@YA_JPEAUtagWND@@H@Z
 *     ?HandleIAMHotKey@@YAHQEBUtagHOTKEY@@@Z
 *     IsAdaptiveQueueDetachExempted
 *     NtUserSetActivationFilter
 * Callees:
 *     <none>
 */

bool __fastcall IsIAMThread(__int64 a1)
{
  __int64 v1; // rdx
  bool result; // al

  v1 = *(_QWORD *)(a1 + 464);
  result = 0;
  if ( v1 )
  {
    return *(_QWORD *)(v1 + 288) == a1;
  }
  return result;
}
