/*
 * XREFs of sub_1800E6F10 @ 0x1800E6F10
 * Callers:
 *     sub_1800E4AF0 @ 0x1800E4AF0 (sub_1800E4AF0.c)
 *     sub_1800E4E20 @ 0x1800E4E20 (sub_1800E4E20.c)
 *     sub_1800ED22C @ 0x1800ED22C (sub_1800ED22C.c)
 *     sub_1800ED518 @ 0x1800ED518 (sub_1800ED518.c)
 * Callees:
 *     <none>
 */

_BYTE *__fastcall sub_1800E6F10(unsigned int a1, _BYTE *a2)
{
  _BYTE *v2; // r10
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rdi
  __int64 v10; // r9
  unsigned int v11; // edx
  unsigned int v12; // ebx
  __int64 v13; // rcx
  _BYTE *v14; // r10
  unsigned int v15; // r9d
  unsigned int v16; // ebx
  __int64 v17; // rcx
  __int64 v18; // r9
  __int64 v19; // r8
  __int64 v20; // rbx

  v2 = a2;
  if ( a1 < 0x2710 )
  {
    v4 = 2 * (a1 / 0x64);
    v5 = 2 * (a1 % 0x64);
    if ( a1 < 0x3E8 )
    {
      if ( a1 < 0x64 )
      {
        if ( a1 < 0xA )
        {
LABEL_8:
          v6 = (unsigned int)(v5 + 1);
          goto LABEL_21;
        }
LABEL_7:
        *v2++ = a00010203040506[v5];
        goto LABEL_8;
      }
    }
    else
    {
      *v2++ = a00010203040506[v4];
    }
    *v2++ = a00010203040506[(unsigned int)(v4 + 1)];
    goto LABEL_7;
  }
  if ( a1 < 0x5F5E100 )
  {
    v7 = 2 * (a1 / 0x2710 / 0x64);
    v8 = 2 * (a1 / 0x2710 % 0x64);
    v9 = 2 * (a1 % 0x2710 / 0x64);
    v10 = 2 * (a1 % 0x2710 % 0x64);
    if ( a1 < 0x989680 )
    {
      if ( a1 < 0xF4240 )
      {
        if ( a1 < 0x186A0 )
        {
LABEL_16:
          *v2 = a00010203040506[(unsigned int)(v8 + 1)];
          v2[1] = a00010203040506[v9];
          v2[2] = a00010203040506[(unsigned int)(v9 + 1)];
          v2[3] = a00010203040506[v10];
          v2 += 4;
          v6 = (unsigned int)(v10 + 1);
          goto LABEL_21;
        }
LABEL_15:
        *v2++ = a00010203040506[v8];
        goto LABEL_16;
      }
    }
    else
    {
      *a2 = a00010203040506[v7];
      v2 = a2 + 1;
    }
    *v2++ = a00010203040506[(unsigned int)(v7 + 1)];
    goto LABEL_15;
  }
  v11 = a1 / 0x5F5E100;
  v12 = a1 % 0x5F5E100;
  if ( a1 / 0x5F5E100 < 0xA )
  {
    *v2 = v11 + 48;
    v14 = v2 + 1;
  }
  else
  {
    v13 = 2 * v11;
    *v2 = a00010203040506[v13];
    v2[1] = a00010203040506[(unsigned int)(v13 + 1)];
    v14 = v2 + 2;
  }
  v15 = v12 / 0x2710;
  v16 = v12 % 0x2710;
  v17 = 2 * (v15 / 0x64);
  v18 = 2 * (v15 % 0x64);
  v19 = 2 * (v16 / 0x64);
  *v14 = a00010203040506[v17];
  v20 = 2 * (v16 % 0x64);
  v14[1] = a00010203040506[(unsigned int)(v17 + 1)];
  v14[2] = a00010203040506[v18];
  v14[3] = a00010203040506[(unsigned int)(v18 + 1)];
  v14[4] = a00010203040506[v19];
  v14[5] = a00010203040506[(unsigned int)(v19 + 1)];
  v14[6] = a00010203040506[v20];
  v2 = v14 + 7;
  v6 = (unsigned int)(v20 + 1);
LABEL_21:
  *v2 = a00010203040506[v6];
  return v2 + 1;
}
