/*
 * XREFs of RcConfig_Load @ 0x1806572DC
 * Callers:
 *     ValidateMUIFile @ 0x180657328 (ValidateMUIFile.c)
 * Callees:
 *     <none>
 */

HRSRC __fastcall RcConfig_Load(HMODULE a1)
{
  HRSRC result; // rax

  result = FindResourceExW(a1, L"MUI", (LPCWSTR)1, 0);
  if ( result )
    return (HRSRC)LoadResource(a1, result);
  return result;
}
