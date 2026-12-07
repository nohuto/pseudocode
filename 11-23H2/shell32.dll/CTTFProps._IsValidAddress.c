/*
 * XREFs of ?_IsValidAddress@CTTFProps@@AEAAHPEAEK@Z
 * Callers:
 *     ?_CacheNameStrings@CTTFProps@@AEAAJGG@Z
 *     ?_GetNameTable@CTTFProps@@AEAAJPEAPEBUTTF_PARTIALNAMETABLE@1@PEAG1@Z
 *     ?_TTFGetOffsetToTable@CTTFProps@@AEAAKKPEAK@Z
 *     ?_TTFSetTTCIndex@CTTFProps@@AEAAJK@Z
 * Callees:
 *     ?_IsValidOffset@CTTFProps@@AEAAH_KK@Z
 *     ?ULongLongSub@@YAJ_K0PEA_K@Z
 */

__int64 __fastcall CTTFProps::_IsValidAddress(CTTFProps *this, unsigned __int8 *a2, unsigned int a3)
{
  unsigned int v4; // r10d
  CTTFProps *v5; // r11
  unsigned __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  if ( (int)ULongLongSub((unsigned __int64)a2, *((_QWORD *)this + 3), &v7) >= 0 )
  {
    return CTTFProps::_IsValidOffset(v5, v7, a3);
  }
  return v4;
}
