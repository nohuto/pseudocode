/*
 * XREFs of ?GetImageColorizationData@CMemoryCachedImage@@QEAAJPEAPEAVCAutoColorImageData@@@Z @ 0x180604F80
 * Callers:
 *     ?_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x180606C20 (-_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 *     ?_ComputeMultiImageColorStartMenu@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x1806071E0 (-_ComputeMultiImageColorStartMenu@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 * Callees:
 *     ??$SafeRelease@VCAutoColorImageData@@@@YAXPEAPEAVCAutoColorImageData@@@Z @ 0x1800DF61C (--$SafeRelease@VCAutoColorImageData@@@@YAXPEAPEAVCAutoColorImageData@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?CreateImageColorizationData@CAutoColorImageData@@QEAAJPEAVCMemoryCachedImage@@@Z @ 0x1801D910A (-CreateImageColorizationData@CAutoColorImageData@@QEAAJPEAVCMemoryCachedImage@@@Z.c)
 */

__int64 __fastcall CMemoryCachedImage::GetImageColorizationData(
        volatile signed __int32 **this,
        struct CAutoColorImageData **a2)
{
  CAutoColorImageData *v4; // rax
  CAutoColorImageData *v5; // rdi
  volatile signed __int32 *v6; // rax
  struct CAutoColorImageData *v7; // rax
  CAutoColorImageData *v9; // [rsp+30h] [rbp+8h] BYREF

  if ( !this[73] )
  {
    v4 = (CAutoColorImageData *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    v9 = v4;
    if ( v4 )
    {
      *((_QWORD *)v4 + 1) = 0LL;
      v5 = v4;
      *((_DWORD *)v4 + 4) = 0;
      *((_QWORD *)v4 + 3) = 0LL;
      *((_DWORD *)v4 + 8) = 0;
      *(_DWORD *)v4 = 1;
      v9 = v4;
      if ( (int)CAutoColorImageData::CreateImageColorizationData(v4, (struct CMemoryCachedImage *)this) < 0 )
      {
        SafeRelease<CAutoColorImageData>(&v9);
        goto LABEL_7;
      }
    }
    else
    {
      v5 = 0LL;
    }
    this[73] = (volatile signed __int32 *)v5;
  }
LABEL_7:
  v6 = this[73];
  if ( v6 )
    _InterlockedIncrement(v6);
  v7 = (struct CAutoColorImageData *)this[73];
  *a2 = v7;
  return v7 == 0LL ? 0x80004005 : 0;
}
