/*
 * XREFs of XmEvaluateAddressSpecifier
 * Callers:
 *     XmBitScanGeneral
 *     XmEffectiveOffset
 *     XmGeneralBitOffset
 *     XmGeneralRegister
 *     XmGroup1General
 *     XmGroup1Immediate
 *     XmGroup2By1
 *     XmGroup2ByByte
 *     XmGroup2ByCL
 *     XmGroup3General
 *     XmGroup45General
 *     XmGroup7General
 *     XmGroup8BitOffset
 *     XmImulImmediate
 *     XmLoadSegment
 *     XmMoveGeneral
 *     XmMoveImmediate
 *     XmMoveSegment
 *     XmMoveXxGeneral
 *     XmPopGeneral
 *     XmSetccByte
 *     XmShiftDouble
 * Callees:
 *     longjmp
 *     x86BiosTranslateAddress
 *     XmEvaluateIndexSpecifier
 *     XmGetCodeByte
 *     XmGetLongImmediate
 *     XmGetRegisterAddress
 *     XmGetWordImmediate
 */

__int64 __fastcall XmEvaluateAddressSpecifier(__int64 a1, int *a2)
{
  unsigned int v3; // esi
  unsigned __int8 CodeByte; // al
  int v6; // ecx
  unsigned int v7; // r8d
  unsigned int v8; // edx
  unsigned int v9; // edx
  unsigned int v10; // edx
  unsigned int v11; // edx
  unsigned int v12; // edx
  unsigned int v13; // edx
  __int64 result; // rax
  unsigned int v15; // edx
  unsigned int v16; // edx
  unsigned int v17; // edx
  unsigned int v18; // edx
  __int64 v19; // r8
  unsigned int v20; // edx
  unsigned int v21; // edx
  unsigned int v22; // edx
  unsigned int v23; // edx
  unsigned int v24; // edx
  unsigned int v25; // edx
  unsigned __int16 v26; // cx
  unsigned int v27; // edx
  unsigned int v28; // edx
  unsigned __int16 WordImmediate; // ax
  unsigned int v30; // edx
  __int16 v31; // cx
  unsigned __int16 v32; // cx
  unsigned int v33; // edx
  unsigned int v34; // edx
  unsigned int v35; // edx
  unsigned int v36; // edx
  unsigned int v37; // edx
  unsigned int v38; // edx
  unsigned int v39; // eax
  int v40; // esi
  unsigned int v41; // edx
  unsigned int v42; // edx
  unsigned int v43; // edx
  unsigned int v44; // edx
  unsigned int v45; // edx
  unsigned int v46; // edx
  int LongImmediate; // esi
  int v48; // esi
  int v49; // esi
  int v50; // esi
  int v51; // esi
  int v52; // esi
  unsigned int v53; // edx
  unsigned int v54; // edx
  unsigned int v55; // edx
  unsigned int v56; // edx
  unsigned int v57; // edx
  unsigned int v58; // edx
  __int16 v59; // cx
  char v60; // al
  __int16 v61; // cx
  char v62; // al
  __int16 v63; // cx
  __int16 v64; // ax
  unsigned int v65; // edx
  unsigned int v66; // edx
  unsigned int v67; // edx
  unsigned int v68; // edx
  unsigned int v69; // edx
  unsigned int v70; // edx
  __int16 v71; // ax

  v3 = 0;
  CodeByte = XmGetCodeByte(a1);
  *(_BYTE *)(a1 + 142) = 0;
  v6 = CodeByte >> 6;
  v7 = CodeByte & 7;
  *a2 = (CodeByte >> 3) & 7;
  v8 = v7 | (8 * v6);
  if ( *(_BYTE *)(a1 + 137) )
  {
    if ( v8 > 0x10 )
    {
      if ( v8 > 0x18 )
      {
        goto LABEL_4;
      }
      if ( v8 == 24 )
      {
LABEL_12:
        *(_BYTE *)(a1 + 142) = 1;
        return XmGetRegisterAddress(a1, v7);
      }
      v53 = v8 - 17;
      if ( v53 )
      {
        v54 = v53 - 1;
        if ( v54 )
        {
          v55 = v54 - 1;
          if ( v55 )
          {
            v56 = v55 - 1;
            if ( !v56 )
            {
              goto LABEL_60;
            }
            v57 = v56 - 1;
            if ( v57 )
            {
              v58 = v57 - 1;
              if ( v58 )
              {
                if ( v58 != 1 )
                {
                  goto LABEL_22;
                }
                LongImmediate = XmGetLongImmediate(a1);
LABEL_77:
                v3 = *(_DWORD *)(a1 + 52) + LongImmediate;
                goto LABEL_22;
              }
              v48 = XmGetLongImmediate(a1);
LABEL_80:
              v3 = *(_DWORD *)(a1 + 48) + v48;
              goto LABEL_22;
            }
            v49 = XmGetLongImmediate(a1);
LABEL_83:
            v3 = *(_DWORD *)(a1 + 44) + v49;
            goto LABEL_42;
          }
          v50 = XmGetLongImmediate(a1);
LABEL_86:
          v3 = *(_DWORD *)(a1 + 36) + v50;
          goto LABEL_22;
        }
        v51 = XmGetLongImmediate(a1);
LABEL_89:
        v3 = *(_DWORD *)(a1 + 32) + v51;
        goto LABEL_22;
      }
      v52 = XmGetLongImmediate(a1);
    }
    else
    {
      if ( v8 == 16 )
      {
        v40 = XmGetLongImmediate(a1);
        goto LABEL_68;
      }
      if ( v8 <= 8 )
      {
        if ( v8 != 8 )
        {
          if ( !v8 )
          {
            v3 = *(_DWORD *)(a1 + 24);
            goto LABEL_22;
          }
          v33 = v8 - 1;
          if ( !v33 )
          {
            v3 = *(_DWORD *)(a1 + 28);
            goto LABEL_22;
          }
          v34 = v33 - 1;
          if ( !v34 )
          {
            v3 = *(_DWORD *)(a1 + 32);
            goto LABEL_22;
          }
          v35 = v34 - 1;
          if ( !v35 )
          {
            v3 = *(_DWORD *)(a1 + 36);
            goto LABEL_22;
          }
          v36 = v35 - 1;
          if ( v36 )
          {
            v37 = v36 - 1;
            if ( v37 )
            {
              v38 = v37 - 1;
              if ( v38 )
              {
                if ( v38 == 1 )
                {
                  v3 = *(_DWORD *)(a1 + 52);
                }
              }
              else
              {
                v3 = *(_DWORD *)(a1 + 48);
              }
              goto LABEL_22;
            }
            v39 = XmGetLongImmediate(a1);
            goto LABEL_61;
          }
LABEL_60:
          v39 = XmEvaluateIndexSpecifier(a1, v6);
LABEL_61:
          v3 = v39;
          goto LABEL_22;
        }
        v40 = XmGetCodeByte(a1);
LABEL_68:
        v3 = *(_DWORD *)(a1 + 24) + v40;
        goto LABEL_22;
      }
      v41 = v8 - 9;
      if ( v41 )
      {
        v42 = v41 - 1;
        if ( v42 )
        {
          v43 = v42 - 1;
          if ( v43 )
          {
            v44 = v43 - 1;
            if ( !v44 )
            {
              goto LABEL_60;
            }
            v45 = v44 - 1;
            if ( v45 )
            {
              v46 = v45 - 1;
              if ( v46 )
              {
                if ( v46 != 1 )
                {
                  goto LABEL_22;
                }
                LongImmediate = XmGetCodeByte(a1);
                goto LABEL_77;
              }
              v48 = XmGetCodeByte(a1);
              goto LABEL_80;
            }
            v49 = XmGetCodeByte(a1);
            goto LABEL_83;
          }
          v50 = XmGetCodeByte(a1);
          goto LABEL_86;
        }
        v51 = XmGetCodeByte(a1);
        goto LABEL_89;
      }
      v52 = XmGetCodeByte(a1);
    }
    v3 = *(_DWORD *)(a1 + 28) + v52;
    goto LABEL_22;
  }
  if ( v8 <= 0x10 )
  {
    if ( v8 == 16 )
    {
      v64 = *(_WORD *)(a1 + 48) + XmGetWordImmediate(a1);
      goto LABEL_134;
    }
    if ( v8 > 8 )
    {
      v21 = v8 - 9;
      if ( v21 )
      {
        v22 = v21 - 1;
        if ( v22 )
        {
          v23 = v22 - 1;
          if ( v23 )
          {
            v24 = v23 - 1;
            if ( v24 )
            {
              v25 = v24 - 1;
              if ( v25 )
              {
                v30 = v25 - 1;
                if ( !v30 )
                {
                  v31 = XmGetCodeByte(a1);
LABEL_40:
                  v32 = *(_WORD *)(a1 + 44) + v31;
LABEL_41:
                  v3 = v32;
                  goto LABEL_42;
                }
                if ( v30 != 1 )
                {
                  goto LABEL_22;
                }
                v59 = XmGetCodeByte(a1);
                goto LABEL_109;
              }
              v26 = *(_WORD *)(a1 + 52) + XmGetCodeByte(a1);
            }
            else
            {
              v26 = *(_WORD *)(a1 + 48) + XmGetCodeByte(a1);
            }
LABEL_37:
            v3 = v26;
            goto LABEL_22;
          }
          v62 = XmGetCodeByte(a1);
          v63 = *(_WORD *)(a1 + 52);
        }
        else
        {
          v62 = XmGetCodeByte(a1);
          v63 = *(_WORD *)(a1 + 48);
        }
        v32 = v62 + *(_WORD *)(a1 + 44) + v63;
        goto LABEL_41;
      }
      v60 = XmGetCodeByte(a1);
      v61 = *(_WORD *)(a1 + 52);
    }
    else
    {
      if ( v8 != 8 )
      {
        if ( v8 )
        {
          v15 = v8 - 1;
          if ( v15 )
          {
            v16 = v15 - 1;
            if ( v16 )
            {
              v17 = v16 - 1;
              if ( v17 )
              {
                v18 = v17 - 1;
                if ( !v18 )
                {
                  v3 = *(unsigned __int16 *)(a1 + 48);
                  goto LABEL_22;
                }
                v27 = v18 - 1;
                if ( !v27 )
                {
                  v3 = *(unsigned __int16 *)(a1 + 52);
                  goto LABEL_22;
                }
                v28 = v27 - 1;
                if ( v28 )
                {
                  if ( v28 == 1 )
                  {
                    v3 = *(unsigned __int16 *)(a1 + 36);
                  }
                  goto LABEL_22;
                }
                WordImmediate = XmGetWordImmediate(a1);
                goto LABEL_35;
              }
              v31 = *(_WORD *)(a1 + 52);
            }
            else
            {
              v31 = *(_WORD *)(a1 + 48);
            }
            goto LABEL_40;
          }
          v59 = *(_WORD *)(a1 + 52);
        }
        else
        {
          v59 = *(_WORD *)(a1 + 48);
        }
LABEL_109:
        v26 = *(_WORD *)(a1 + 36) + v59;
        goto LABEL_37;
      }
      v60 = XmGetCodeByte(a1);
      v61 = *(_WORD *)(a1 + 48);
    }
    v26 = v60 + *(_WORD *)(a1 + 36) + v61;
    goto LABEL_37;
  }
  if ( v8 <= 0x18 )
  {
    if ( v8 == 24 )
    {
      goto LABEL_12;
    }
    v65 = v8 - 17;
    if ( v65 )
    {
      v66 = v65 - 1;
      if ( v66 )
      {
        v67 = v66 - 1;
        if ( v67 )
        {
          v68 = v67 - 1;
          if ( v68 )
          {
            v69 = v68 - 1;
            if ( v69 )
            {
              v70 = v69 - 1;
              if ( v70 )
              {
                if ( v70 != 1 )
                {
                  goto LABEL_22;
                }
                v64 = XmGetWordImmediate(a1);
                goto LABEL_134;
              }
              v71 = XmGetWordImmediate(a1);
              goto LABEL_132;
            }
            WordImmediate = *(_WORD *)(a1 + 52) + XmGetWordImmediate(a1);
          }
          else
          {
            WordImmediate = *(_WORD *)(a1 + 48) + XmGetWordImmediate(a1);
          }
LABEL_35:
          v3 = WordImmediate;
          goto LABEL_22;
        }
        v71 = *(_WORD *)(a1 + 52) + XmGetWordImmediate(a1);
      }
      else
      {
        v71 = *(_WORD *)(a1 + 48) + XmGetWordImmediate(a1);
      }
LABEL_132:
      v3 = (unsigned __int16)(*(_WORD *)(a1 + 44) + v71);
LABEL_42:
      if ( !*(_BYTE *)(a1 + 140) )
      {
        *(_DWORD *)(a1 + 116) = 2;
      }
      goto LABEL_22;
    }
    v64 = *(_WORD *)(a1 + 52) + XmGetWordImmediate(a1);
LABEL_134:
    WordImmediate = *(_WORD *)(a1 + 36) + v64;
    goto LABEL_35;
  }
LABEL_4:
  v9 = v8 - 25;
  if ( !v9 )
  {
    goto LABEL_12;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    goto LABEL_12;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    goto LABEL_12;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    goto LABEL_12;
  }
  v13 = v12 - 1;
  if ( !v13 || v13 - 1 < 2 )
  {
    goto LABEL_12;
  }
LABEL_22:
  if ( *(_BYTE *)(a1 + 143) )
  {
    result = (unsigned __int16)v3;
    if ( *(_DWORD *)(a1 + 120) != 1 )
    {
      result = v3;
    }
    *(_DWORD *)(a1 + 128) = result;
  }
  else
  {
    v19 = *(unsigned int *)(a1 + 116);
    v20 = *(unsigned __int16 *)(a1 + 2 * v19 + 68);
    if ( v3 > v20 || v3 + *(_DWORD *)(a1 + 120) > v20 )
    {
      longjmp((_JBTYPE *)(a1 + 160), 14);
    }
    *(_DWORD *)(a1 + 128) = v3;
    return (__int64)x86BiosTranslateAddress(*(_WORD *)(a1 + 2 * v19 + 56), v3);
  }
  return result;
}
