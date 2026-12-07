/*
 * XREFs of RtlDowncaseUnicodeChar
 * Callers:
 *     <none>
 * Callees:
 *     NLS_DOWNCASE
 *     PsGetCurrentServerSiloGlobals
 */

WCHAR __stdcall RtlDowncaseUnicodeChar(WCHAR SourceCharacter)
{
  _QWORD *CurrentServerSiloGlobals; // rax
  int v2; // edx

  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  return NLS_DOWNCASE(CurrentServerSiloGlobals[155], v2);
}
