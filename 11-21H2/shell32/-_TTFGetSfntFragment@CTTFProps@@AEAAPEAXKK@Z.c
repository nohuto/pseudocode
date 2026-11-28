/*
 * XREFs of ?_TTFGetSfntFragment@CTTFProps@@AEAAPEAXKK@Z @ 0x18010147C
 * Callers:
 *     ?_TTFGetTableData@CTTFProps@@AEAAJKKKPEAX@Z @ 0x180101198 (-_TTFGetTableData@CTTFProps@@AEAAJKKKPEAX@Z.c)
 *     ?_GetNameTable@CTTFProps@@AEAAJPEAPEBUTTF_PARTIALNAMETABLE@1@PEAG1@Z @ 0x180101398 (-_GetNameTable@CTTFProps@@AEAAJPEAPEBUTTF_PARTIALNAMETABLE@1@PEAG1@Z.c)
 *     ?_TTFGetOffsetToTable@CTTFProps@@AEAAKKPEAK@Z @ 0x1801014D4 (-_TTFGetOffsetToTable@CTTFProps@@AEAAKKPEAK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTTFProps::_TTFGetSfntFragment(CTTFProps *this, unsigned int a2, unsigned int a3)
{
  __int64 v3; // r9
  unsigned int v4; // eax
  unsigned __int64 v5; // r8

  v3 = 0LL;
  v4 = a2;
  if ( *((_DWORD *)this + 9) && a2 < *((_DWORD *)this + 11) )
  {
    if ( a2 + *((_DWORD *)this + 12) < a2 )
      return v3;
    v4 = a2 + *((_DWORD *)this + 12);
  }
  v5 = v4 + (unsigned __int64)a3;
  if ( v5 >= v4
    && v5 <= *((unsigned int *)this + 8)
    && *((_QWORD *)this + 3) + (unsigned __int64)v4 >= *((_QWORD *)this + 3) )
  {
    return *((_QWORD *)this + 3) + v4;
  }
  return v3;
}
