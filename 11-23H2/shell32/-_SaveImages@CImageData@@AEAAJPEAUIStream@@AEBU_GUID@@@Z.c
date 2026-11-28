/*
 * XREFs of ?_SaveImages@CImageData@@AEAAJPEAUIStream@@AEBU_GUID@@@Z @ 0x1803BF48C
 * Callers:
 *     ?Save@CImageData@@UEAAJPEAUIStream@@H@Z @ 0x1803BE2B0 (-Save@CImageData@@UEAAJPEAUIStream@@H@Z.c)
 *     ?Save@CImageData@@UEAAJPEBGH@Z @ 0x1803BE300 (-Save@CImageData@@UEAAJPEBGH@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     ??$SafeRelease@UIStream@@@@YAXPEAPEAUIStream@@@Z @ 0x1800D59C4 (--$SafeRelease@UIStream@@@@YAXPEAPEAUIStream@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetEncoderFromFormat@CEncoderInfo@@IEAAJAEBU_GUID@@PEAU2@@Z @ 0x1803BED90 (-_GetEncoderFromFormat@CEncoderInfo@@IEAAJAEBU_GUID@@PEAU2@@Z.c)
 *     ?_GetProperty@CImageData@@AEAAJKPEAUtagVARIANT@@G@Z @ 0x1803BEEDC (-_GetProperty@CImageData@@AEAAJKPEAUtagVARIANT@@G@Z.c)
 *     ?FmtSupportsMultiPage@@YAHPEAUIShellImageData@@PEAU_GUID@@@Z @ 0x1805786F8 (-FmtSupportsMultiPage@@YAHPEAUIShellImageData@@PEAU_GUID@@@Z.c)
 */

