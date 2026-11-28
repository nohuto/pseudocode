/*
 * XREFs of ?_ComputeMultiImageColorStartMenu@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x180562480
 * Callers:
 *     ?_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x180561EC0 (-_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800722D0 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?GetImageColorizationData@CMemoryCachedImage@@QEAAJPEAPEAVCAutoColorImageData@@@Z @ 0x18055FE98 (-GetImageColorizationData@CMemoryCachedImage@@QEAAJPEAPEAVCAutoColorImageData@@@Z.c)
 *     ?Release@CAutoColorImageData@@QEAAIXZ @ 0x180560FEC (-Release@CAutoColorImageData@@QEAAIXZ.c)
 *     ?_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z @ 0x180561D28 (-_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z.c)
 *     ?s_MeetsPixelThreshold@CAutoColorization@@CA_NPEAVCPixelBucket@@I@Z @ 0x180563C7C (-s_MeetsPixelThreshold@CAutoColorization@@CA_NPEAVCPixelBucket@@I@Z.c)
 */

void __fastcall CAutoColorization::_ComputeMultiImageColorStartMenu(
        CAutoColorization *this,
        struct CMemoryCachedImage **a2,
        unsigned int a3)
{
  CMemoryCachedImage **v3; // r12
  __int64 v4; // rbp
  unsigned int v5; // ebx
  __int64 v6; // r13
  signed int v7; // eax
  struct CPixelBucket **v8; // rdi
  unsigned int i; // esi
  CAutoColorImageData *v10; // rax
  struct CPixelBucket *v11; // rcx
  __int64 v12; // rax
  int v13; // r15d
  __int64 v14; // rsi
  int ImageColorizationData; // eax
  CAutoColorImageData *v16; // rbp
  struct CPixelBucket **v17; // rsi
  __int64 v18; // r14
  unsigned int v19; // edi
  __int64 v20; // r12
  bool v21; // al
  struct CPixelBucket *v22; // rcx
  __int64 v23; // rax
  void **v24; // rbx
  HLOCAL hMem; // [rsp+28h] [rbp-60h] BYREF
  struct CMemoryCachedImage **v26; // [rsp+30h] [rbp-58h]
  __int64 v27; // [rsp+38h] [rbp-50h]
  CAutoColorImageData *v28; // [rsp+40h] [rbp-48h] BYREF
  CAutoColorization *v29; // [rsp+48h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v26 = a2;
  v3 = a2;
  v4 = a3;
  v29 = this;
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
      (void *)0xB58,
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
        (void *)0xB5A,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v7);
      goto LABEL_27;
    }
    if ( i >= v5 )
      break;
    v10 = (CAutoColorImageData *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    v28 = v10;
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
    v27 = v4;
    do
    {
      if ( *v3 )
      {
        ImageColorizationData = CMemoryCachedImage::GetImageColorizationData(*v3, &v28);
        if ( ImageColorizationData >= 0 )
        {
          v16 = v28;
          v13 += *((_DWORD *)v28 + 4);
          if ( v5 )
          {
            v17 = v8;
            v18 = *((_QWORD *)v28 + 1) - (_QWORD)v8;
            v19 = *((_DWORD *)v28 + 4);
            v20 = v5;
            do
            {
              if ( *((_BYTE *)*v17 + 28) )
              {
                v21 = CAutoColorization::s_MeetsPixelThreshold(*(struct CPixelBucket **)((char *)v17 + v18), v19);
                v22 = *v17;
                if ( v21 )
                {
                  v23 = *(__int64 *)((char *)v17 + v18);
                  *(double *)v22 = *(double *)v22 + *(double *)v23;
                  *((double *)v22 + 1) = *(double *)(v23 + 8) + *((double *)v22 + 1);
                  *((double *)v22 + 2) = *(double *)(v23 + 16) + *((double *)v22 + 2);
                  *((_DWORD *)v22 + 6) += *(_DWORD *)(v23 + 24);
                }
                else
                {
                  *((_BYTE *)v22 + 28) = 0;
                }
              }
              ++v17;
              --v20;
            }
            while ( v20 );
            v8 = (struct CPixelBucket **)hMem;
            v14 = v27;
            v3 = v26;
          }
          CAutoColorImageData::Release(v16);
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xB66,
            (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)(unsigned int)ImageColorizationData);
        }
      }
      ++v3;
      --v14;
      v26 = v3;
      v27 = v14;
    }
    while ( v14 );
  }
  CAutoColorization::_ComputeColorAlgorithm(v29, v8, v5, v13);
LABEL_27:
  if ( v5 )
  {
    v24 = (void **)v8;
    do
    {
      if ( *v24 )
        operator delete(*v24);
      ++v24;
      --v6;
    }
    while ( v6 );
  }
  LocalFree(v8);
}
