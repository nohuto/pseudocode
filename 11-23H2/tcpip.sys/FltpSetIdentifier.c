/*
 * XREFs of FltpSetIdentifier
 * Callers:
 *     FlpRestartPnpEvent
 *     FlSetAllInterfaceParameters
 *     FltpInitializeInterface
 * Callees:
 *     IN6_SET_ISATAP_IDENTIFIER
 */

void __fastcall FltpSetIdentifier(__int64 a1)
{
  __int64 v1; // rax
  int v2; // eax

  if ( *(_DWORD *)(a1 + 1016) == 2 )
  {
    v2 = *(_DWORD *)(a1 + 1324);
    *(_BYTE *)(a1 + 1064) &= ~2u;
    goto LABEL_12;
  }
  if ( *(_DWORD *)(a1 + 1016) == 11 )
  {
    v2 = *(_DWORD *)(a1 + 1324);
LABEL_12:
    *(_DWORD *)(a1 + 1068) = v2;
    return;
  }
  if ( *(_DWORD *)(a1 + 1016) == 13 )
  {
    IN6_SET_ISATAP_IDENTIFIER((IN6_ADDR *)(a1 + 1056), (const IN_ADDR *)(a1 + 1324));
  }
  else
  {
    if ( *(_DWORD *)(a1 + 1016) == 14 )
    {
      v1 = *(_QWORD *)(a1 + 1322);
    }
    else
    {
      if ( *(_DWORD *)(a1 + 1016) != 15 )
      {
        return;
      }
      v1 = *(_QWORD *)(a1 + 1316);
    }
    *(_QWORD *)(a1 + 1064) = v1;
  }
}
