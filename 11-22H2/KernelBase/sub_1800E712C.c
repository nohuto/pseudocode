/*
 * XREFs of sub_1800E712C @ 0x1800E712C
 * Callers:
 *     sub_1800E4A18 @ 0x1800E4A18 (sub_1800E4A18.c)
 *     sub_1800E4D70 @ 0x1800E4D70 (sub_1800E4D70.c)
 *     sub_1800ED154 @ 0x1800ED154 (sub_1800ED154.c)
 *     sub_1800ED468 @ 0x1800ED468 (sub_1800ED468.c)
 * Callees:
 *     <none>
 */

_BYTE *__fastcall sub_1800E712C(unsigned __int64 a1, _BYTE *a2)
{
  _BYTE *v2; // rsi
  __int64 v3; // r8
  __int64 v4; // rdx
  __int64 v5; // rax
  __int64 v6; // r11
  __int64 v7; // r8
  __int64 v8; // r10
  __int64 v9; // r9
  __int64 v10; // rax
  _BYTE *v11; // rsi
  _BYTE *v12; // rsi
  unsigned int v13; // r9d
  unsigned int v14; // r11d
  unsigned int v15; // r8d
  __int64 v16; // rdi
  __int64 v17; // r11
  __int64 v18; // r15
  __int64 v19; // r8
  unsigned int v20; // ebx
  __int64 v21; // r13
  __int64 v22; // rbx
  _BYTE *v23; // rsi
  _BYTE *v24; // r11
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // r15
  _BYTE *v27; // rsi
  __int64 v28; // rcx
  unsigned int v29; // edx
  __int64 v30; // r9
  _BYTE *v31; // rsi
  __int64 v32; // rcx
  unsigned __int64 v33; // rdi
  unsigned int v34; // r15d
  unsigned int v35; // r11d
  __int64 v36; // rcx
  __int64 v37; // r11
  __int64 v38; // r8
  __int64 v39; // rdi
  unsigned int v40; // ebx
  __int64 v41; // r9
  __int64 v42; // rbx
  __int64 v43; // r10
  __int64 v44; // r15
  _BYTE *v45; // rsi

  v2 = a2;
  if ( a1 >= 0x5F5E100 )
  {
    if ( a1 >= 0x2386F26FC10000LL )
    {
      v24 = a2 + 1;
      v25 = a1 / 0x2386F26FC10000LL;
      v26 = a1 % 0x2386F26FC10000LL;
      if ( (unsigned int)(a1 / 0x2386F26FC10000LL) >= 0xA )
      {
        if ( (unsigned int)v25 >= 0x64 )
        {
          v29 = (unsigned int)v25 / 0x64;
          v30 = 2 * ((unsigned int)v25 % 0x64);
          if ( (unsigned int)v25 >= 0x3E8 )
          {
            v32 = 2 * v29;
            *v2 = a00010203040506[v32];
            *v24 = a00010203040506[(unsigned int)(v32 + 1)];
            v24[1] = a00010203040506[v30];
            v31 = v24 + 2;
          }
          else
          {
            *v2 = v29 + 48;
            v31 = v24 + 1;
            *v24 = a00010203040506[v30];
          }
          *v31 = a00010203040506[(unsigned int)(v30 + 1)];
          v27 = v31 + 1;
        }
        else
        {
          v28 = (unsigned int)(2 * v25);
          *a2 = a00010203040506[v28];
          v27 = a2 + 2;
          *v24 = a00010203040506[(unsigned int)(v28 + 1)];
        }
      }
      else
      {
        *a2 = v25 + 48;
        v27 = a2 + 1;
      }
      v33 = v26 / 0x5F5E100;
      v34 = v26 % 0x5F5E100;
      v35 = (unsigned int)v33 / 0x2710;
      LODWORD(v33) = (unsigned int)v33 % 0x2710;
      v36 = 2 * (v35 / 0x64);
      v37 = 2 * (v35 % 0x64);
      v38 = 2 * ((unsigned int)v33 / 0x64);
      v39 = 2 * ((unsigned int)v33 % 0x64);
      v40 = v34 / 0x2710;
      v34 %= 0x2710u;
      v41 = 2 * (v40 / 0x64);
      v42 = 2 * (v40 % 0x64);
      v43 = 2 * (v34 / 0x64);
      *v27 = a00010203040506[v36];
      v44 = 2 * (v34 % 0x64);
      v45 = v27 + 1;
      *v45++ = a00010203040506[(unsigned int)(v36 + 1)];
      *v45++ = a00010203040506[v37];
      *v45++ = a00010203040506[(unsigned int)(v37 + 1)];
      *v45++ = a00010203040506[v38];
      *v45++ = a00010203040506[(unsigned int)(v38 + 1)];
      *v45++ = a00010203040506[v39];
      *v45++ = a00010203040506[(unsigned int)(v39 + 1)];
      *v45++ = a00010203040506[v41];
      *v45++ = a00010203040506[(unsigned int)(v41 + 1)];
      *v45++ = a00010203040506[v42];
      *v45++ = a00010203040506[(unsigned int)(v42 + 1)];
      *v45++ = a00010203040506[v43];
      *v45 = a00010203040506[(unsigned int)(v43 + 1)];
      v12 = v45 + 1;
      *v12 = a00010203040506[v44];
      v5 = (unsigned int)(v44 + 1);
      goto LABEL_43;
    }
    v13 = a1 % 0x5F5E100;
    v14 = (unsigned int)(a1 / 0x5F5E100) / 0x2710;
    v15 = (unsigned int)(a1 / 0x5F5E100) % 0x2710;
    v16 = 2 * (v14 / 0x64);
    v17 = 2 * (v14 % 0x64);
    v18 = 2 * (v15 / 0x64);
    v19 = 2 * (v15 % 0x64);
    v20 = v13 / 0x2710;
    v13 %= 0x2710u;
    v21 = 2 * (v20 / 0x64);
    v22 = 2 * (v20 % 0x64);
    v8 = 2 * (v13 / 0x64);
    v9 = 2 * (v13 % 0x64);
    if ( a1 < 0x38D7EA4C68000LL )
    {
      if ( a1 < 0x5AF3107A4000LL )
      {
        if ( a1 < 0x9184E72A000LL )
        {
          if ( a1 < 0xE8D4A51000LL )
          {
            if ( a1 < 0x174876E800LL )
            {
              if ( a1 < 0x2540BE400LL )
              {
                if ( a1 < 0x3B9ACA00 )
                {
LABEL_33:
                  *v2 = a00010203040506[(unsigned int)(v19 + 1)];
                  v23 = v2 + 1;
                  *v23++ = a00010203040506[v21];
                  *v23++ = a00010203040506[(unsigned int)(v21 + 1)];
                  *v23 = a00010203040506[v22];
                  v2 = v23 + 1;
                  v10 = (unsigned int)(v22 + 1);
                  goto LABEL_17;
                }
LABEL_32:
                *v2++ = a00010203040506[v19];
                goto LABEL_33;
              }
LABEL_30:
              *v2++ = a00010203040506[(unsigned int)(v18 + 1)];
              goto LABEL_32;
            }
LABEL_28:
            *v2++ = a00010203040506[v18];
            goto LABEL_30;
          }
LABEL_26:
          *v2++ = a00010203040506[(unsigned int)(v17 + 1)];
          goto LABEL_28;
        }
LABEL_24:
        *v2++ = a00010203040506[v17];
        goto LABEL_26;
      }
    }
    else
    {
      *a2 = a00010203040506[v16];
      v2 = a2 + 1;
    }
    *v2++ = a00010203040506[(unsigned int)(v16 + 1)];
    goto LABEL_24;
  }
  if ( (unsigned int)a1 >= 0x2710 )
  {
    v6 = 2 * ((unsigned int)a1 / 0x2710 / 0x64);
    v7 = 2 * ((unsigned int)a1 / 0x2710 % 0x64);
    v8 = 2 * ((unsigned int)a1 % 0x2710 / 0x64);
    v9 = 2 * ((unsigned int)a1 % 0x2710 % 0x64);
    if ( a1 < 0x989680 )
    {
      if ( a1 < 0xF4240 )
      {
        if ( a1 < 0x186A0 )
        {
LABEL_16:
          v10 = (unsigned int)(v7 + 1);
LABEL_17:
          *v2 = a00010203040506[v10];
          v11 = v2 + 1;
          *v11++ = a00010203040506[v8];
          *v11 = a00010203040506[(unsigned int)(v8 + 1)];
          v12 = v11 + 1;
          *v12 = a00010203040506[v9];
          v5 = (unsigned int)(v9 + 1);
LABEL_43:
          v2 = v12 + 1;
          goto LABEL_44;
        }
LABEL_15:
        *v2++ = a00010203040506[v7];
        goto LABEL_16;
      }
    }
    else
    {
      *a2 = a00010203040506[v6];
      v2 = a2 + 1;
    }
    *v2++ = a00010203040506[(unsigned int)(v6 + 1)];
    goto LABEL_15;
  }
  v3 = 2 * ((unsigned int)a1 / 0x64);
  v4 = 2 * ((unsigned int)a1 % 0x64);
  if ( (unsigned int)a1 >= 0x3E8 )
  {
    *v2++ = a00010203040506[v3];
LABEL_6:
    *v2++ = a00010203040506[(unsigned int)(v3 + 1)];
LABEL_8:
    *v2++ = a00010203040506[v4];
    goto LABEL_9;
  }
  if ( (unsigned int)a1 >= 0x64 )
    goto LABEL_6;
  if ( (unsigned int)a1 >= 0xA )
    goto LABEL_8;
LABEL_9:
  v5 = (unsigned int)(v4 + 1);
LABEL_44:
  *v2 = a00010203040506[v5];
  return v2 + 1;
}
