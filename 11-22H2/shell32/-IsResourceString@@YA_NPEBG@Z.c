/*
 * XREFs of ?IsResourceString@@YA_NPEBG@Z @ 0x1805E623C
 * Callers:
 *     ?ConstructPathToTemplateFile@@YAJPEBG00PEAPEAG@Z @ 0x1805E3F50 (-ConstructPathToTemplateFile@@YAJPEBG00PEAPEAG@Z.c)
 *     ?TryDisplayNameAsResource@@YAJPEAUNewMenuEntry@@PEAPEAG@Z @ 0x1805E7BF4 (-TryDisplayNameAsResource@@YAJPEAUNewMenuEntry@@PEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsResourceString(LPCWCH lpString2)
{
  return CompareStringOrdinal(L"ms-resource://", 12, lpString2, 12, 1) == 2;
}
