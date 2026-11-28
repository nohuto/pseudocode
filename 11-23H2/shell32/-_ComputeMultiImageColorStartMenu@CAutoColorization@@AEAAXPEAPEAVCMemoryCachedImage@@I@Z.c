/*
 * XREFs of ?_ComputeMultiImageColorStartMenu@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x1806067E0
 * Callers:
 *     ?_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x180606220 (-_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800DBEB4 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?GetImageColorizationData@CMemoryCachedImage@@QEAAJPEAPEAVCAutoColorImageData@@@Z @ 0x180604580 (-GetImageColorizationData@CMemoryCachedImage@@QEAAJPEAPEAVCAutoColorImageData@@@Z.c)
 *     ?Release@CAutoColorImageData@@QEAAIXZ @ 0x18060545C (-Release@CAutoColorImageData@@QEAAIXZ.c)
 *     ?_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z @ 0x180606088 (-_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z.c)
 *     ?s_MeetsPixelThreshold@CAutoColorization@@CA_NPEAVCPixelBucket@@I@Z @ 0x180608098 (-s_MeetsPixelThreshold@CAutoColorization@@CA_NPEAVCPixelBucket@@I@Z.c)
 */

void __fastcall CAutoColorization::_ComputeMultiImageColorStartMenu(
        CAutoColorization *this,
        struct CMemoryCachedImage **a2,
        unsigned int a3)
{
  volatile signed __int32 ***v3; // r14
  __int64 v4; // rbp
  unsigned int v5; // ebx
  __int64 v6; // r12
  signed int v7; // eax
  struct CPixelBucket **v8; // rsi
  unsigned int i; // edi
  CAutoColorImageData *v10; // rax
  struct CPixelBucket *v11; // rcx
  __int64 v12; // rax
  int v13; // r15d
  __int64 v14; // r13
  int ImageColorizationData; // eax
  CAutoColorImageData *v16; // rbp
  struct CPixelBucket **v17; // rdi
  __int64 v18; // r14
  unsigned int v19; // esi
  bool v20; // al
  struct CPixelBucket *v21; // rcx
  __int64 v22; // rax
  void **v23; // rbx
  HLOCAL hMem; // [rsp+28h] [rbp-60h] BYREF
  struct CMemoryCachedImage **v25; // [rsp+30h] [rbp-58h]
  CAutoColorImageData *v26; // [rsp+38h] [rbp-50h] BYREF
  CAutoColorization *v27; // [rsp+40h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v25 = a2;
  v3 = (volatile signed __int32 ***)a2;
  v4 = a3;
  v27 = this;
  hMem = 0LL;
  v5 = CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets;
  v6 = v5;
  if ( !is_mul_ok(v5, 8uLL) )
  {
    v7 = -2147024362;
    goto LABEL_34;
  }
  v7 = CTLocalAllocPolicy::Alloc(
         this,
         64,
         8LL * CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets,
         &hMem);
  if ( v7 < 0 )
  {
LABEL_34:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xE08,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v7);
    return;
  }
  v8 = (struct CPixelBucket **)hMem;
  for ( i = 0; ; ++i )
  {
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xE0A,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v7);
      goto LABEL_27;
    }
    if ( i >= v5 )
      break;
    v10 = (CAutoColorImageData *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    v26 = v10;
    v11 = v10;
    if ( v10 )
    {
      *(_QWORD *)v10 = 0LL;
      *((_QWORD *)v10 + 1) = 0LL;
      *((_QWORD *)v10 + 2) = 0LL;
      *((_DWORD *)v10 + 6) = 0;
      *((_BYTE *)v10 + 28) = 1;
    }
    else
    {
      v11 = 0LL;
    }
    v12 = i;
    v8[v12] = v11;
    v7 = v11 == 0LL ? 0x8007000E : 0;
  }
  v13 = 0;
  if ( (_DWORD)v4 )
  {
    v14 = v4;
    do
    {
      if ( *v3 )
      {
        ImageColorizationData = CMemoryCachedImage::GetImageColorizationData(*v3, &v26);
        if ( ImageColorizationData >= 0 )
        {
          v16 = v26;
          v13 += *((_DWORD *)v26 + 4);
          if ( v5 )
          {
            v17 = v8;
            v18 = *((_QWORD *)v26 + 1) - (_QWORD)v8;
            v19 = *((_DWORD *)v26 + 4);
            do
            {
              if ( *((_BYTE *)*v17 + 28) )
              {
                v20 = CAutoColorization::s_MeetsPixelThreshold(*(struct CPixelBucket **)((char *)v17 + v18), v19);
                v21 = *v17;
                if ( v20 )
                {
                  v22 = *(__int64 *)((char *)v17 + v18);
                  *(double *)v21 = *(double *)v21 + *(double *)v22;
                  *((double *)v21 + 1) = *(double *)(v22 + 8) + *((double *)v21 + 1);
                  *((double *)v21 + 2) = *(double *)(v22 + 16) + *((double *)v21 + 2);
                  *((_DWORD *)v21 + 6) += *(_DWORD *)(v22 + 24);
                }
                else
                {
                  *((_BYTE *)v21 + 28) = 0;
                }
              }
              ++v17;
              --v6;
            }
            while ( v6 );
            v8 = (struct CPixelBucket **)hMem;
            v6 = v5;
          }
          CAutoColorImageData::Release(v16);
          v3 = (volatile signed __int32 ***)v25;
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xE16,
            (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)(unsigned int)ImageColorizationData);
        }
      }
      v25 = (struct CMemoryCachedImage **)++v3;
      --v14;
    }
    while ( v14 );
  }
  CAutoColorization::_ComputeColorAlgorithm(v27, v8, v5, v13);
LABEL_27:
  if ( v5 )
  {
    v23 = (void **)v8;
    do
    {
      if ( *v23 )
        operator delete(*v23);
      ++v23;
      --v6;
    }
    while ( v6 );
  }
  LocalFree(v8);
}
