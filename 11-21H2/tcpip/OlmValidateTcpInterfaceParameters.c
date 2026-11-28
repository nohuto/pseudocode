/*
 * XREFs of OlmValidateTcpInterfaceParameters @ 0x1C00A5238
 * Callers:
 *     OlmQueryNsiForTcpInterfaceParameters @ 0x1C00A5138 (OlmQueryNsiForTcpInterfaceParameters.c)
 *     OlmSetTcpInterfaceParametersByLuid @ 0x1C0132EF8 (OlmSetTcpInterfaceParametersByLuid.c)
 * Callees:
 *     <none>
 */

bool __fastcall OlmValidateTcpInterfaceParameters(_WORD *a1)
{
  __int16 v1; // ax
  bool result; // al

  result = 0;
  if ( *a1 == 0xFFFF || (unsigned __int16)(*a1 - 1) <= 0xFEu )
  {
    v1 = a1[1];
    if ( (v1 == -1 || (unsigned __int16)(v1 - 1) <= 0x257u) && (unsigned __int16)(a1[2] - 2) > 0xFFFCu )
      return 1;
  }
  return result;
}
