/*
 * XREFs of ?bCreateHTPalette@PALMEMOBJ@@QEAAHJPEAU_GDIINFO@@@Z
 * Callers:
 *     ?bEnableHalftone@PDEVOBJ@@QEAAHPEAUtagCOLORADJUSTMENT@@@Z
 *     EngHTBlt
 * Callees:
 *     __security_check_cookie
 *     HT_Get8BPPMaskPalette
 */

_BOOL8 __fastcall PALMEMOBJ::bCreateHTPalette(PALMEMOBJ *this, int a2, struct _GDIINFO *a3)
{
  ULONG ulPrimaryOrder; // r9d
  int v6; // eax
  int v7; // r8d
  int v8; // ecx
  int v9; // edx
  int v10; // r8d
  int v12; // r12d
  int v13; // edx
  int v14; // edx
  unsigned int v15; // r15d
  tagPALETTEENTRY *v16; // rax
  tagPALETTEENTRY *v17; // rdi
  ULONG v18; // r8d
  __int64 i; // rdx
  char v20; // cl
  __int64 j; // rdx
  char v22; // cl
  __int64 k; // rdx
  char v24; // cl
  __int64 m; // rax
  __int64 GreenGamma; // [rsp+20h] [rbp-60h]
  __int64 BlueGamma; // [rsp+28h] [rbp-58h]
  __int64 v28; // [rsp+30h] [rbp-50h]
  __int64 v29; // [rsp+38h] [rbp-48h]
  __int64 v30; // [rsp+40h] [rbp-40h]
  _OWORD v31[2]; // [rsp+50h] [rbp-30h] BYREF

  if ( (unsigned int)(a2 - 5) <= 2 )
  {
    ulPrimaryOrder = a3->ulPrimaryOrder;
    v6 = 31;
    v7 = 992;
    if ( a2 != 5 )
    {
      v6 = 255;
      v7 = 65280;
    }
    v8 = 31744;
    if ( a2 != 5 )
    {
      v8 = 16711680;
    }
    v9 = v7;
    if ( (ulPrimaryOrder & 1) != 0 )
    {
      v9 = v6;
      v6 = v7;
    }
    if ( (ulPrimaryOrder & 2) != 0 )
    {
      v10 = v9;
      v9 = v8;
    }
    else
    {
      v10 = v8;
      if ( (ulPrimaryOrder & 4) != 0 )
      {
        v10 = v6;
        v6 = v8;
      }
    }
    LODWORD(v30) = 1;
    LODWORD(v29) = 1049088;
    LODWORD(v28) = v6;
    LODWORD(BlueGamma) = v9;
    LODWORD(GreenGamma) = v10;
    return (unsigned int)PALMEMOBJ::bCreatePalette((__int64)this, 2LL, 0LL, 0LL, GreenGamma, BlueGamma, v28, v29, v30) != 0;
  }
  v12 = 0;
  if ( a2 )
  {
    v13 = a2 - 2;
    if ( !v13 )
    {
      goto LABEL_24;
    }
    v14 = v13 - 1;
    if ( !v14 )
    {
      v15 = 16;
      v17 = (tagPALETTEENTRY *)&unk_1C032E4A0;
      goto LABEL_40;
    }
    if ( v14 == 1 )
    {
      v15 = HT_Get8BPPMaskPalette(
              0LL,
              a3->flHTFlags & 8,
              HIBYTE(a3->flHTFlags),
              a3->ciDevice.RedGamma,
              a3->ciDevice.GreenGamma,
              a3->ciDevice.BlueGamma);
      if ( !(4 * v15) )
      {
        return 0LL;
      }
      v16 = (tagPALETTEENTRY *)Win32AllocPool(4 * v15, 1818316871LL);
      v17 = v16;
      if ( !v16 )
      {
        return 0LL;
      }
      if ( (a3->flHTFlags & 0x400) != 0 )
      {
        *v16 = (tagPALETTEENTRY)809650002;
      }
      else
      {
        *v16 = 0;
      }
      HT_Get8BPPMaskPalette(
        v16,
        a3->flHTFlags & 8,
        HIBYTE(a3->flHTFlags),
        a3->ciDevice.RedGamma,
        a3->ciDevice.GreenGamma,
        a3->ciDevice.BlueGamma);
      v12 = 1;
    }
    else
    {
LABEL_24:
      v18 = a3->ulPrimaryOrder;
      v15 = 8;
      v17 = (tagPALETTEENTRY *)v31;
      v31[0] = xmmword_1C032E470;
      v31[1] = xmmword_1C032E480;
      if ( (v18 & 1) != 0 )
      {
        for ( i = 1LL; i < 7; ++i )
        {
          v20 = *((_BYTE *)v31 + 4 * i + 1);
          *((_BYTE *)v31 + 4 * i + 1) = *((_BYTE *)v31 + 4 * i + 2);
          *((_BYTE *)v31 + 4 * i + 2) = v20;
        }
      }
      if ( (v18 & 2) != 0 )
      {
        for ( j = 1LL; j < 7; ++j )
        {
          v22 = *((_BYTE *)v31 + 4 * j);
          *((_BYTE *)v31 + 4 * j) = *((_BYTE *)v31 + 4 * j + 1);
          *((_BYTE *)v31 + 4 * j + 1) = v22;
        }
      }
      else if ( (v18 & 4) != 0 )
      {
        for ( k = 1LL; k < 7; ++k )
        {
          v24 = *((_BYTE *)v31 + 4 * k);
          *((_BYTE *)v31 + 4 * k) = *((_BYTE *)v31 + 4 * k + 2);
          *((_BYTE *)v31 + 4 * k + 2) = v24;
        }
      }
      if ( (a3->flHTFlags & 0x100) != 0 )
      {
        for ( m = 0LL; m < 2; ++m )
        {
          v31[m] = _mm_xor_si128(_mm_load_si128((const __m128i *)&_xmm), _mm_loadu_si128((const __m128i *)&v31[m]));
        }
      }
    }
  }
  else
  {
    v17 = (tagPALETTEENTRY *)&unk_1C032E490;
    v15 = 2;
    if ( (a3->flHTFlags & 0x100) != 0 )
    {
      v17 = (tagPALETTEENTRY *)v31;
      *(_QWORD *)&v31[0] = 0xFFFFFFLL;
    }
  }
LABEL_40:
  LODWORD(v30) = 1;
  LODWORD(v29) = 1049600;
  LODWORD(v28) = 0;
  LODWORD(BlueGamma) = 0;
  LODWORD(GreenGamma) = 0;
  if ( !(unsigned int)PALMEMOBJ::bCreatePalette(
                        (__int64)this,
                        1LL,
                        v15,
                        (__int64)v17,
                        GreenGamma,
                        BlueGamma,
                        v28,
                        v29,
                        v30) )
  {
    if ( v12 )
    {
      Win32FreePool(v17);
    }
    return 0LL;
  }
  if ( v12 )
  {
    Win32FreePool(v17);
  }
  return 1LL;
}
