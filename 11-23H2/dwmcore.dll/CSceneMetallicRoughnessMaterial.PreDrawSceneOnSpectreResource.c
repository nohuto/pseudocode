/*
 * XREFs of ?PreDrawSceneOnSpectreResource@CSceneMetallicRoughnessMaterial@@MEAAXPEAUISpectreMaterial@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z
 *     ?ApplyInputToSpectreResource@CScenePbrMaterial@@IEAAXPEAUISpectreMaterial@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEAVCSceneSurfaceMaterialInput@@@Z
 *     ?PreDrawSceneOnSpectreResource@CScenePbrMaterial@@MEAAXPEAUISpectreMaterial@@@Z
 */

void __fastcall CSceneMetallicRoughnessMaterial::PreDrawSceneOnSpectreResource(
        CSceneMetallicRoughnessMaterial *this,
        struct ISpectreMaterial *a2,
        __int64 a3)
{
  __int64 v5; // rbx
  __int64 v6; // r8
  _QWORD *v7; // rax
  __int64 v8; // rbx
  __int64 v9; // r8
  _QWORD *v10; // rax
  _QWORD v11[5]; // [rsp+20h] [rbp-28h] BYREF

  CScenePbrMaterial::PreDrawSceneOnSpectreResource(this, a2, a3);
  v5 = *((_QWORD *)this + 21);
  v7 = std::string::string(v11, "Material/DiffuseTexture", v6);
  CScenePbrMaterial::ApplyInputToSpectreResource((__int64)this, (__int64 *)a2, (__int64)v7, v5);
  v8 = *((_QWORD *)this + 22);
  v10 = std::string::string(v11, "Material/SpecularTexture", v9);
  CScenePbrMaterial::ApplyInputToSpectreResource((__int64)this, (__int64 *)a2, (__int64)v10, v8);
}
