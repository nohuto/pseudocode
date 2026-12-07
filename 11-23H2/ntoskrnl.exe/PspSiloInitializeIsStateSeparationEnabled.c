/*
 * XREFs of PspSiloInitializeIsStateSeparationEnabled
 * Callers:
 *     PspInitializeServerSiloDeferred
 * Callees:
 *     ExIsStateSeparationEnabled
 *     PsAttachSiloToCurrentThread
 *     PsDetachSiloFromCurrentThread
 */

__int64 __fastcall PspSiloInitializeIsStateSeparationEnabled(_EJOB *a1)
{
  _ESERVERSILO_GLOBALS *ServerSiloGlobals; // rsi
  _EJOB *v2; // rbx
  int IsStateSeparationEnabled; // edi
  unsigned __int8 v5; // [rsp+30h] [rbp+8h] BYREF

  ServerSiloGlobals = a1->ServerSiloGlobals;
  v5 = 0;
  v2 = PsAttachSiloToCurrentThread(a1);
  IsStateSeparationEnabled = ExIsStateSeparationEnabled((bool *)&v5);
  PsDetachSiloFromCurrentThread(v2);
  if ( IsStateSeparationEnabled >= 0 )
  {
    ServerSiloGlobals->UserSharedData->IsStateSeparationEnabled = v5;
  }
  return (unsigned int)IsStateSeparationEnabled;
}
