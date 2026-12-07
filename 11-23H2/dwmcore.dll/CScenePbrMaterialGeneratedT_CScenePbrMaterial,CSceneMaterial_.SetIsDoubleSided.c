/*
 * XREFs of ?SetIsDoubleSided@?$CScenePbrMaterialGeneratedT@VCScenePbrMaterial@@VCSceneMaterial@@@@QEAAJ_N@Z
 * Callers:
 *     ?ProcessMessage@CComposition@@AEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?OnIsDoubleSidedChanged@CScenePbrMaterial@@QEAAXXZ
 */

__int64 __fastcall CScenePbrMaterialGeneratedT<CScenePbrMaterial,CSceneMaterial>::SetIsDoubleSided(
        CScenePbrMaterial *a1,
        __int64 a2)
{
  if ( (_BYTE)a2 != *((_BYTE *)a1 + 108) )
  {
    *((_BYTE *)a1 + 108) = a2;
    CScenePbrMaterial::OnIsDoubleSidedChanged(a1, a2);
  }
  return 0LL;
}
