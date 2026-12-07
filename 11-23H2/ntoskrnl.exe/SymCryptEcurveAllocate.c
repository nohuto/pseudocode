/*
 * XREFs of SymCryptEcurveAllocate
 * Callers:
 *     HashpVerifyEcdsaSignature
 * Callees:
 *     SymCryptCallbackAlloc
 *     SymCryptCallbackFree
 *     SymCryptDigitsFromBits
 *     SymCryptEcpointCreate
 *     SymCryptEcpointSetValue
 *     SymCryptIntBitsizeOfValue
 *     SymCryptIntCreate
 *     SymCryptIntFromModulus
 *     SymCryptIntGetValueLsbits32
 *     SymCryptIntIsEqualUint32
 *     SymCryptIntSetValue
 *     SymCryptIntToModulus
 *     SymCryptModAdd
 *     SymCryptModDivPow2
 *     SymCryptModElementCreate
 *     SymCryptModElementSetValue
 *     SymCryptModElementSetValueUint32
 *     SymCryptModulusCreate
 *     SymCryptMontgomeryFillScratchSpaces
 *     SymCryptOfflinePrecomputation
 *     SymCryptShortWeierstrassFillScratchSpaces
 *     SymCryptSizeofEcpointEx
 *     SymCryptSizeofIntFromDigits
 *     SymCryptSizeofModulusFromDigits
 *     SymCryptTwistedEdwardsFillScratchSpaces
 *     SymCryptWipe
 */

