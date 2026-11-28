/*
 * XREFs of ?IsResourceString@@YA_NPEBG@Z @ 0x18000EAFC
 * Callers:
 *     ?ConstructPathToTemplateFile@@YAJPEAUNewMenuEntry@@PEAG_K@Z @ 0x18000E984 (-ConstructPathToTemplateFile@@YAJPEAUNewMenuEntry@@PEAG_K@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsResourceString(LPCWCH lpString2)
{
  return CompareStringOrdinal(L"ms-resource:///", 12, lpString2, 12, 1) == 2;
}
