/*
 * XREFs of ?MarkSystemEffectsForResolution@EffectPack@@QEAAXW4SED_RESOLVECALLBACKOPT@@@Z
 * Callers:
 *     ?ProcessPropertyChange@CEndpointCharacteristics@@QEAAXAEBU_tagpropertykey@@PEAH@Z
 *     ?SetSpatialAudioSettings@CEndpointCharacteristics@@QEAAJPEAVEffectPack@@PEBUSpatialAudioSettings@@PEBUtWAVEFORMATEX@@_N@Z
 * Callees:
 *     ??A?$span@VSystemEffectDescriptor@@$0?0@gsl@@QEBAAEAVSystemEffectDescriptor@@_K@Z
 *     ?MarkAsNeedsResolution@SystemEffectDescriptor@@QEAAXW4SED_RESOLVECALLBACKOPT@@@Z
 */

_BYTE *__fastcall EffectPack::MarkSystemEffectsForResolution(unsigned __int64 *a1, int a2, __int64 a3, __int64 a4)
{
  int *v4; // rdi
  unsigned __int64 *v6; // rbp
  unsigned __int64 *v7; // r14
  unsigned __int64 *v8; // r15
  unsigned __int64 v9; // rbx
  __int64 v10; // rax
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rax
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rax
  _BYTE *result; // rax
  _DWORD v18[2]; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v19[32]; // [rsp+28h] [rbp-20h] BYREF

  v18[0] = 0;
  v4 = v18;
  v18[1] = 1;
  v6 = a1 + 180;
  v7 = a1 + 182;
  v8 = a1 + 184;
  do
  {
    v9 = *v4;
    v10 = gsl::span<SystemEffectDescriptor,-1>::operator[](v6, v9, a3, a4);
    SystemEffectDescriptor::MarkAsNeedsResolution(v10, a2);
    v13 = gsl::span<SystemEffectDescriptor,-1>::operator[](v7, v9, v11, v12);
    SystemEffectDescriptor::MarkAsNeedsResolution(v13, a2);
    v16 = gsl::span<SystemEffectDescriptor,-1>::operator[](v8, v9, v14, v15);
    SystemEffectDescriptor::MarkAsNeedsResolution(v16, a2);
    result = v19;
    ++v4;
  }
  while ( v4 != (int *)v19 );
  return result;
}
