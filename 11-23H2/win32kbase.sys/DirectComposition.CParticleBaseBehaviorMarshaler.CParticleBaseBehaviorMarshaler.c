/*
 * XREFs of ??0CParticleBaseBehaviorMarshaler@DirectComposition@@IEAA@W4MIL_RESOURCE_TYPE@@@Z
 * Callers:
 *     ?GeneratedCreatePrivateMarshaler@DirectComposition@@YAJIPEAPEAVCResourceMarshaler@1@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall DirectComposition::CParticleBaseBehaviorMarshaler::CParticleBaseBehaviorMarshaler(
        __int64 a1,
        int a2)
{
  __int64 result; // rax

  *(_QWORD *)(a1 + 24) = 1LL;
  *(_DWORD *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_DWORD *)(a1 + 36) = a2;
  *(_DWORD *)(a1 + 20) = ~(_DWORD)a1 ^ 1;
  *(_QWORD *)a1 = &DirectComposition::CParticleVector4BehaviorMarshaler::`vftable';
  result = a1;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  return result;
}
