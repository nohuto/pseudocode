/*
 * XREFs of USBD_ValidateConfigurationDescriptorInternal @ 0x1C000B170
 * Callers:
 *     TryGetConfigDescriptor @ 0x1C0028370 (TryGetConfigDescriptor.c)
 * Callees:
 *     memset @ 0x1C000FFC0 (memset.c)
 */

__int64 __fastcall USBD_ValidateConfigurationDescriptorInternal(
        __int64 a1,
        unsigned int a2,
        unsigned __int16 a3,
        unsigned __int8 **a4)
{
  unsigned __int16 v4; // bp
  unsigned __int8 *v5; // r15
  unsigned __int8 *v6; // r8
  char v7; // r12
  int v8; // r13d
  __int16 v9; // r14
  unsigned int v10; // ecx
  int v11; // edx
  _WORD *Pool2; // rsi
  _BYTE *v13; // r10
  unsigned __int64 v14; // rdi
  unsigned __int8 *v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rax
  unsigned __int8 *v19; // r8
  __int64 v21; // rcx
  __int64 v22; // rbp
  __int64 v23; // r14
  int v24; // ecx
  _BYTE *P; // [rsp+70h] [rbp+8h]
  unsigned __int8 **v27; // [rsp+88h] [rbp+20h]
  __int16 v29; // [rsp+90h] [rbp+28h]

  v27 = a4;
  v4 = a3;
  v5 = (unsigned __int8 *)a1;
  v6 = 0LL;
  v7 = 1;
  v29 = 0;
  v8 = 0;
  v9 = 0;
  if ( a1 && a2 >= 9 && a4 )
  {
    if ( *(_BYTE *)a1 < 9u )
    {
      v8 = -1072693247;
    }
    else if ( *(_BYTE *)(a1 + 1) == 2 )
    {
      v10 = *(unsigned __int16 *)(a1 + 2);
      if ( v10 > a2 || (v11 = v5[4], v10 < 9 * (v11 + 1)) )
      {
        v8 = -1072693242;
        v5 += 2;
      }
      else
      {
        if ( v4 <= 1u || !(_BYTE)v11 )
          goto LABEL_30;
        Pool2 = (_WORD *)ExAllocatePool2(64LL, 516LL, 1130525525LL);
        if ( Pool2 )
        {
          P = (_BYTE *)ExAllocatePool2(64LL, 256LL, 1130525525LL);
          v13 = P;
          if ( P )
          {
            v14 = (unsigned __int64)&v5[*((unsigned __int16 *)v5 + 1)];
            v15 = v5 + 9;
            if ( (unsigned __int64)(v5 + 9) >= v14 )
            {
LABEL_24:
              if ( v9 == v5[4] )
              {
                v19 = 0LL;
              }
              else
              {
                v8 = -1072693241;
                v19 = v5;
              }
            }
            else
            {
              while ( v14 - (unsigned __int64)v15 >= 2 )
              {
                v16 = *v15;
                if ( (unsigned __int64)&v15[v16] > v14 )
                  goto LABEL_57;
                switch ( v15[1] )
                {
                  case 4u:
                    if ( (unsigned __int8)v16 < 9u || (_BYTE)v16 != 9 && v4 >= 3u )
                    {
LABEL_57:
                      v8 = -1072693247;
                      v19 = v15;
                      goto LABEL_26;
                    }
                    v21 = v15[2];
                    v19 = v15 + 2;
                    v22 = v15[3];
                    if ( v7 )
                    {
                      if ( (_BYTE)v22 )
                        goto LABEL_63;
                      v4 = a3;
                      v7 = 0;
                      *(_BYTE *)Pool2 = v21;
                      ++v9;
                      *(_WORD *)((char *)Pool2 + 1) = 256;
                      Pool2[257] = v15[4];
                      v13[v21] = 1;
                      v29 = v9;
                    }
                    else
                    {
                      if ( (_BYTE)v21 == *(_BYTE *)Pool2 )
                      {
                        v23 = v15[3];
                        if ( *((_BYTE *)Pool2 + v22 + 2) == 1
                          || *((_BYTE *)Pool2 + 1) >= (unsigned __int8)v22 && a3 >= 3u )
                        {
LABEL_63:
                          v8 = -1072693245;
                          v19 = v15 + 3;
                          goto LABEL_26;
                        }
                      }
                      else
                      {
                        if ( v13[v21] == 1 || *(_BYTE *)Pool2 > (unsigned __int8)v21 && a3 >= 3u )
                        {
                          v8 = -1072693245;
                          goto LABEL_26;
                        }
                        if ( (_BYTE)v22 )
                          goto LABEL_63;
                        v13[v21] = 1;
                        *(_BYTE *)Pool2 = v21;
                        v29 = v9 + 1;
                        memset(Pool2 + 1, 0, 0x100uLL);
                        v23 = 0LL;
                      }
                      if ( *((_BYTE *)Pool2 + 515) != *((_BYTE *)Pool2 + 514) && a3 >= 3u )
                      {
                        v8 = -1072693240;
                        v19 = v15;
                        goto LABEL_26;
                      }
                      memset(Pool2 + 129, 0, 0x100uLL);
                      v13 = P;
                      *((_BYTE *)Pool2 + 515) = 0;
                      *((_BYTE *)Pool2 + 514) = v15[4];
                      *((_BYTE *)Pool2 + v23 + 2) = 1;
                      v9 = v29;
                      *((_BYTE *)Pool2 + 1) = v22;
                      v4 = a3;
                    }
                    break;
                  case 5u:
                    if ( (unsigned __int8)v16 < 7u || (_BYTE)v16 != 7 && v4 >= 3u )
                      goto LABEL_57;
                    if ( v7 )
                    {
                      v8 = -1072693244;
                      v19 = v15;
                      goto LABEL_26;
                    }
                    v17 = v15[2];
                    if ( *((_BYTE *)Pool2 + v17 + 258) )
                    {
                      v8 = -1072693239;
                      v19 = v15 + 2;
                      goto LABEL_26;
                    }
                    *((_BYTE *)Pool2 + v17 + 258) = 1;
                    ++*((_BYTE *)Pool2 + 515);
                    break;
                  case 0xBu:
                    if ( (_BYTE)v16 != 8
                      || (v24 = v15[3], v24 + (unsigned int)v15[2] > 0x100)
                      || (unsigned __int8)v24 > v5[4]
                      || !(_BYTE)v24 )
                    {
                      v8 = -1072693243;
                      v19 = v15;
                      goto LABEL_26;
                    }
                    break;
                }
                v18 = *v15;
                if ( (_BYTE)v18 )
                {
                  v15 += v18;
                  if ( (unsigned __int64)v15 < v14 )
                    continue;
                }
                goto LABEL_24;
              }
              v8 = -1072693248;
              v19 = v15;
            }
          }
          else
          {
            v19 = v5;
            v8 = -1073737728;
          }
LABEL_26:
          v5 = v19;
          ExFreePoolWithTag(Pool2, 0);
          if ( P )
            ExFreePoolWithTag(P, 0);
          if ( v8 >= 0 )
          {
            a4 = v27;
            v6 = 0LL;
LABEL_30:
            *a4 = v6;
            return (unsigned int)v8;
          }
        }
        else
        {
          v8 = -1073737728;
        }
        a4 = v27;
      }
    }
    else
    {
      v8 = -1072693246;
      v5 = (unsigned __int8 *)(a1 + 1);
    }
    v6 = v5;
    goto LABEL_30;
  }
  return 3221237760LL;
}
