/*
 * XREFs of IopIrqInitialize
 * Callers:
 *     IopInitializePlugPlayServices
 * Callees:
 *     ArbInitializeArbiterInstance
 */

__int64 __fastcall IopIrqInitialize(__int64 a1, __int64 a2)
{
  int v3; // [rsp+20h] [rbp-18h]

  qword_140C5C3D8 = (__int64)IopIrqUnpackRequirement;
  qword_140C5C3E0 = (__int64)IopIrqPackResource;
  qword_140C5C3E8 = (__int64)IopIrqUnpackResource;
  qword_140C5C3F0 = (__int64)IopIrqScoreRequirement;
  return ArbInitializeArbiterInstance((__int64)&IopRootIrqArbiter, a2, 2, (__int64)L"RootIRQ", v3, 0LL);
}
