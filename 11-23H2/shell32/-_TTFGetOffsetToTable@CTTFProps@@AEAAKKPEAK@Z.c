/*
 * XREFs of ?_TTFGetOffsetToTable@CTTFProps@@AEAAKKPEAK@Z @ 0x1804CC66C
 * Callers:
 *     ?Load@CTTFProps@@UEAAJPEBG@Z @ 0x1804CAE40 (-Load@CTTFProps@@UEAAJPEBG@Z.c)
 *     ?_TTFSetTTCIndex@CTTFProps@@AEAAJK@Z @ 0x1804CC878 (-_TTFSetTTCIndex@CTTFProps@@AEAAJK@Z.c)
 * Callees:
 *     ?_IsValidAddress@CTTFProps@@AEAAHPEAEK@Z @ 0x1804CBAB0 (-_IsValidAddress@CTTFProps@@AEAAHPEAEK@Z.c)
 *     ?_TTFGetSfntFragment@CTTFProps@@AEAAPEAXKK@Z @ 0x1804CC7C0 (-_TTFGetSfntFragment@CTTFProps@@AEAAPEAXKK@Z.c)
 */

__int64 __fastcall CTTFProps::_TTFGetOffsetToTable(CTTFProps *this, unsigned int a2, unsigned int *a3)
{
  _WORD *v6; // rax
  _WORD *v7; // r13
  unsigned __int16 v8; // bp
  int v9; // r14d
  unsigned __int16 v10; // di
  _WORD *v11; // rsi

  v6 = CTTFProps::_TTFGetSfntFragment(this, 0, 0x1Cu);
  v7 = v6;
  if ( v6
    && (v8 = HIBYTE(v6[2]) | ((unsigned __int8)v6[2] << 8),
        CTTFProps::_TTFGetSfntFragment(this, 0, 16 * (unsigned int)v8 + 12))
    && (v9 = HIBYTE(a2) | ((BYTE2(a2) | ((((unsigned __int8)a2 << 8) | BYTE1(a2)) << 8)) << 8), v10 = 0, v8) )
  {
    while ( 1 )
    {
      v11 = &v7[8 * v10];
      if ( (unsigned int)CTTFProps::_IsValidAddress(this, (unsigned __int8 *)v11 + 12, 0x10u) )
      {
        if ( *((_DWORD *)v11 + 3) == v9 )
          break;
      }
      if ( ++v10 >= v8 )
        goto LABEL_7;
    }
    if ( a3 )
      *a3 = HIBYTE(*((_DWORD *)v11 + 6)) | (((unsigned __int8)BYTE2(*((_DWORD *)v11 + 6)) | ((((unsigned __int8)*((_DWORD *)v11 + 6) << 8) | (unsigned __int8)BYTE1(*((_DWORD *)v11 + 6))) << 8)) << 8);
    return HIBYTE(*((_DWORD *)v11 + 5)) | (((unsigned __int8)BYTE2(*((_DWORD *)v11 + 5)) | ((((unsigned __int8)*((_DWORD *)v11 + 5) << 8) | (unsigned int)(unsigned __int8)BYTE1(*((_DWORD *)v11 + 5))) << 8)) << 8);
  }
  else
  {
LABEL_7:
    if ( a3 )
      *a3 = 0;
    return 0LL;
  }
}
