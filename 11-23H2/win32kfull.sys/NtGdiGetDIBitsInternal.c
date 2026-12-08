/*
 * XREFs of NtGdiGetDIBitsInternal
 * Callers:
 *     <none>
 * Callees:
 *     ?GreGetDIBitsInternalImpl@@YAHPEAUHDC__@@PEAUHBITMAP__@@IIAEAV?$umptr_w@E@@PEAUtagBITMAPINFO@@III@Z
 *     ?init_probe@?$umptr_w@E@@SA?AV1@PEAE_K1@Z
 *     __security_check_cookie
 *     GreGetBitmapBitsSize
 *     memmove
 */

__int64 __fastcall NtGdiGetDIBitsInternal(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        volatile void *a5,
        unsigned int *Address,
        unsigned int a7,
        unsigned int a8)
{
  unsigned int DIBitsInternalImpl; // r15d
  volatile void *v9; // r12
  unsigned int v10; // esi
  unsigned int v11; // edx
  unsigned int v12; // r11d
  int v13; // edi
  unsigned __int16 v14; // ax
  unsigned int v15; // ecx
  unsigned int v16; // r8d
  unsigned int v17; // r8d
  unsigned int v18; // r14d
  struct tagBITMAPINFO *v19; // rdi
  unsigned int v20; // edx
  unsigned int v21; // r13d
  int v22; // r11d
  WORD biHeight_high; // ax
  unsigned int biClrUsed; // ecx
  DWORD biCompression; // r9d
  unsigned int v26; // r8d
  unsigned int v27; // eax
  unsigned int v28; // r13d
  unsigned int biHeight; // edx
  unsigned int v30; // ecx
  unsigned int v31; // edx
  int v32; // eax
  __int64 inited; // rax
  unsigned int biWidth_high; // eax
  unsigned int v35; // ecx
  unsigned int v36; // eax
  unsigned int BitmapBitsSize; // [rsp+78h] [rbp-100h]
  int v41; // [rsp+80h] [rbp-F8h]
  __int64 v42; // [rsp+A0h] [rbp-D8h] BYREF
  __int64 v43; // [rsp+A8h] [rbp-D0h]
  __int64 v44; // [rsp+B0h] [rbp-C8h]
  __int16 v45; // [rsp+B8h] [rbp-C0h]
  __int64 v46; // [rsp+C0h] [rbp-B8h]
  __int64 v47; // [rsp+C8h] [rbp-B0h]
  int v48[2]; // [rsp+D0h] [rbp-A8h]
  int v49[2]; // [rsp+D8h] [rbp-A0h]
  unsigned int *v50; // [rsp+E0h] [rbp-98h]
  _BYTE v51[24]; // [rsp+E8h] [rbp-90h] BYREF
  __int16 v52; // [rsp+100h] [rbp-78h]
  _DWORD v53[8]; // [rsp+108h] [rbp-70h] BYREF
  __int64 v54; // [rsp+128h] [rbp-50h]

  v46 = a2;
  v47 = a1;
  *(_QWORD *)v48 = a1;
  *(_QWORD *)v49 = a2;
  v50 = Address;
  BitmapBitsSize = a8;
  DIBitsInternalImpl = 0;
  v41 = 1;
  memset(v51, 0, sizeof(v51));
  v52 = 0;
  v42 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  v45 = 0;
  memset(v53, 0, sizeof(v53));
  v54 = 0LL;
  if ( a7 <= 2 && Address && a2 )
  {
    v9 = 0LL;
    if ( a4 )
    {
      v9 = a5;
    }
    v10 = *Address;
    ProbeForWrite(Address, *Address, 1u);
    if ( !v9 )
    {
      if ( v10 == 12 && !*((_WORD *)Address + 5) )
      {
        v18 = 12;
        goto LABEL_72;
      }
      if ( v10 < 0x28 )
      {
LABEL_12:
        v11 = a7;
        if ( v10 == 12 )
        {
          v12 = 12;
          v13 = 3;
          v14 = *((_WORD *)Address + 5);
          v15 = 0;
          v16 = 0;
        }
        else
        {
          if ( v10 < 0x28 )
          {
            goto LABEL_97;
          }
          v12 = v10;
          v13 = 4;
          v14 = *((_WORD *)Address + 7);
          v15 = Address[8];
          v16 = Address[4];
        }
        switch ( v16 )
        {
          case 3u:
            if ( a7 == 1 )
            {
              v11 = 0;
            }
            if ( v14 != 32 && v14 != 16 )
            {
              goto LABEL_97;
            }
            if ( v10 <= 0x28 )
            {
              v17 = 3;
              v15 = 3;
              goto LABEL_21;
            }
            v17 = 0;
            goto LABEL_81;
          case 0u:
            if ( v14 > 8u )
            {
              goto LABEL_77;
            }
            if ( v14 == 1 )
            {
LABEL_90:
              v17 = 2;
              break;
            }
            if ( v14 != 4 )
            {
              if ( v14 != 8 )
              {
LABEL_77:
                if ( a7 == 1 )
                {
                  v11 = 0;
                }
                v17 = 0;
                if ( v14 != 32 && v14 != 16 && v14 != 24 )
                {
                  goto LABEL_97;
                }
                break;
              }
LABEL_101:
              v17 = 256;
              break;
            }
LABEL_120:
            v17 = 16;
            break;
          case 0xAu:
            switch ( v14 )
            {
              case 1u:
                goto LABEL_90;
              case 4u:
                goto LABEL_120;
              case 8u:
                goto LABEL_101;
            }
            if ( v14 != 32 )
            {
              goto LABEL_97;
            }
            v17 = 0;
            break;
          case 2u:
          case 0xCu:
            if ( v14 != 4 )
            {
              goto LABEL_97;
            }
            goto LABEL_120;
          case 1u:
          case 0xBu:
            if ( v14 != 8 )
            {
              goto LABEL_97;
            }
            v17 = 256;
            break;
          default:
            if ( v16 - 4 > 1 )
            {
              goto LABEL_97;
            }
            v17 = 0;
            break;
        }
        if ( v15 )
        {
LABEL_21:
          if ( v15 <= v17 )
          {
            goto LABEL_22;
          }
        }
LABEL_81:
        v15 = v17;
LABEL_22:
        if ( v11 == 1 )
        {
          v13 = 2;
        }
        else if ( v11 == 2 )
        {
          v13 = 0;
        }
        v18 = (v13 * v15 + v12 + 3) & 0xFFFFFFFC;
        if ( v18 >= v12 )
        {
LABEL_26:
          if ( !v18 )
          {
LABEL_73:
            v19 = (struct tagBITMAPINFO *)v53;
            goto LABEL_74;
          }
          v19 = (struct tagBITMAPINFO *)Win32AllocPoolZInit(v18, 1886221383LL);
          if ( !v19 )
          {
LABEL_74:
            v28 = a4;
            goto LABEL_60;
          }
          if ( (unsigned int *)((char *)Address + v18) < Address || (unsigned __int64)Address + v18 > MmUserProbeAddress )
          {
            *(_BYTE *)MmUserProbeAddress = 0;
          }
          memmove(v19, Address, v18);
          v19->bmiHeader.biSize = v10;
          v20 = a7;
          if ( v10 == 12 )
          {
            v26 = 3;
            v22 = 3;
            biHeight_high = HIWORD(v19->bmiHeader.biHeight);
            biClrUsed = 0;
            biCompression = 0;
            v21 = 12;
          }
          else
          {
            if ( v10 < 0x28 )
            {
              goto LABEL_125;
            }
            v21 = v10;
            v22 = 4;
            biHeight_high = v19->bmiHeader.biBitCount;
            biClrUsed = v19->bmiHeader.biClrUsed;
            biCompression = v19->bmiHeader.biCompression;
            v26 = 3;
          }
          switch ( biCompression )
          {
            case 3u:
              if ( a7 == 1 )
              {
                v20 = 0;
              }
              if ( biHeight_high != 32 && biHeight_high != 16 )
              {
                goto LABEL_125;
              }
              if ( v10 <= 0x28 )
              {
                biClrUsed = 3;
                goto LABEL_39;
              }
              v26 = 0;
              goto LABEL_88;
            case 0u:
              if ( biHeight_high > 8u )
              {
                goto LABEL_84;
              }
              if ( biHeight_high == 1 )
              {
LABEL_92:
                v26 = 2;
                break;
              }
              if ( biHeight_high != 4 )
              {
                if ( biHeight_high != 8 )
                {
LABEL_84:
                  if ( a7 == 1 )
                  {
                    v20 = 0;
                  }
                  v26 = 0;
                  if ( biHeight_high != 32 && biHeight_high != 16 && biHeight_high != 24 )
                  {
                    goto LABEL_125;
                  }
                  break;
                }
LABEL_129:
                v26 = 256;
                break;
              }
LABEL_148:
              v26 = 16;
              break;
            case 0xAu:
              switch ( biHeight_high )
              {
                case 1u:
                  goto LABEL_92;
                case 4u:
                  goto LABEL_148;
                case 8u:
                  goto LABEL_129;
              }
              if ( biHeight_high != 32 )
              {
                goto LABEL_125;
              }
              v26 = 0;
              break;
            case 2u:
            case 0xCu:
              if ( biHeight_high != 4 )
              {
                goto LABEL_125;
              }
              goto LABEL_148;
            case 1u:
            case 0xBu:
              if ( biHeight_high != 8 )
              {
                goto LABEL_125;
              }
              v26 = 256;
              break;
            default:
              if ( biCompression - 4 > 1 )
              {
                goto LABEL_125;
              }
              v26 = 0;
              break;
          }
          if ( biClrUsed )
          {
LABEL_39:
            if ( biClrUsed <= v26 )
            {
              goto LABEL_40;
            }
          }
LABEL_88:
          biClrUsed = v26;
LABEL_40:
          if ( v20 == 1 )
          {
            v22 = 2;
          }
          else if ( v20 == 2 )
          {
            v22 = 0;
          }
          v27 = (v22 * biClrUsed + v21 + 3) & 0xFFFFFFFC;
          if ( v27 >= v21 )
          {
LABEL_44:
            if ( v27 != v18 )
            {
              v28 = a4;
              goto LABEL_70;
            }
            if ( v10 >= 0x28 )
            {
              v19->bmiHeader.biClrUsed = 0;
            }
            v28 = a4;
            if ( !a4 )
            {
LABEL_60:
              if ( !v18 || !v9 || !v19 )
              {
                goto LABEL_161;
              }
              if ( v19->bmiHeader.biSize < 0x28 || v19->bmiHeader.biCompression - 1 > 1 || v19->bmiHeader.biSizeImage )
              {
                if ( !a8 )
                {
                  BitmapBitsSize = GreGetBitmapBitsSize(v19);
                }
                if ( BitmapBitsSize )
                {
                  inited = umptr_w<unsigned char>::init_probe((__int64)v51, v9, BitmapBitsSize, 4u);
                  v42 = *(_QWORD *)inited;
                  v43 = *(_QWORD *)(inited + 8);
                  v44 = *(_QWORD *)(inited + 16);
                  v45 = *(_WORD *)(inited + 24);
                }
                if ( v42 )
                {
LABEL_161:
                  if ( (!v42 || !v41) && v18 )
                  {
                    if ( !v19 )
                    {
                      return DIBitsInternalImpl;
                    }
                    DIBitsInternalImpl = GreGetDIBitsInternalImpl(
                                           v47,
                                           v46,
                                           a3,
                                           v28,
                                           (__int64)&v42,
                                           &v19->bmiHeader.biSize,
                                           a7,
                                           BitmapBitsSize,
                                           v18);
                    if ( DIBitsInternalImpl )
                    {
                      memmove(Address, v19, v18);
                    }
                  }
                  if ( v19 )
                  {
                    if ( v19 != (struct tagBITMAPINFO *)v53 )
                    {
                      Win32FreePool(v19);
                    }
                  }
                  return DIBitsInternalImpl;
                }
              }
LABEL_70:
              v18 = 0;
              goto LABEL_161;
            }
            if ( v10 < 0x28 )
            {
              biWidth_high = HIWORD(v19->bmiHeader.biWidth);
              v35 = a3;
              if ( biWidth_high < a3 )
              {
                v35 = HIWORD(v19->bmiHeader.biWidth);
              }
              a3 = v35;
              v36 = biWidth_high - v35;
              if ( v36 < a4 )
              {
                v28 = v36;
              }
              if ( LOWORD(v19->bmiHeader.biWidth) )
              {
                if ( LOWORD(v19->bmiHeader.biHeight) )
                {
                  v32 = 0;
                  if ( HIWORD(v19->bmiHeader.biHeight) )
                  {
                    goto LABEL_59;
                  }
                }
              }
            }
            else
            {
              biHeight = -v19->bmiHeader.biHeight;
              if ( v19->bmiHeader.biHeight >= 0 )
              {
                biHeight = v19->bmiHeader.biHeight;
              }
              v30 = a3;
              if ( biHeight < a3 )
              {
                v30 = biHeight;
              }
              a3 = v30;
              v31 = biHeight - v30;
              if ( v31 < a4 )
              {
                v28 = v31;
              }
              if ( v19->bmiHeader.biWidth && v19->bmiHeader.biPlanes && v19->bmiHeader.biBitCount )
              {
                v32 = 0;
LABEL_59:
                v41 = v32;
                goto LABEL_60;
              }
            }
            v32 = 1;
            goto LABEL_59;
          }
LABEL_125:
          v27 = 0;
          goto LABEL_44;
        }
LABEL_97:
        v18 = 0;
        goto LABEL_26;
      }
      if ( !*((_WORD *)Address + 7) )
      {
        v18 = 40;
LABEL_72:
        memmove(v53, Address, v18);
        v53[0] = v18;
        goto LABEL_73;
      }
    }
    if ( v10 == 40 )
    {
      Address[8] = 0;
    }
    goto LABEL_12;
  }
  return 0LL;
}
