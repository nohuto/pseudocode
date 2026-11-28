/*
 * XREFs of ?_SaveImages@CImageData@@AEAAJPEAUIStream@@AEBU_GUID@@@Z @ 0x18033D668
 * Callers:
 *     ?Save@CImageData@@UEAAJPEAUIStream@@H@Z @ 0x18033C760 (-Save@CImageData@@UEAAJPEAUIStream@@H@Z.c)
 *     ?Save@CImageData@@UEAAJPEBGH@Z @ 0x18033C7B0 (-Save@CImageData@@UEAAJPEBGH@Z.c)
 * Callees:
 *     ?_GetEncoderFromFormat@CEncoderInfo@@IEAAJAEBU_GUID@@PEAU2@@Z @ 0x180025FFC (-_GetEncoderFromFormat@CEncoderInfo@@IEAAJAEBU_GUID@@PEAU2@@Z.c)
 *     ??$SafeRelease@UIStream@@@@YAXPEAPEAUIStream@@@Z @ 0x1800B46A4 (--$SafeRelease@UIStream@@@@YAXPEAPEAUIStream@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetProperty@CImageData@@AEAAJKPEAUtagVARIANT@@G@Z @ 0x18033D0C4 (-_GetProperty@CImageData@@AEAAJKPEAUtagVARIANT@@G@Z.c)
 *     ?FmtSupportsMultiPage@@YAHPEAUIShellImageData@@PEAU_GUID@@@Z @ 0x1804DFE28 (-FmtSupportsMultiPage@@YAHPEAUIShellImageData@@PEAU_GUID@@@Z.c)
 */