unsigned __int64 __fastcall SymCryptEcurveAllocate(__int64 a1)
{
  unsigned int v2; // ecx
  unsigned __int64 v3; // r14
  unsigned int v4; // r13d
  unsigned int v5; // r12d
  __int64 v6; // rsi
  int v7; // r15d
  unsigned int v8; // eax
  unsigned __int64 v9; // rax
  __int64 v10; // rdi
  int v11; // eax
  unsigned int v12; // r8d
  int v13; // ecx
  int v14; // eax
  unsigned int v15; // ecx
  unsigned int v16; // edx
  unsigned int v17; // eax
  unsigned int v18; // ecx
  _DWORD *v19; // r12
  _DWORD *v20; // rax
  __int64 v21; // rax
  __int64 v22; // rdi
  unsigned int v23; // eax
  __int64 v24; // rbx
  unsigned __int8 *v25; // r15
  _DWORD *v26; // rax
  __int64 v27; // rbx
  unsigned __int8 *v28; // r15
  _DWORD *v29; // rax
  __int64 v30; // rax
  _DWORD *v31; // rbx
  unsigned __int8 *v32; // r15
  _DWORD *v33; // rax
  __int64 v34; // rax
  __int64 v35; // rdi
  unsigned int v36; // eax
  _DWORD *v37; // rbx
  unsigned __int8 *v38; // r15
  _DWORD *v39; // rax
  unsigned int v40; // ecx
  __int64 v41; // rbx
  unsigned __int8 *v42; // r15
  unsigned int v43; // edi
  int v44; // eax
  int v45; // eax
  int v46; // eax
  _BYTE *v47; // rax
  __int64 v48; // rbx
  __int64 v49; // rax
  unsigned int *v50; // rax
  __int64 v51; // rdi
  __int64 v52; // rsi
  __int64 v53; // rbx
  __int64 *v54; // rcx
  int v55; // eax
  unsigned int v56; // r8d
  int v57; // r9d
  __int64 v59; // [rsp+20h] [rbp-98h]
  int v60; // [rsp+50h] [rbp-68h]
  unsigned int v61; // [rsp+54h] [rbp-64h]
  unsigned int v62; // [rsp+58h] [rbp-60h]
  int v63; // [rsp+5Ch] [rbp-5Ch]
  int v64; // [rsp+60h] [rbp-58h]
  unsigned int v65; // [rsp+64h] [rbp-54h]
  unsigned __int64 v66; // [rsp+68h] [rbp-50h]
  unsigned __int64 v67; // [rsp+70h] [rbp-48h]
  char v68; // [rsp+C0h] [rbp+8h]
  unsigned int v69; // [rsp+D0h] [rbp+18h]
  unsigned int v70; // [rsp+D8h] [rbp+20h]
  unsigned __int8 *v71; // [rsp+D8h] [rbp+20h]

  v68 = 0;
  v2 = *(_DWORD *)(a1 + 12);
  v3 = 0LL;
  if ( v2 <= 0x80 && *(_DWORD *)(a1 + 16) <= 0x81u && *(_DWORD *)(a1 + 20) <= 2u && *(_DWORD *)(a1 + 24) <= 0x100u )
  {
    v4 = SymCryptDigitsFromBits(8 * v2);
    v5 = SymCryptDigitsFromBits(8 * *(_DWORD *)(a1 + 16));
    v60 = v5;
    v64 = SymCryptDigitsFromBits(8 * *(_DWORD *)(a1 + 20));
    v70 = SymCryptSizeofModulusFromDigits(v4);
    v61 = SymCryptSizeofModulusFromDigits(v5);
    v62 = SymCryptSizeofIntFromDigits(v64);
    v6 = (((unsigned int)(8 * *(_DWORD *)(a1 + 12)) >> 9) + ((((8 * *(_DWORD *)(a1 + 12)) & 0x1FFu) + 511) >> 9)) << 6;
    switch ( *(_DWORD *)(a1 + 4) )
    {
      case 1:
        v7 = 67;
        break;
      case 2:
        v7 = 84;
        break;
      case 3:
        v7 = 98;
        break;
      default:
        return v3;
    }
    v8 = SymCryptSizeofEcpointEx(v6, v7 & 0xF);
    v65 = v8;
    if ( (unsigned int)(*(_DWORD *)(a1 + 4) - 1) <= 1 )
    {
      v8 *= 16;
    }
    v9 = v70 + v61 + v62 + 672 + 2 * (_DWORD)v6 + v8;
    v63 = v9;
    v67 = v9;
    v3 = SymCryptCallbackAlloc((unsigned int)v9);
    if ( v3 )
    {
      v10 = v4 << 8;
      v11 = SymCryptSizeofEcpointEx(v6, 4);
      v12 = v10 + 64;
      v13 = 704 * v4 + 256;
      if ( (unsigned int)(v10 + 64) > (unsigned int)(v10 + 64)
                                    + (v4 << 6)
                                    + 64LL
                                    + 2 * ((unsigned __int64)(v4 << 6) + 64)
                                    + v10 )
      {
        v13 = v10 + 64;
      }
      v14 = v13 + v11;
      v15 = v5;
      if ( v4 > v5 )
      {
        v15 = v4;
      }
      v16 = v14 + 8 * v6;
      v17 = (v15 << 8) + 192;
      v18 = 16 * v15;
      if ( v18 > v17 )
      {
        v17 = v18;
      }
      if ( v16 > v17 )
      {
        v17 = v16;
      }
      if ( v17 > v12 )
      {
        v12 = v17;
      }
      v66 = v12;
      v69 = v12;
      v19 = (_DWORD *)SymCryptCallbackAlloc(v12);
      if ( !v19 )
      {
        goto LABEL_71;
      }
      *(_DWORD *)v3 = 1;
      *(_DWORD *)(v3 + 4) = *(_DWORD *)(a1 + 4);
      *(_DWORD *)(v3 + 8) = v7;
      *(_DWORD *)(v3 + 28) = v60;
      *(_DWORD *)(v3 + 16) = v4;
      *(_DWORD *)(v3 + 20) = *(_DWORD *)(a1 + 12);
      *(_DWORD *)(v3 + 32) = *(_DWORD *)(a1 + 16);
      *(_DWORD *)(v3 + 36) = v6;
      *(_DWORD *)(v3 + 40) = v63;
      v20 = SymCryptModulusCreate((_DWORD *)(v3 + 672), v70, v4);
      *(_QWORD *)(v3 + 616) = v20;
      if ( !v20 )
      {
        goto LABEL_70;
      }
      v21 = SymCryptIntFromModulus((__int64)v20);
      v22 = v21;
      if ( !v21 )
      {
        goto LABEL_70;
      }
      if ( (unsigned int)SymCryptIntSetValue((unsigned __int8 *)(a1 + 28), *(unsigned int *)(a1 + 12), 2, v21) )
      {
        goto LABEL_70;
      }
      v23 = SymCryptIntBitsizeOfValue(v22);
      *(_DWORD *)(v3 + 12) = v23;
      if ( v23 < 0x20 )
      {
        goto LABEL_70;
      }
      if ( (SymCryptIntGetValueLsbits32(v22) & 1) == 0 )
      {
        goto LABEL_70;
      }
      SymCryptIntToModulus(
        v22,
        *(_DWORD **)(v3 + 616),
        (unsigned int)(800 * *(_DWORD *)(a1 + 12)),
        9,
        (__int64)v19,
        v66);
      v24 = v70 + v3 + 672;
      v25 = (unsigned __int8 *)(*(unsigned int *)(a1 + 12) + a1 + 28);
      v26 = (_DWORD *)SymCryptModElementCreate(v24, (unsigned int)v6, *(_QWORD *)(v3 + 616));
      *(_QWORD *)(v3 + 632) = v26;
      if ( !v26 )
      {
        goto LABEL_70;
      }
      if ( (unsigned int)SymCryptModElementSetValue(
                           v25,
                           *(unsigned int *)(a1 + 12),
                           2,
                           *(_DWORD **)(v3 + 616),
                           v26,
                           v19,
                           v66) )
      {
        goto LABEL_70;
      }
      v27 = (unsigned int)v6 + v24;
      v28 = &v25[*(unsigned int *)(a1 + 12)];
      v29 = (_DWORD *)SymCryptModElementCreate(v27, (unsigned int)v6, *(_QWORD *)(v3 + 616));
      *(_QWORD *)(v3 + 640) = v29;
      if ( !v29 )
      {
        goto LABEL_70;
      }
      if ( (unsigned int)SymCryptModElementSetValue(
                           v28,
                           *(unsigned int *)(a1 + 12),
                           2,
                           *(_DWORD **)(v3 + 616),
                           v29,
                           v19,
                           v66) )
      {
        goto LABEL_70;
      }
      v30 = *(unsigned int *)(a1 + 12);
      v31 = (_DWORD *)((unsigned int)v6 + v27);
      v71 = &v28[v30];
      v32 = &v28[v30 + (unsigned int)(2 * v30)];
      v33 = SymCryptModulusCreate(v31, v61, v60);
      *(_QWORD *)(v3 + 624) = v33;
      if ( !v33 )
      {
        goto LABEL_70;
      }
      v34 = SymCryptIntFromModulus((__int64)v33);
      v35 = v34;
      if ( !v34 )
      {
        goto LABEL_70;
      }
      if ( (unsigned int)SymCryptIntSetValue(v32, *(unsigned int *)(a1 + 16), 2, v34) )
      {
        goto LABEL_70;
      }
      v36 = SymCryptIntBitsizeOfValue(v35);
      *(_DWORD *)(v3 + 24) = v36;
      if ( v36 < 0x20 )
      {
        goto LABEL_70;
      }
      if ( (SymCryptIntGetValueLsbits32(v35) & 1) == 0 )
      {
        goto LABEL_70;
      }
      SymCryptIntToModulus(v35, *(_DWORD **)(v3 + 624), 1LL, 9, (__int64)v19, v66);
      v37 = (_DWORD *)((char *)v31 + v61);
      v38 = &v32[*(unsigned int *)(a1 + 16)];
      v39 = SymCryptIntCreate(v37, v62, v64);
      *(_QWORD *)(v3 + 656) = v39;
      if ( !v39 )
      {
        goto LABEL_70;
      }
      if ( (unsigned int)SymCryptIntSetValue(v38, *(unsigned int *)(a1 + 20), 2, (__int64)v39) )
      {
        goto LABEL_70;
      }
      v40 = SymCryptIntBitsizeOfValue(*(_QWORD *)(v3 + 656)) - 1;
      *(_DWORD *)(v3 + 64) = v40;
      if ( v40 > 8 || !(unsigned int)SymCryptIntIsEqualUint32(*(_QWORD *)(v3 + 656), 1 << v40) )
      {
        goto LABEL_70;
      }
      v41 = (__int64)v37 + v62;
      v42 = &v38[*(unsigned int *)(a1 + 20)];
      v43 = 1;
      v44 = *(_DWORD *)(a1 + 4);
      switch ( v44 )
      {
        case 1:
          v45 = *(_DWORD *)(v3 + 24) + 1;
          *(_DWORD *)(v3 + 88) = 6;
          *(_DWORD *)(v3 + 96) = v45;
          *(_DWORD *)(v3 + 92) = 16;
          SymCryptShortWeierstrassFillScratchSpaces((_DWORD *)v3);
          break;
        case 2:
          v46 = *(_DWORD *)(v3 + 24) + 1;
          *(_DWORD *)(v3 + 88) = 6;
          *(_DWORD *)(v3 + 96) = v46;
          *(_DWORD *)(v3 + 92) = 16;
          SymCryptTwistedEdwardsFillScratchSpaces((unsigned int *)v3);
          break;
        case 3:
          SymCryptMontgomeryFillScratchSpaces(v3);
          break;
      }
      v47 = (_BYTE *)SymCryptEcpointCreate(v41, v65, v3);
      *(_QWORD *)(v3 + 648) = v47;
      if ( !v47 )
      {
        goto LABEL_70;
      }
      LODWORD(v59) = 2;
      if ( (unsigned int)SymCryptEcpointSetValue(
                           v3,
                           v71,
                           (unsigned int)(2 * *(_DWORD *)(a1 + 12)),
                           2,
                           v59,
                           v47,
                           1u,
                           v19,
                           v66) )
      {
        goto LABEL_70;
      }
      v48 = v65 + v41;
      if ( (unsigned int)(*(_DWORD *)(a1 + 4) - 1) <= 1 )
      {
        *(_QWORD *)(v3 + 104) = *(_QWORD *)(v3 + 648);
        if ( *(_DWORD *)(v3 + 92) > 1u )
        {
          while ( 1 )
          {
            v49 = SymCryptEcpointCreate(v48, v65, v3);
            *(_QWORD *)(v3 + 8LL * v43 + 104) = v49;
            if ( !v49 )
            {
              break;
            }
            v48 += v65;
            if ( ++v43 >= *(_DWORD *)(v3 + 92) )
            {
              goto LABEL_55;
            }
          }
LABEL_70:
          SymCryptWipe((__int64)v19, v66);
          SymCryptCallbackFree((__int64)v19);
          if ( !v68 )
          {
LABEL_71:
            SymCryptWipe(v3, v67);
            SymCryptCallbackFree(v3);
            return 0LL;
          }
          return v3;
        }
LABEL_55:
        SymCryptOfflinePrecomputation(v3, (__int64)v19, v66);
      }
      if ( *(_DWORD *)(a1 + 4) == 3 )
      {
        v50 = (unsigned int *)SymCryptModElementCreate((__int64)v19, (unsigned int)v6, *(_QWORD *)(v3 + 616));
        v51 = v69 - (unsigned int)v6;
        v52 = (__int64)v19 + v6;
        v53 = (__int64)v50;
        SymCryptModElementSetValueUint32(2u, *(_DWORD **)(v3 + 616), v50, v52, v51);
        SymCryptModAdd(*(_DWORD **)(v3 + 616), *(_QWORD *)(v3 + 632), v53, *(_QWORD *)(v3 + 632), v52, v51);
        SymCryptModDivPow2(
          *(_QWORD *)(v3 + 616),
          *(unsigned int **)(v3 + 632),
          2u,
          *(unsigned int **)(v3 + 632),
          v52,
          v51);
      }
      if ( *(_DWORD *)a1 == 2 )
      {
        v54 = (__int64 *)&v42[*(unsigned int *)(a1 + 24)];
      }
      else
      {
        v55 = *(_DWORD *)(a1 + 4);
        if ( v55 == 1 )
        {
          v54 = (__int64 *)SymCryptEcurveParamsV2ExtensionShortWeierstrass;
        }
        else if ( v55 == 2 )
        {
          v54 = (__int64 *)SymCryptEcurveParamsV2ExtensionTwistedEdwards[0];
        }
        else
        {
          v54 = 0LL;
          if ( v55 == 3 )
          {
            v54 = (__int64 *)SymCryptEcurveParamsV2ExtensionMontgomery;
          }
        }
      }
      *(_DWORD *)(v3 + 68) = *(_DWORD *)v54;
      v56 = *((_DWORD *)v54 + 1);
      *(_DWORD *)(v3 + 72) = v56;
      v57 = *((_DWORD *)v54 + 2);
      *(_DWORD *)(v3 + 76) = v57;
      *(_DWORD *)(v3 + 80) = *((_DWORD *)v54 + 3);
      if ( v56 <= 0x20 && (!v56 || v56 + v57 <= *(_DWORD *)(v3 + 24) + *(_DWORD *)(v3 + 64)) )
      {
        v68 = 1;
      }
      goto LABEL_70;
    }
  }
  return v3;
}
