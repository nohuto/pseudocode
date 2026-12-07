/*
 * XREFs of ?_IsValidOffset@CTTFProps@@AEAAH_KK@Z
 * Callers:
 *     ?_IsValidAddress@CTTFProps@@AEAAHPEAEK@Z
 *     ?_TTFGetSfntFragment@CTTFProps@@AEAAPEAXKK@Z
 *     ?Load@CTTFProps@@UEAAJPEBG@Z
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
  {
    return v4 <= *((unsigned int *)this + 8);
  }
  return result;
}