__int64 __fastcall CImageData::_SaveImages(CImageData *this, struct IStream *a2, const struct _GUID *a3)
{
  GUID v3; // xmm0
  __int64 v5; // rcx
  __int64 v6; // rax
  int v7; // eax
  signed int EncoderFromFormat; // edi
  unsigned int v9; // r15d
  __int64 v10; // r13
  unsigned int v11; // r14d
  __int64 v12; // r12
  unsigned int v13; // esi
  __int64 v14; // rdi
  const struct _GUID *v15; // rdx
  int active; // eax
  __int64 v17; // rdi
  __int64 v18; // rax
  unsigned int v19; // ecx
  int v20; // edx
  INT v21; // r10d
  __int64 v22; // rax
  __int64 v23; // rax
  __int128 v24; // xmm0
  __int64 v25; // rax
  INT *p_value; // rcx
  int v27; // eax
  unsigned int *v28; // r9
  int v29; // eax
  unsigned int v30; // ecx
  unsigned int *v31; // r8
  int v32; // eax
  __int64 v33; // r9
  __int64 *v34; // rbx
  __int64 *v35; // rcx
  __int64 v36; // rax
  int v39; // [rsp+38h] [rbp-C8h] BYREF
  int v40; // [rsp+3Ch] [rbp-C4h] BYREF
  INT value; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v42; // [rsp+48h] [rbp-B8h] BYREF
  GUID pguid; // [rsp+50h] [rbp-B0h] BYREF
  VARIANT varIn; // [rsp+60h] [rbp-A0h] BYREF
  struct _GUID v45; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v46; // [rsp+90h] [rbp-70h] BYREF
  _OWORD v47[7]; // [rsp+98h] [rbp-68h] BYREF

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
    v6 = *(_QWORD *)&pguid.Data1 - ImageFormatJPEG;
    if ( *(_QWORD *)&pguid.Data1 == ImageFormatJPEG )
      v6 = *(_QWORD *)pguid.Data4 - 0x2EF31EF800007B9DLL;
    if ( !v6 )
    {
      PSPropertyBag_ReadInt(*((IPropertyBag **)this + 22), L"Compression", &value);
      v7 = value;
      if ( value < 0 )
        v7 = 0;
      if ( v7 > 100 )
        v7 = 100;
      value = v7;
    }
  }
  EncoderFromFormat = CEncoderInfo::_GetEncoderFromFormat((CImageData *)((char *)this + 32), &pguid, &v45);
  if ( EncoderFromFormat >= 0 )
  {
    v9 = *((_DWORD *)this + 40);
    v10 = 0LL;
    v11 = 0;
    v12 = 0LL;
    if ( v9 > 1 && !(unsigned int)FmtSupportsMultiPage((struct IShellImageData *)this, &pguid) )
    {
      v11 = *((_DWORD *)this + 41);
      v12 = 1LL;
      v9 = v11 + 1;
    }
    v13 = v11;
    while ( 1 )
    {
      if ( v13 >= v9 )
        goto LABEL_87;
      v46 = 0;
      memset_0(v47, 0, sizeof(v47));
      v40 = 0;
      v14 = *((_QWORD *)this + 13);
      v15 = &FrameDimensionTime;
      if ( !*((_DWORD *)this + 32) )
        v15 = &FrameDimensionPage;
      active = GdipImageSelectActiveFrame(*(_QWORD *)(v14 + 8), v15, v13);
      if ( active )
        *(_DWORD *)(v14 + 16) = active;
      v17 = *((_QWORD *)this + 14);
      if ( !v17 || v13 != *((_DWORD *)this + 41) )
        v17 = *((_QWORD *)this + 13);
      v18 = *(_QWORD *)&pguid.Data1 - ImageFormatTIFF;
      if ( *(_QWORD *)&pguid.Data1 == ImageFormatTIFF )
        v18 = *(_QWORD *)pguid.Data4 - 0x2EF31EF800007B9DLL;
      if ( v18 || (int)CImageData::_GetProperty((Gdiplus::Image **)this, 259LL, &varIn, 0x12u) < 0 )
        goto LABEL_42;
      switch ( varIn.uiVal )
      {
        case 1u:
          v40 = 6;
          break;
        case 2u:
        case 3u:
          v40 = 3;
          break;
        case 4u:
          v40 = 4;
          break;
        case 5u:
          v40 = 2;
          break;
        case 0x8005u:
          v40 = 5;
          break;
      }
      VariantClear(&varIn);
      if ( !v40 )
      {
LABEL_42:
        v19 = v46;
      }
      else
      {
        v47[2 * v46] = EncoderCompression;
        DWORD1(v47[2 * v46 + 1]) = 4;
        LODWORD(v47[2 * v46 + 1]) = 1;
        *((_QWORD *)&v47[2 * v46 + 1] + 1) = &v40;
        v19 = ++v46;
      }
      if ( v13 == v11 )
        break;
      v39 = 23;
      LODWORD(v42) = 19;
      v47[2 * v19] = EncoderSaveFlag;
      DWORD1(v47[2 * v46 + 1]) = 4;
      LODWORD(v47[2 * v46 + 1]) = 1;
      *((_QWORD *)&v47[2 * v46 + 1] + 1) = &v39;
      v30 = ++v46;
      if ( v13 == v9 - 1 )
      {
        v47[2 * v30] = EncoderSaveFlag;
        DWORD1(v47[2 * v46 + 1]) = 4;
        LODWORD(v47[2 * v46 + 1]) = 1;
        *((_QWORD *)&v47[2 * v46 + 1] + 1) = &v42;
        v30 = ++v46;
      }
      v31 = &v46;
      if ( !v30 )
        v31 = 0LL;
      if ( !v17 )
      {
        v32 = 2;
LABEL_86:
        *(_DWORD *)(v10 + 16) = v32;
        EncoderFromFormat = -2147467259;
        goto LABEL_87;
      }
      v32 = GdipSaveAddImage(*(_QWORD *)(v10 + 8), *(_QWORD *)(v17 + 8), v31);
      if ( v32 )
        goto LABEL_86;
      EncoderFromFormat = 0;
LABEL_83:
      ++v13;
      if ( EncoderFromFormat < 0 )
        goto LABEL_87;
    }
    v20 = 0;
    v21 = value;
    v39 = 0;
    if ( *((_DWORD *)this + 31) )
      goto LABEL_61;
    v22 = *((_QWORD *)this + 18) - ImageFormatJPEG;
    if ( !v22 )
      v22 = *((_QWORD *)this + 19) - 0x2EF31EF800007B9DLL;
    if ( v22 )
      goto LABEL_61;
    v23 = *(_QWORD *)&pguid.Data1 - ImageFormatJPEG;
    if ( *(_QWORD *)&pguid.Data1 == ImageFormatJPEG )
      v23 = *(_QWORD *)pguid.Data4 - 0x2EF31EF800007B9DLL;
    if ( v23 || value )
    {
LABEL_61:
      if ( *((_DWORD *)this + 40) > 1u && !v12 )
      {
        v20 = 18;
        v39 = 18;
        v10 = v17;
        v47[2 * v19] = EncoderSaveFlag;
        DWORD1(v47[2 * v46 + 1]) = 4;
        LODWORD(v47[2 * v46 + 1]) = 1;
        *((_QWORD *)&v47[2 * v46 + 1] + 1) = &v39;
        v19 = ++v46;
      }
      if ( v21 <= 0 )
        goto LABEL_66;
      v24 = EncoderQuality;
      v25 = v19;
      p_value = &value;
LABEL_65:
      v47[2 * v25] = v24;
      DWORD1(v47[2 * v46 + 1]) = 4;
      LODWORD(v47[2 * v46 + 1]) = 1;
      *((_QWORD *)&v47[2 * v46 + 1] + 1) = p_value;
      v19 = ++v46;
LABEL_66:
      if ( v20 )
      {
        v27 = GdipRemovePropertyItem(*(_QWORD *)(v17 + 8), 274LL);
        if ( v27 )
          *(_DWORD *)(v17 + 16) = v27;
        v19 = v46;
      }
      v28 = &v46;
      if ( !v19 )
        v28 = 0LL;
      v29 = GdipSaveImageToStream(*(_QWORD *)(v17 + 8), a2, &v45, v28);
      if ( v29 )
        *(_DWORD *)(v17 + 16) = v29;
      else
        v29 = 0;
      EncoderFromFormat = v29 != 0 ? 0x80004005 : 0;
      goto LABEL_83;
    }
    v17 = *((_QWORD *)this + 13);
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
LABEL_59:
        v24 = EncoderTransformation;
        v25 = v19;
        p_value = &v39;
        goto LABEL_65;
    }
    v39 = v20;
    goto LABEL_59;
  }
LABEL_87:
  v33 = *((_QWORD *)this + 9);
  if ( v33 )
  {
    if ( *(_WORD *)(v33 + 40) )
    {
      v34 = (__int64 *)(v33 + 8);
      v35 = *(__int64 **)(v33 + 8);
      if ( v35 )
      {
        if ( *(_DWORD *)(v33 + 560) )
        {
          v36 = *v35;
          v42 = 0LL;
          if ( (*(int (__fastcall **)(__int64 *, _QWORD, __int64, __int64))(v36 + 40))(v35, 0LL, 1LL, v33 + 32) >= 0 )
            SafeRelease<IStream>(v34);
        }
      }
    }
  }
  return (unsigned int)EncoderFromFormat;
}