__int64 __fastcall CImageData::_SaveImages(CImageData *this, struct IStream *a2, const struct _GUID *a3)
{
  GUID v3; // xmm0
  __int64 v5; // rcx
  int v6; // eax
  signed int EncoderFromFormat; // edi
  unsigned int v8; // r13d
  __int64 v9; // r15
  unsigned int v10; // r14d
  __int64 v11; // r12
  unsigned int v12; // esi
  __int64 v13; // rdi
  const struct _GUID *v14; // rdx
  int active; // eax
  __int64 v16; // rdi
  unsigned int *v17; // r11
  int Property; // eax
  unsigned int v19; // r8d
  int v20; // r9d
  INT v21; // r10d
  __int128 v22; // xmm0
  INT *p_value; // rcx
  int v24; // eax
  unsigned int *v25; // r9
  int v26; // eax
  int v27; // ecx
  unsigned int v28; // ecx
  unsigned int *v29; // r8
  int v30; // eax
  __int64 v31; // r9
  __int64 *v32; // rbx
  __int64 *v33; // rcx
  __int64 v34; // rax
  int v37; // [rsp+38h] [rbp-C8h] BYREF
  int v38; // [rsp+3Ch] [rbp-C4h] BYREF
  INT value; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v40; // [rsp+48h] [rbp-B8h] BYREF
  GUID pguid; // [rsp+50h] [rbp-B0h] BYREF
  VARIANT varIn; // [rsp+60h] [rbp-A0h] BYREF
  struct _GUID v43; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v44; // [rsp+90h] [rbp-70h] BYREF
  _OWORD v45[7]; // [rsp+98h] [rbp-68h] BYREF

  v3 = *a3;
  value = 0;
  v5 = *((_QWORD *)this + 22);
  pguid = v3;
  if ( v5 )
  {
    memset(&varIn, 0, sizeof(varIn));
    if ( (*(int (__fastcall **)(__int64, const wchar_t *, VARIANT *, _QWORD))(*(_QWORD *)v5 + 24LL))(
           v5,
           L"RawDataFormat",
           &varIn,
           0LL) >= 0 )
    {
      VariantToGUID(&varIn, &pguid);
      VariantClear(&varIn);
    }
    if ( IsEqualGUID(&pguid, &ImageFormatJPEG) )
    {
      PSPropertyBag_ReadInt(*((IPropertyBag **)this + 22), L"Compression", &value);
      v6 = value;
      if ( value < 0 )
        v6 = 0;
      if ( v6 > 100 )
        v6 = 100;
      value = v6;
    }
  }
  EncoderFromFormat = CEncoderInfo::_GetEncoderFromFormat((CImageData *)((char *)this + 32), &pguid, &v43);
  if ( EncoderFromFormat >= 0 )
  {
    v8 = *((_DWORD *)this + 40);
    v9 = 0LL;
    v10 = 0;
    v11 = 0LL;
    if ( v8 > 1 && !(unsigned int)FmtSupportsMultiPage((struct IShellImageData *)this, &pguid) )
    {
      v10 = *((_DWORD *)this + 41);
      v11 = 1LL;
      v8 = v10 + 1;
    }
    v12 = v10;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( v12 >= v8 )
          goto LABEL_78;
        v44 = 0;
        memset_0(v45, 0, sizeof(v45));
        v38 = 0;
        v13 = *((_QWORD *)this + 13);
        v14 = &FrameDimensionTime;
        if ( !*((_DWORD *)this + 32) )
          v14 = &FrameDimensionPage;
        active = GdipImageSelectActiveFrame(*(_QWORD *)(v13 + 8), v14, v12);
        if ( active )
          *(_DWORD *)(v13 + 16) = active;
        v16 = *((_QWORD *)this + 14);
        if ( !v16 || v12 != *((_DWORD *)this + 41) )
          v16 = *((_QWORD *)this + 13);
        if ( !IsEqualGUID(&pguid, &ImageFormatTIFF) )
          goto LABEL_38;
        Property = CImageData::_GetProperty((Gdiplus::Image **)this, 259LL, &varIn, 0x12u);
        v17 = 0LL;
        if ( Property < 0 )
          goto LABEL_38;
        switch ( varIn.uiVal )
        {
          case 1u:
            v38 = 6;
            break;
          case 2u:
          case 3u:
            v38 = 3;
            break;
          case 4u:
            v38 = 4;
            break;
          case 5u:
            v38 = 2;
            break;
          case 0x8005u:
            v38 = 5;
            break;
        }
        VariantClear(&varIn);
        v17 = 0LL;
        if ( v38 )
        {
          v45[2 * v44] = EncoderCompression;
          DWORD1(v45[2 * v44 + 1]) = 4;
          LODWORD(v45[2 * v44 + 1]) = 1;
          *((_QWORD *)&v45[2 * v44 + 1] + 1) = &v38;
          v19 = ++v44;
        }
        else
        {
LABEL_38:
          v19 = v44;
        }
        if ( v12 == v10 )
          break;
        v37 = 23;
        LODWORD(v40) = 19;
        v45[2 * v19] = EncoderSaveFlag;
        DWORD1(v45[2 * v44 + 1]) = 4;
        LODWORD(v45[2 * v44 + 1]) = 1;
        *((_QWORD *)&v45[2 * v44 + 1] + 1) = &v37;
        v28 = ++v44;
        if ( v12 == v8 - 1 )
        {
          v45[2 * v28] = EncoderSaveFlag;
          DWORD1(v45[2 * v44 + 1]) = 4;
          LODWORD(v45[2 * v44 + 1]) = 1;
          *((_QWORD *)&v45[2 * v44 + 1] + 1) = &v40;
          v28 = ++v44;
        }
        v29 = &v44;
        if ( !v28 )
          v29 = v17;
        if ( !v16 )
        {
          v30 = 2;
LABEL_77:
          *(_DWORD *)(v9 + 16) = v30;
          EncoderFromFormat = -2147467259;
          goto LABEL_78;
        }
        v30 = GdipSaveAddImage(*(_QWORD *)(v9 + 8), *(_QWORD *)(v16 + 8), v29);
        if ( v30 )
          goto LABEL_77;
        EncoderFromFormat = 0;
        ++v12;
      }
      v20 = (int)v17;
      v21 = value;
      v37 = (int)v17;
      if ( *((_DWORD *)this + 31) == (_DWORD)v17
        && IsEqualGUID((const GUID *)this + 9, &ImageFormatJPEG)
        && IsEqualGUID(&pguid, &ImageFormatJPEG)
        && !v21 )
      {
        break;
      }
      if ( *((_DWORD *)this + 40) > 1u && !v11 )
      {
        v20 = 18;
        v37 = 18;
        v9 = v16;
        v45[2 * v19] = EncoderSaveFlag;
        DWORD1(v45[2 * v44 + 1]) = 4;
        LODWORD(v45[2 * v44 + 1]) = 1;
        *((_QWORD *)&v45[2 * v44 + 1] + 1) = &v37;
        v19 = ++v44;
      }
      if ( v21 <= 0 )
        goto LABEL_58;
      v22 = EncoderQuality;
      p_value = &value;
LABEL_57:
      v45[2 * v19] = v22;
      DWORD1(v45[2 * v44 + 1]) = 4;
      LODWORD(v45[2 * v44 + 1]) = 1;
      *((_QWORD *)&v45[2 * v44 + 1] + 1) = p_value;
      v19 = ++v44;
LABEL_58:
      if ( v20 )
      {
        v24 = GdipRemovePropertyItem(*(_QWORD *)(v16 + 8), 274LL);
        v17 = 0LL;
        if ( v24 )
          *(_DWORD *)(v16 + 16) = v24;
        v19 = v44;
      }
      v25 = &v44;
      if ( !v19 )
        v25 = v17;
      v26 = GdipSaveImageToStream(*(_QWORD *)(v16 + 8), a2, &v43, v25);
      v27 = v26;
      if ( v26 )
        *(_DWORD *)(v16 + 16) = v26;
      else
        v27 = 0;
      ++v12;
      EncoderFromFormat = v27 != 0 ? 0x80004005 : 0;
      if ( v27 )
        goto LABEL_78;
    }
    v16 = *((_QWORD *)this + 13);
    switch ( *((_DWORD *)this + 30) )
    {
      case 0x5A:
        v20 = 13;
        break;
      case 0xB4:
        v20 = 14;
        break;
      case 0x10E:
        v20 = 15;
        break;
      default:
LABEL_51:
        v22 = EncoderTransformation;
        p_value = &v37;
        goto LABEL_57;
    }
    v37 = v20;
    goto LABEL_51;
  }
LABEL_78:
  v31 = *((_QWORD *)this + 9);
  if ( v31 )
  {
    if ( *(_WORD *)(v31 + 40) )
    {
      v32 = (__int64 *)(v31 + 8);
      v33 = *(__int64 **)(v31 + 8);
      if ( v33 )
      {
        if ( *(_DWORD *)(v31 + 560) )
        {
          v34 = *v33;
          v40 = 0LL;
          if ( (*(int (__fastcall **)(__int64 *, _QWORD, __int64, __int64))(v34 + 40))(v33, 0LL, 1LL, v31 + 32) >= 0 )
            SafeRelease<IStream>(v32);
        }
      }
    }
  }
  return (unsigned int)EncoderFromFormat;
}
