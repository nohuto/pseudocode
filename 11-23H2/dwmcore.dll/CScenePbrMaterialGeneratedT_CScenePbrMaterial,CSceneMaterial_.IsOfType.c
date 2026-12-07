/*
 * XREFs of ?IsOfType@?$CScenePbrMaterialGeneratedT@VCScenePbrMaterial@@VCSceneMaterial@@@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 * Callers:
 *     ?IsOfType@?$CSceneMetallicRoughnessMaterialGeneratedT@VCSceneMetallicRoughnessMaterial@@VCScenePbrMaterial@@@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall CScenePbrMaterialGeneratedT<CScenePbrMaterial,CSceneMaterial>::IsOfType(__int64 a1, int a2)
{
  char v2; // cl

  v2 = 1;
  if ( a2 != 155 )
  {
    return (unsigned int)(a2 - 162) <= 1;
  }
  return v2;
}
