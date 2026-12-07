/*
 * XREFs of XmOpcodeRegister
 * Callers:
 *     XmEmulateStream
 * Callees:
 *     XmSetDestinationValue
 *     XmSetSourceValue
 */

__int64 __fastcall XmOpcodeRegister(__int64 a1)
{
  unsigned int v1; // r8d
  unsigned __int16 *v2; // rdx

  v1 = *(_DWORD *)(a1 + 112) & 7;
  *(_DWORD *)(a1 + 120) = *(_BYTE *)(a1 + 138) != 0 ? 3 : 1;
  v2 = (unsigned __int16 *)(a1 + 4 * (v1 + 6LL));
  if ( *(_DWORD *)(a1 + 124) == 36 )
  {
    XmSetSourceValue(a1, v2);
  }
  else
  {
    XmSetDestinationValue(a1, v2);
  }
  return 1LL;
}
