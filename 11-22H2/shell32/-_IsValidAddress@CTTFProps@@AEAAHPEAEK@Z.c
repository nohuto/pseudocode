/*
 * XREFs of ?_IsValidAddress@CTTFProps@@AEAAHPEAEK@Z @ 0x1804CC140
 * Callers:
 *     ?_CacheNameStrings@CTTFProps@@AEAAJGG@Z @ 0x1804CB8FC (-_CacheNameStrings@CTTFProps@@AEAAJGG@Z.c)
 *     ?_GetNameTable@CTTFProps@@AEAAJPEAPEBUTTF_PARTIALNAMETABLE@1@PEAG1@Z @ 0x1804CBFBC (-_GetNameTable@CTTFProps@@AEAAJPEAPEBUTTF_PARTIALNAMETABLE@1@PEAG1@Z.c)
 *     ?_TTFGetOffsetToTable@CTTFProps@@AEAAKKPEAK@Z @ 0x1804CCCFC (-_TTFGetOffsetToTable@CTTFProps@@AEAAKKPEAK@Z.c)
 *     ?_TTFSetTTCIndex@CTTFProps@@AEAAJK@Z @ 0x1804CCF08 (-_TTFSetTTCIndex@CTTFProps@@AEAAJK@Z.c)
 * Callees:
 *     ?ULongLongSub@@YAJ_K0PEA_K@Z @ 0x1801CA860 (-ULongLongSub@@YAJ_K0PEA_K@Z.c)
 *     ?_IsValidOffset@CTTFProps@@AEAAH_KK@Z @ 0x1804CC18C (-_IsValidOffset@CTTFProps@@AEAAH_KK@Z.c)
 */

__int64 __fastcall CTTFProps::_IsValidAddress(CTTFProps *this, unsigned __int8 *a2, unsigned int a3)
{
  unsigned int v4; // r10d
  CTTFProps *v5; // r11
  unsigned __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  if ( (int)ULongLongSub((unsigned __int64)a2, *((_QWORD *)this + 3), &v7) >= 0 )
    return (unsigned int)CTTFProps::_IsValidOffset(v5, v7, a3);
  return v4;
}
