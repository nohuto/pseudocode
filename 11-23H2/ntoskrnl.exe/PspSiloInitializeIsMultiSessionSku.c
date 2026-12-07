/*
 * XREFs of PspSiloInitializeIsMultiSessionSku
 * Callers:
 *     PspInitializeServerSiloDeferred
 * Callees:
 *     ExIsMultiSessionSku
 *     PsAttachSiloToCurrentThread
 *     PsDetachSiloFromCurrentThread
 */

__int64 __fastcall PspSiloInitializeIsMultiSessionSku(_EJOB *a1)
{
  _ESERVERSILO_GLOBALS *ServerSiloGlobals; // rsi
  _EJOB *v2; // rbx
  int IsMultiSessionSku; // edi
  unsigned __int8 v5; // [rsp+30h] [rbp+8h] BYREF

  ServerSiloGlobals = a1->ServerSiloGlobals;
  v5 = 0;
  v2 = PsAttachSiloToCurrentThread(a1);
  IsMultiSessionSku = ExIsMultiSessionSku((char *)&v5);
  PsDetachSiloFromCurrentThread(v2);
  if ( IsMultiSessionSku >= 0 )
  {
    ServerSiloGlobals->UserSharedData->IsMultiSessionSku = v5;
  }
  return (unsigned int)IsMultiSessionSku;
}
