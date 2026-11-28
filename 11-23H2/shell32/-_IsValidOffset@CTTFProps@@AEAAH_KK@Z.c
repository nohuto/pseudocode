/*
 * XREFs of ?_IsValidOffset@CTTFProps@@AEAAH_KK@Z @ 0x1804CBAFC
 * Callers:
 *     ?Load@CTTFProps@@UEAAJPEBG@Z @ 0x1804CAE40 (-Load@CTTFProps@@UEAAJPEBG@Z.c)
 *     ?_IsValidAddress@CTTFProps@@AEAAHPEAEK@Z @ 0x1804CBAB0 (-_IsValidAddress@CTTFProps@@AEAAHPEAEK@Z.c)
 *     ?_TTFGetSfntFragment@CTTFProps@@AEAAPEAXKK@Z @ 0x1804CC7C0 (-_TTFGetSfntFragment@CTTFProps@@AEAAPEAXKK@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CTTFProps::_IsValidOffset(CTTFProps *this, unsigned __int64 a2, unsigned int a3)
{
  _BOOL8 result; // rax
  unsigned __int64 v4; // r9

  result = 0LL;
  v4 = a2 + a3;
  if ( v4 >= a2 )
    return v4 <= *((unsigned int *)this + 8);
  return result;
}
