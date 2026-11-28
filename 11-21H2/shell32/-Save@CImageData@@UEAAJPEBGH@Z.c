/*
 * XREFs of ?Save@CImageData@@UEAAJPEBGH@Z @ 0x18033C7B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Decode@CImageData@@UEAAJKKK@Z @ 0x180025CC0 (-Decode@CImageData@@UEAAJKKK@Z.c)
 *     ?_EnsureImage@CImageData@@AEAAJXZ @ 0x180035220 (-_EnsureImage@CImageData@@AEAAJXZ.c)
 *     ??$SafeRelease@UIStream@@@@YAXPEAPEAUIStream@@@Z @ 0x1800B46A4 (--$SafeRelease@UIStream@@@@YAXPEAPEAUIStream@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?DiscardEdit@CImageData@@UEAAJXZ @ 0x18033B6E0 (-DiscardEdit@CImageData@@UEAAJXZ.c)
 *     ?_GetDataFormatFromPath@CEncoderInfo@@IEAAJPEBGPEAU_GUID@@@Z @ 0x18033CFEC (-_GetDataFormatFromPath@CEncoderInfo@@IEAAJPEBGPEAU_GUID@@@Z.c)
 *     ?_MakeTempFile@CImageData@@AEAAJPEAG@Z @ 0x18033D1C8 (-_MakeTempFile@CImageData@@AEAAJPEAG@Z.c)
 *     ?_ReplaceFile@CImageData@@AEAAJPEBG@Z @ 0x18033D4A0 (-_ReplaceFile@CImageData@@AEAAJPEBG@Z.c)
 *     ?_SaveImages@CImageData@@AEAAJPEAUIStream@@AEBU_GUID@@@Z @ 0x18033D668 (-_SaveImages@CImageData@@AEAAJPEAUIStream@@AEBU_GUID@@@Z.c)
 *     IsSameFile @ 0x1804DFF64 (IsSameFile.c)
 */

__int64 __fastcall CImageData::Save(CImageData *this, unsigned __int16 *a2)
{
  CImageData *v2; // rbp
  __int64 v5; // rdx
  HRESULT v6; // edi
  unsigned __int16 *v7; // rdx
  int v8; // r14d
  int TempFile; // eax
  void (__fastcall ***v10)(_QWORD, __int64); // rcx
  __int64 v11; // rdi
  unsigned int v12; // esi
  int v13; // eax
  struct _GUID v15; // [rsp+30h] [rbp-268h] BYREF
  IStream *ppstm; // [rsp+40h] [rbp-258h] BYREF
  WCHAR FileName[264]; // [rsp+50h] [rbp-248h] BYREF

  v2 = (CImageData *)((char *)this - 8);
  v6 = CImageData::_EnsureImage((CImageData *)((char *)this - 8));
  if ( v6 < 0 )
    return (unsigned int)v6;
  if ( !v5 && !*(_WORD *)(*((_QWORD *)this + 8) + 40LL) )
    return (unsigned int)-2147024773;
  v7 = (unsigned __int16 *)(*((_QWORD *)this + 8) + 40LL);
  v15 = *(struct _GUID *)((char *)this + 136);
  if ( *v7 && (!a2 || !(unsigned int)IsSameFile(a2, v7)) )
  {
    v8 = 1;
    TempFile = CImageData::_MakeTempFile(v2, FileName);
    a2 = FileName;
    goto LABEL_11;
  }
  v8 = 0;
  if ( !*((_QWORD *)this + 21) )
  {
    TempFile = CEncoderInfo::_GetDataFormatFromPath((CImageData *)((char *)this + 24), a2, &v15);
LABEL_11:
    v6 = TempFile;
    if ( TempFile < 0 )
      return (unsigned int)v6;
  }
  v6 = SHCreateStreamOnFileEx(a2, 0x1001u, v8 != 0 ? 0x106 : 0, 1, 0LL, &ppstm);
  if ( v6 < 0 )
    goto LABEL_24;
  v6 = CImageData::_SaveImages(v2, ppstm, &v15);
  ((void (__fastcall *)(IStream *))ppstm->lpVtbl->Release)(ppstm);
  if ( v6 < 0 )
    goto LABEL_24;
  if ( !v8 )
    return (unsigned int)v6;
  v6 = CImageData::_ReplaceFile(v2, FileName);
  if ( v6 < 0 )
  {
LABEL_25:
    DeleteFileW(FileName);
    return (unsigned int)v6;
  }
  CImageData::DiscardEdit(v2);
  v10 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 12);
  if ( v10 )
    (**v10)(v10, 1LL);
  v11 = *((_QWORD *)this + 8);
  *((_QWORD *)this + 12) = 0LL;
  *((_DWORD *)this + 19) = 0;
  if ( *(_WORD *)(v11 + 40) )
  {
    SafeRelease<IStream>((__int64 *)(v11 + 8));
    if ( *(_DWORD *)(v11 + 560) )
      *(_QWORD *)(v11 + 32) = 0LL;
  }
  v12 = *((_DWORD *)this + 39);
  v13 = CImageData::Decode(v2, *((_DWORD *)this + 20), *((_DWORD *)this + 21), *((_DWORD *)this + 22));
  v6 = v13;
  if ( v12 < *((_DWORD *)this + 38) )
    *((_DWORD *)this + 39) = v12;
  if ( v13 < 0 )
  {
LABEL_24:
    if ( !v8 )
      return (unsigned int)v6;
    goto LABEL_25;
  }
  return (unsigned int)v6;
}
