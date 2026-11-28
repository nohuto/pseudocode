/*
 * XREFs of FltpSetIdentifier @ 0x1C01C2A54
 * Callers:
 *     FlpRestartPnpEvent @ 0x1C009CFFC (FlpRestartPnpEvent.c)
 *     FlSetAllInterfaceParameters @ 0x1C01C16E0 (FlSetAllInterfaceParameters.c)
 *     FltpInitializeInterface @ 0x1C01C26D0 (FltpInitializeInterface.c)
 * Callees:
 *     IN6_SET_ISATAP_IDENTIFIER @ 0x1C01C2B68 (IN6_SET_ISATAP_IDENTIFIER.c)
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
    IN6_SET_ISATAP_IDENTIFIER(a1 + 1056, a1 + 1324);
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
        return;
      v1 = *(_QWORD *)(a1 + 1316);
    }
    *(_QWORD *)(a1 + 1064) = v1;
  }
}
