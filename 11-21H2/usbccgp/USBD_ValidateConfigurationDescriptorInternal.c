/*
 * XREFs of USBD_ValidateConfigurationDescriptorInternal @ 0x1C0009C30
 * Callers:
 *     TryGetConfigDescriptor @ 0x1C0028260 (TryGetConfigDescriptor.c)
 * Callees:
 *     memset @ 0x1C000FB00 (memset.c)
 */

__int64 __fastcall USBD_ValidateConfigurationDescriptorInternal(
        __int64 a1,
        unsigned int a2,
        unsigned __int16 a3,
        unsigned __int8 **a4)
{
  unsigned __int8 *v4; // r13
  unsigned __int8 *v5; // r14
  int v6; // edi
  __int16 v7; // r12
  char v8; // r15
  unsigned int v9; // ecx
  int v10; // edx
  _BYTE *Pool2; // rsi
  _BYTE *v12; // r10
  unsigned __int64 v13; // rdi
  unsigned __int8 *v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rax
  void *v18; // rcx
  __int64 v20; // rcx
  __int64 v21; // rbp
  int v22; // ecx
  _BYTE *P; // [rsp+60h] [rbp+8h]
  unsigned __int8 **v25; // [rsp+78h] [rbp+20h]

  v25 = a4;
  v4 = 0LL;
  v5 = (unsigned __int8 *)a1;
  v6 = 0;
  v7 = 0;
  v8 = 1;
  if ( a1 && a2 >= 9 && a4 )
  {
    if ( *(_BYTE *)a1 < 9u )
    {
      v6 = -1072693247;
    }
    else
    {
      if ( *(_BYTE *)(a1 + 1) == 2 )
      {
        v9 = *(unsigned __int16 *)(a1 + 2);
        if ( v9 > a2 || (v10 = v5[4], v9 < 9 * (v10 + 1)) )
        {
          v6 = -1072693242;
          v5 += 2;
          goto LABEL_47;
        }
        if ( a3 <= 1u || !(_BYTE)v10 )
          goto LABEL_28;
        Pool2 = (_BYTE *)ExAllocatePool2(64LL, 516LL, 1130525525LL);
        if ( Pool2 )
        {
          P = (_BYTE *)ExAllocatePool2(64LL, 256LL, 1130525525LL);
          v12 = P;
          if ( P )
          {
            v13 = (unsigned __int64)&v5[*((unsigned __int16 *)v5 + 1)];
            v14 = v5 + 9;
            if ( (unsigned __int64)(v5 + 9) >= v13 )
            {
LABEL_24:
              v18 = Pool2;
              if ( v7 == v5[4] )
              {
                ExFreePoolWithTag(Pool2, 0);
                v6 = 0;
                v5 = 0LL;
                goto LABEL_26;
              }
              v6 = -1072693241;
            }
            else
            {
              while ( v13 - (unsigned __int64)v14 >= 2 )
              {
                v15 = *v14;
                if ( (unsigned __int64)&v14[v15] > v13 )
                  goto LABEL_57;
                switch ( v14[1] )
                {
                  case 4u:
                    if ( (unsigned __int8)v15 < 9u || (_BYTE)v15 != 9 && a3 >= 3u )
                    {
LABEL_57:
                      v6 = -1072693247;
                      v5 = v14;
                      ExFreePoolWithTag(Pool2, 0);
                      goto LABEL_26;
                    }
                    v20 = v14[2];
                    v21 = v14[3];
                    if ( v8 )
                    {
                      if ( (_BYTE)v21 )
                        goto LABEL_61;
                      *Pool2 = v20;
                      v8 = 0;
                      *(_WORD *)(Pool2 + 1) = 256;
                      ++v7;
                      *((_WORD *)Pool2 + 257) = v14[4];
                      v12[v20] = 1;
                    }
                    else
                    {
                      if ( (_BYTE)v20 == *Pool2 )
                      {
                        if ( Pool2[v21 + 2] == 1 || Pool2[1] >= (unsigned __int8)v21 && a3 >= 3u )
                        {
LABEL_61:
                          v6 = -1072693245;
                          v5 = v14 + 3;
                          goto LABEL_71;
                        }
                      }
                      else
                      {
                        if ( v12[v20] == 1 || *Pool2 > (unsigned __int8)v20 && a3 >= 3u )
                        {
                          v6 = -1072693245;
                          v5 = v14 + 2;
                          goto LABEL_71;
                        }
                        if ( (_BYTE)v21 )
                        {
                          v6 = -1072693245;
                          v5 = v14 + 3;
                          goto LABEL_71;
                        }
                        v12[v20] = 1;
                        ++v7;
                        *Pool2 = v20;
                        memset(Pool2 + 2, 0, 0x100uLL);
                      }
                      if ( Pool2[515] != Pool2[514] && a3 >= 3u )
                      {
                        v6 = -1072693240;
                        goto LABEL_70;
                      }
                      memset(Pool2 + 258, 0, 0x100uLL);
                      v12 = P;
                      Pool2[515] = 0;
                      Pool2[514] = v14[4];
                      Pool2[v21 + 2] = 1;
                      Pool2[1] = v21;
                    }
                    break;
                  case 5u:
                    if ( (unsigned __int8)v15 < 7u || (_BYTE)v15 != 7 && a3 >= 3u )
                    {
                      v6 = -1072693247;
                      goto LABEL_70;
                    }
                    if ( v8 )
                    {
                      v6 = -1072693244;
                      goto LABEL_70;
                    }
                    v16 = v14[2];
                    if ( Pool2[v16 + 258] )
                    {
                      v6 = -1072693239;
                      v5 = v14 + 2;
                      goto LABEL_71;
                    }
                    Pool2[v16 + 258] = 1;
                    ++Pool2[515];
                    break;
                  case 0xBu:
                    if ( (_BYTE)v15 != 8
                      || (v22 = v14[3], v22 + (unsigned int)v14[2] > 0x100)
                      || (unsigned __int8)v22 > v5[4]
                      || !(_BYTE)v22 )
                    {
                      v6 = -1072693243;
                      goto LABEL_70;
                    }
                    break;
                }
                v17 = *v14;
                if ( (_BYTE)v17 )
                {
                  v14 += v17;
                  if ( (unsigned __int64)v14 < v13 )
                    continue;
                }
                goto LABEL_24;
              }
              v6 = -1072693248;
LABEL_70:
              v5 = v14;
LABEL_71:
              v18 = Pool2;
            }
            ExFreePoolWithTag(v18, 0);
LABEL_26:
            ExFreePoolWithTag(P, 0);
            if ( v6 >= 0 )
            {
              a4 = v25;
LABEL_28:
              *a4 = v4;
              return (unsigned int)v6;
            }
            goto LABEL_46;
          }
          v6 = -1073737728;
          ExFreePoolWithTag(Pool2, 0);
        }
        else
        {
          v6 = -1073737728;
        }
LABEL_46:
        a4 = v25;
        goto LABEL_47;
      }
      v6 = -1072693246;
      v5 = (unsigned __int8 *)(a1 + 1);
    }
LABEL_47:
    v4 = v5;
    goto LABEL_28;
  }
  return 3221237760LL;
}
