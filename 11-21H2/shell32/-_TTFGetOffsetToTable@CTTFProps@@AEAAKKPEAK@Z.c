/*
 * XREFs of ?_TTFGetOffsetToTable@CTTFProps@@AEAAKKPEAK@Z @ 0x1801014D4
 * Callers:
 *     ?Load@CTTFProps@@UEAAJPEBG@Z @ 0x180100CC0 (-Load@CTTFProps@@UEAAJPEBG@Z.c)
 *     ?_TTFSetTTCIndex@CTTFProps@@AEAAJK@Z @ 0x180444ED0 (-_TTFSetTTCIndex@CTTFProps@@AEAAJK@Z.c)
 * Callees:
 *     ?_TTFGetSfntFragment@CTTFProps@@AEAAPEAXKK@Z @ 0x18010147C (-_TTFGetSfntFragment@CTTFProps@@AEAAPEAXKK@Z.c)
 *     ?_IsValidAddress@CTTFProps@@AEAAHPEAEK@Z @ 0x180101628 (-_IsValidAddress@CTTFProps@@AEAAHPEAEK@Z.c)
 */

__int64 __fastcall CTTFProps::_TTFGetOffsetToTable(CTTFProps *this, unsigned int a2, unsigned int *a3)
{
  __int64 v6; // rax
  __int64 v7; // r15
  unsigned __int16 v8; // di
  unsigned __int16 v9; // r10
  __int16 v10; // r10
  _DWORD *v11; // r11

  v6 = CTTFProps::_TTFGetSfntFragment(this, 0, 0x1Cu);
  v7 = v6;
  if ( v6
    && (v8 = HIBYTE(*(_WORD *)(v6 + 4)) | ((unsigned __int8)*(_WORD *)(v6 + 4) << 8),
        CTTFProps::_TTFGetSfntFragment(this, 0, 16 * (unsigned int)v8 + 12))
    && (v9 = 0, v8) )
  {
    while ( !(unsigned int)CTTFProps::_IsValidAddress(this, (unsigned __int8 *)(v7 + 16LL * v9 + 12), 0x10u)
         || v11[3] != (HIBYTE(a2) | ((BYTE2(a2) | ((((unsigned __int8)a2 << 8) | BYTE1(a2)) << 8)) << 8)) )
    {
      v9 = v10 + 1;
      if ( v9 >= v8 )
        goto LABEL_11;
    }
    if ( a3 )
      *a3 = HIBYTE(v11[6]) | (((unsigned __int8)BYTE2(v11[6]) | ((((unsigned __int8)v11[6] << 8) | (unsigned __int8)BYTE1(v11[6])) << 8)) << 8);
    return HIBYTE(v11[5]) | (((unsigned __int8)BYTE2(v11[5]) | ((((unsigned __int8)v11[5] << 8) | (unsigned int)(unsigned __int8)BYTE1(v11[5])) << 8)) << 8);
  }
  else
  {
LABEL_11:
    if ( a3 )
      *a3 = 0;
    return 0LL;
  }
}
