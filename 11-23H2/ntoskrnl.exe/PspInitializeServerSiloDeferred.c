/*
 * XREFs of PspInitializeServerSiloDeferred
 * Callers:
 *     PspQueueDeferredWorkAndWait
 * Callees:
 *     CmInitServerSiloState
 *     DbgkInitializeServerSilo
 *     EtwInitializeSiloState
 *     ExpNlsInitSiloState
 *     ExpTimeZoneInitSiloState
 *     ObInitServerSilo
 *     PsGetServerSiloGlobals
 *     PspDeleteExternalServerSiloState
 *     PspInitializeProtectedProcessParameters
 *     PspNotifyServerSiloCreation
 *     PspSiloInitializeIsMultiSessionSku
 *     PspSiloInitializeIsStateSeparationEnabled
 *     PspSiloInitializeSystemRootSymlink
 *     PspSiloInitializeUserSharedData
 *     PspSiloLoadApiSets
 *     PsTerminateServerSilo
 *     RtlNlsInitState
 *     SeInitServerSilo
 *     sub_14060A908
 */

int __fastcall PspInitializeServerSiloDeferred(struct _LIST_ENTRY *Silo)
{
  _DWORD *ServerSiloGlobals; // rsi
  int result; // eax
  int inited; // edi
  __int64 v5; // rdx
  NTSTATUS v6; // eax

  ServerSiloGlobals = PsGetServerSiloGlobals((__int64)Silo);
  RtlNlsInitState((__int64)ServerSiloGlobals);
  result = sub_14060A908(Silo);
  if ( result >= 0 )
  {
    result = PspSiloInitializeUserSharedData((PESILO)Silo);
    if ( result >= 0 )
    {
      result = PspSiloInitializeSystemRootSymlink((PESILO)Silo);
      if ( result >= 0 )
      {
        result = PspInitializeProtectedProcessParameters((__int64)ServerSiloGlobals);
        if ( result >= 0 )
        {
          result = PspSiloLoadApiSets((_EJOB *)Silo);
          if ( result >= 0 )
          {
            result = PspSiloInitializeIsMultiSessionSku((_EJOB *)Silo);
            if ( result >= 0 )
            {
              result = PspSiloInitializeIsStateSeparationEnabled((_EJOB *)Silo);
              if ( result >= 0 )
              {
                inited = ObInitServerSilo((_EJOB *)Silo);
                if ( inited < 0 )
                {
                  goto LABEL_18;
                }
                result = ExpTimeZoneInitSiloState((__int64)Silo);
                if ( result >= 0 )
                {
                  result = ExpNlsInitSiloState((_EJOB *)Silo);
                  if ( result >= 0 )
                  {
                    inited = SeInitServerSilo((_EJOB *)Silo);
                    if ( inited >= 0 )
                    {
                      inited = CmInitServerSiloState((__int64)Silo, v5);
                      if ( inited >= 0 )
                      {
                        inited = EtwInitializeSiloState((PESILO)Silo);
                        if ( inited >= 0 )
                        {
                          inited = DbgkInitializeServerSilo((_EJOB *)Silo);
                          if ( inited >= 0 )
                          {
                            v6 = PspNotifyServerSiloCreation((__int64)Silo);
                            inited = v6;
                            if ( v6 >= 0 )
                            {
                              return 0;
                            }
                            PsTerminateServerSilo((PESILO)Silo, v6);
                            return inited;
                          }
                        }
                      }
                    }
LABEL_18:
                    ServerSiloGlobals[326] = 4;
                    PspDeleteExternalServerSiloState((PESILO)Silo);
                    return inited;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return result;
}
