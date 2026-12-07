/*
 * XREFs of ?__f2d@std@@YA?AU__floating_decimal_32@1@II@Z
 * Callers:
 *     ??$__f2s_buffered_n@D@std@@YA?AU?$pair@PEADW4errc@std@@@0@QEAD0MW4chars_format@0@@Z
 * Callees:
 *     ?__multipleOfPowerOf5@std@@YA_NII@Z
 */

__int64 __fastcall std::__f2d(int a1, unsigned int a2)
{
  int v2; // ebx
  int v3; // r8d
  int v4; // r9d
  char v5; // r11
  unsigned int v6; // r10d
  unsigned int v7; // ecx
  int v8; // eax
  __int64 v9; // rbp
  unsigned int v10; // r8d
  char v11; // r12
  char v12; // r14
  __int64 v13; // r13
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rdi
  unsigned __int64 v16; // r15
  unsigned __int64 v17; // rbp
  int v18; // r9d
  bool v19; // al
  unsigned int v20; // edx
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rax
  unsigned int v23; // r10d
  unsigned int v24; // r11d
  bool v25; // r13
  bool v26; // r8
  char v27; // cl
  bool v28; // cl
  __int64 j; // kr00_8
  unsigned int v30; // r8d
  __int64 i; // kr10_8
  unsigned int v32; // r8d
  bool v33; // zf
  int v35; // [rsp+24h] [rbp-64h]
  __int64 v36; // [rsp+28h] [rbp-60h]
  unsigned int v37; // [rsp+28h] [rbp-60h]
  bool v38; // [rsp+90h] [rbp+8h]
  char v39; // [rsp+98h] [rbp+10h]
  char v40; // [rsp+A0h] [rbp+18h]
  __int64 v41; // [rsp+A0h] [rbp+18h]
  unsigned int v42; // [rsp+A8h] [rbp+20h]

  v2 = 0;
  v3 = a1;
  v4 = -151;
  if ( a2 )
  {
    v4 = a2 - 152;
    a1 |= 0x800000u;
  }
  v5 = a1 & 1;
  v39 = a1 & 1;
  v6 = 4 * a1;
  v7 = 4 * a1 + 2;
  if ( v3 || a2 <= 1 )
  {
    v8 = 1;
    v40 = 1;
  }
  else
  {
    v8 = 0;
    v40 = 0;
  }
  v9 = v7;
  v38 = 0;
  v10 = v6 - v8 - 1;
  v11 = 0;
  v12 = 0;
  v36 = v7;
  if ( v4 < 0 )
  {
    v20 = (unsigned int)(-732923 * v4) >> 20;
    LODWORD(v13) = v20 + v4;
    v42 = v20 + v4;
    v35 = -(v20 + v4);
    v21 = (unsigned __int64)(&std::__FLOAT_POW5_SPLIT)[v35];
    v37 = -1217359 * (v20 + v4);
    v15 = (HIDWORD(v21) * v6 + (((unsigned int)v21 * (unsigned __int64)v6) >> 32)) >> ((unsigned __int8)v20
                                                                                     - (unsigned __int8)(v37 >> 19)
                                                                                     + 28);
    v22 = (HIDWORD(v21) * v9 + (((unsigned __int64)(unsigned int)v21 * v9) >> 32)) >> ((unsigned __int8)v20
                                                                                     - (unsigned __int8)(v37 >> 19)
                                                                                     + 28);
    LODWORD(v16) = v22;
    v17 = (v10 * HIDWORD(v21) + (((unsigned int)v21 * (unsigned __int64)v10) >> 32)) >> ((unsigned __int8)v20
                                                                                       - (unsigned __int8)(v37 >> 19)
                                                                                       + 28);
    if ( !v20 )
    {
      goto LABEL_37;
    }
    if ( ((int)v22 - 1) / 0xAu <= (unsigned int)v17 / 0xA )
    {
      v12 = (unsigned int)((v6 * ((unsigned __int64)(&std::__FLOAT_POW5_SPLIT)[v35 + 1] >> 32)
                          + ((v6 * (unsigned __int64)(unsigned int)(&std::__FLOAT_POW5_SPLIT)[v35 + 1]) >> 32)) >> ((unsigned __int8)v20 - (unsigned __int8)((v37 + 1217359) >> 19) + 27))
          % 0xA;
    }
    if ( v20 > 1 )
    {
      if ( v20 < 0x1F )
      {
        v18 = 0;
        if ( (((1 << (v20 - 1)) - 1) & v6) != 0 )
        {
          goto LABEL_43;
        }
        v11 = 1;
        goto LABEL_25;
      }
    }
    else
    {
LABEL_37:
      v11 = 1;
      if ( !v5 )
      {
        v19 = v40;
        goto LABEL_16;
      }
      LODWORD(v16) = v22 - 1;
    }
LABEL_40:
    v19 = 0;
LABEL_41:
    v18 = 0;
    if ( v19 )
    {
      goto LABEL_25;
    }
    goto LABEL_42;
  }
  v13 = (unsigned int)(78913 * v4) >> 18;
  v42 = (unsigned int)(78913 * v4) >> 18;
  v14 = (unsigned __int64)(&std::__FLOAT_POW5_INV_SPLIT)[v13];
  v15 = (HIDWORD(v14) * v6 + ((v6 * (unsigned __int64)(unsigned int)v14) >> 32)) >> ((unsigned __int8)v13
                                                                                   + (unsigned __int8)((unsigned int)(1217359 * v13) >> 19)
                                                                                   - (unsigned __int8)v4
                                                                                   + 27);
  v16 = (HIDWORD(v14) * v36 + ((v36 * (unsigned __int64)(unsigned int)v14) >> 32)) >> ((unsigned __int8)v13
                                                                                     + (unsigned __int8)((unsigned int)(1217359 * v13) >> 19)
                                                                                     - (unsigned __int8)v4
                                                                                     + 27);
  v17 = (v10 * HIDWORD(v14) + ((v10 * (unsigned __int64)(unsigned int)v14) >> 32)) >> ((unsigned __int8)v13
                                                                                     + (unsigned __int8)((unsigned int)(1217359 * v13) >> 19)
                                                                                     - (unsigned __int8)v4
                                                                                     + 27);
  if ( (_DWORD)v13 )
  {
    if ( ((int)v16 - 1) / 0xAu <= (unsigned int)v17 / 0xA )
    {
      v12 = (unsigned int)((v6 * ((unsigned __int64)(&std::__FLOAT_POW5_INV_SPLIT)[(unsigned int)(v13 - 1)] >> 32)
                          + ((v6
                            * (unsigned __int64)(unsigned int)(&std::__FLOAT_POW5_INV_SPLIT)[(unsigned int)(v13 - 1)]) >> 32)) >> ((unsigned __int8)v13 + (unsigned __int8)((unsigned int)(1217359 * (v13 - 1)) >> 19) - (unsigned __int8)v4 + 26))
          % 0xA;
    }
    if ( (unsigned int)v13 > 9 )
    {
      goto LABEL_40;
    }
  }
  if ( v6 != 5 * (v6 / 5) )
  {
    if ( !v5 )
    {
      v19 = std::__multipleOfPowerOf5(v10, v13);
LABEL_16:
      v38 = v19;
      goto LABEL_41;
    }
    LODWORD(v16) = v16 - std::__multipleOfPowerOf5(v6 + 2, v13);
    goto LABEL_40;
  }
  v11 = std::__multipleOfPowerOf5(v6, v13);
  v18 = 0;
LABEL_42:
  if ( !v11 )
  {
LABEL_43:
    v30 = (3435973837u * (unsigned __int64)(unsigned int)v17) >> 32;
    for ( i = 3435973837LL * (unsigned int)v16; ; i = 3435973837LL * (HIDWORD(i) >> 3) )
    {
      v32 = v30 >> 3;
      if ( HIDWORD(i) >> 3 <= v32 )
      {
        break;
      }
      LODWORD(v17) = v32;
      ++v18;
      v12 = (unsigned int)v15 % 0xA;
      LODWORD(v15) = (unsigned int)v15 / 0xA;
      v30 = (3435973837u * (unsigned __int64)v32) >> 32;
    }
    v33 = (_DWORD)v15 == (_DWORD)v17;
    goto LABEL_55;
  }
LABEL_25:
  v23 = (unsigned int)v17 / 0xA;
  v24 = (unsigned int)v16 / 0xA;
  if ( (unsigned int)v16 / 0xA > (unsigned int)v17 / 0xA )
  {
    v25 = v38;
    do
    {
      v26 = 0;
      v33 = (_DWORD)v17 == 10 * v23;
      v27 = 0;
      LODWORD(v17) = v23;
      if ( v33 )
      {
        v26 = v25;
      }
      v25 = v26;
      if ( !v12 )
      {
        v27 = v11;
      }
      v11 = v27;
      ++v18;
      v12 = (unsigned int)v15 % 0xA;
      LODWORD(v15) = (unsigned int)v15 / 0xA;
      v23 /= 0xAu;
      v24 /= 0xAu;
    }
    while ( v24 > v23 );
    LODWORD(v13) = v42;
    v38 = v26;
  }
  v28 = v38;
  if ( v38 )
  {
    for ( j = 3435973837LL * (unsigned int)v17; (_DWORD)v17 == 10 * (HIDWORD(j) >> 3); j = 3435973837LL
                                                                                         * (HIDWORD(j) >> 3) )
    {
      LODWORD(v17) = HIDWORD(j) >> 3;
      ++v18;
      v11 &= v12 == 0;
      v12 = (unsigned int)v15 % 0xA;
      LODWORD(v15) = (unsigned int)v15 / 0xA;
    }
    v28 = v38;
  }
  if ( v11 )
  {
    if ( v12 == 5 )
    {
      v12 = 5;
      if ( (v15 & 1) == 0 )
      {
        v12 = 4;
      }
    }
  }
  if ( (_DWORD)v15 == (_DWORD)v17 )
  {
    if ( v39 )
    {
      goto LABEL_57;
    }
    v33 = !v28;
LABEL_55:
    if ( !v33 )
    {
      goto LABEL_56;
    }
LABEL_57:
    v2 = 1;
    goto LABEL_58;
  }
LABEL_56:
  if ( (unsigned __int8)v12 >= 5u )
  {
    goto LABEL_57;
  }
LABEL_58:
  HIDWORD(v41) = v18 + v13;
  LODWORD(v41) = v2 + v15;
  return v41;
}
