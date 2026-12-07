/*
 * XREFs of ?Reserve@ParticleCollection@CParticleEmitterVisual@@QEAAXH@Z
 * Callers:
 *     ?InitializeParticleLists@CParticleEmitterVisual@@IEAAXXZ
 * Callees:
 *     ?reserve@?$vector@MV?$allocator@M@std@@@std@@QEAAX_K@Z
 *     ?reserve@?$vector@Ufloat2@Numerics@Foundation@Windows@@V?$allocator@Ufloat2@Numerics@Foundation@Windows@@@std@@@std@@QEAAX_K@Z
 *     ?reserve@?$vector@Ufloat3@Numerics@Foundation@Windows@@V?$allocator@Ufloat3@Numerics@Foundation@Windows@@@std@@@std@@QEAAX_K@Z
 *     ?reserve@?$vector@Ufloat4@Numerics@Foundation@Windows@@V?$allocator@Ufloat4@Numerics@Foundation@Windows@@@std@@@std@@QEAAX_K@Z
 */

void __fastcall CParticleEmitterVisual::ParticleCollection::Reserve(
        CParticleEmitterVisual::ParticleCollection *this,
        int a2)
{
  unsigned __int64 v2; // rbx

  v2 = a2;
  std::vector<Windows::Foundation::Numerics::float3>::reserve(this, a2);
  std::vector<Windows::Foundation::Numerics::float4>::reserve((_QWORD *)this + 3, v2);
  std::vector<Windows::Foundation::Numerics::float3>::reserve((_QWORD *)this + 6, v2);
  std::vector<float>::reserve((_QWORD *)this + 9, v2);
  std::vector<float>::reserve((_QWORD *)this + 12, v2);
  std::vector<Windows::Foundation::Numerics::float4>::reserve((_QWORD *)this + 15, v2);
  std::vector<Windows::Foundation::Numerics::float2>::reserve((_QWORD *)this + 18, v2);
  std::vector<Windows::Foundation::Numerics::float2>::reserve((_QWORD *)this + 21, v2);
  std::vector<float>::reserve((_QWORD *)this + 24, v2);
  std::vector<float>::reserve((_QWORD *)this + 27, v2);
  std::vector<Windows::Foundation::Numerics::float3>::reserve((_QWORD *)this + 30, v2);
  std::vector<Windows::Foundation::Numerics::float4>::reserve((_QWORD *)this + 33, v2);
  std::vector<float>::reserve((_QWORD *)this + 36, v2);
  std::vector<Windows::Foundation::Numerics::float3>::reserve((_QWORD *)this + 39, v2);
  std::vector<Windows::Foundation::Numerics::float3>::reserve((_QWORD *)this + 42, v2);
  std::vector<float>::reserve((_QWORD *)this + 45, v2);
  std::vector<Windows::Foundation::Numerics::float4>::reserve((_QWORD *)this + 48, v2);
  std::vector<Windows::Foundation::Numerics::float2>::reserve((_QWORD *)this + 51, v2);
  std::vector<Windows::Foundation::Numerics::float2>::reserve((_QWORD *)this + 54, v2);
}
