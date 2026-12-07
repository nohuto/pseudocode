/*
 * XREFs of XmFlagsRegister
 * Callers:
 *     XmEmulateStream
 * Callees:
 *     XmSetDestinationValue
 *     XmSetSourceValue
 */

__int64 __fastcall XmFlagsRegister(__int64 a1)
{
  unsigned __int16 *v1; // rdx

  *(_DWORD *)(a1 + 120) = *(_BYTE *)(a1 + 138) != 0 ? 3 : 1;
  v1 = (unsigned __int16 *)(a1 + 16);
  if ( *(_DWORD *)(a1 + 124) == 36 )
  {
    XmSetSourceValue(a1, v1);
  }
  else
  {
    XmSetDestinationValue(a1, v1);
  }
  return 1LL;
}
