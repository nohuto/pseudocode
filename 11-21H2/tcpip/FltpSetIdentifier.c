/*
 * XREFs of FltpSetIdentifier @ 0x1C01B7164
 * Callers:
 *     FlpRestartPnpEvent @ 0x1C00A55F4 (FlpRestartPnpEvent.c)
 *     FlSetAllInterfaceParameters @ 0x1C01B5DD0 (FlSetAllInterfaceParameters.c)
 *     FltpInitializeInterface @ 0x1C01B6DE0 (FltpInitializeInterface.c)
 * Callees:
 *     IN6_SET_ISATAP_IDENTIFIER @ 0x1C01B7270 (IN6_SET_ISATAP_IDENTIFIER.c)
 */

void __fastcall FltpSetIdentifier(__int64 a1)
{
  __int64 v1; // rax
  int v2; // eax

  if ( *(_DWORD *)(a1 + 1008) == 2 )
  {
    v2 = *(_DWORD *)(a1 + 1316);
    *(_BYTE *)(a1 + 1056) &= ~2u;
    goto LABEL_12;
  }
  if ( *(_DWORD *)(a1 + 1008) == 11 )
  {
    v2 = *(_DWORD *)(a1 + 1316);
LABEL_12:
    *(_DWORD *)(a1 + 1060) = v2;
    return;
  }
  if ( *(_DWORD *)(a1 + 1008) == 13 )
  {
    IN6_SET_ISATAP_IDENTIFIER(a1 + 1048, a1 + 1316);
  }
  else
  {
    if ( *(_DWORD *)(a1 + 1008) == 14 )
    {
      v1 = *(_QWORD *)(a1 + 1314);
    }
    else
    {
      if ( *(_DWORD *)(a1 + 1008) != 15 )
        return;
      v1 = *(_QWORD *)(a1 + 1308);
    }
    *(_QWORD *)(a1 + 1056) = v1;
  }
}
