/*
 * XREFs of ?IsResourceString@@YA_NPEBG@Z @ 0x1805E583C
 * Callers:
 *     ?ConstructPathToTemplateFile@@YAJPEBG00PEAPEAG@Z @ 0x1805E3550 (-ConstructPathToTemplateFile@@YAJPEBG00PEAPEAG@Z.c)
 *     ?TryDisplayNameAsResource@@YAJPEAUNewMenuEntry@@PEAPEAG@Z @ 0x1805E71F4 (-TryDisplayNameAsResource@@YAJPEAUNewMenuEntry@@PEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsResourceString(LPCWCH lpString2)
{
  return CompareStringOrdinal(L"ms-resource://", 12, lpString2, 12, 1) == 2;
}
