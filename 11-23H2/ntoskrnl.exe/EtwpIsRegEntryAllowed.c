/*
 * XREFs of EtwpIsRegEntryAllowed
 * Callers:
 *     EtwpEnableGuid
 * Callees:
 *     EtwEventEnabled
 *     EtwpApplyTransientFilters
 *     EtwpCheckCurrentUserProcessAccess
 *     EtwpCheckProviderLoggingAccess
 *     EtwpEventWriteProviderAccessCheckStatus
 *     EtwpIsGuidAllowed
 */

char __fastcall EtwpIsRegEntryAllowed(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, char a6, char a7)
{
  int v8; // esi
  int v12; // edi
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8

  v8 = *(_DWORD *)(a4 + 72);
  if ( ((*(_BYTE *)(a1 + 98) & 1) == 0 || !*(_BYTE *)(a3 + 17) && !*(_BYTE *)(a3 + 18))
    && (v8 != 2 && !*(_BYTE *)(a3 + 18) || EtwpApplyTransientFilters(a1, a5))
    && ((*(_BYTE *)(a1 + 98) & 8) == 0
     || a7 != 2 && !a6 && (v8 || *(_WORD *)(a4 + 104) == *(_WORD *)(*(_QWORD *)(a1 + 32) + 88LL))) )
  {
    if ( *(_BYTE *)(a3 + 18) )
    {
      if ( !(unsigned int)EtwpCheckCurrentUserProcessAccess(*(_QWORD *)(a1 + 80)) )
      {
        return 1;
      }
    }
    else if ( a7 != 2 || EtwpIsGuidAllowed(a2, (const void *)(*(_QWORD *)(a1 + 32) + 40LL)) )
    {
      v12 = EtwpCheckProviderLoggingAccess(a1, (unsigned int *)a3, *(_BYTE *)(a3 + 16));
      if ( !v12 )
      {
        return 1;
      }
      if ( v12 < 0 )
      {
        if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_PROVIDER_ACCESS_DENIED) )
        {
          EtwpEventWriteProviderAccessCheckStatus(v15, v14, v16, a1, a2, v12);
        }
      }
    }
  }
  return 0;
}
