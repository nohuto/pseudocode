/*
 * XREFs of ?_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x180606C20
 * Callers:
 *     ?UpdateImageColorizationColor@CAutoColorization@@QEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x180606498 (-UpdateImageColorizationColor@CAutoColorization@@QEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800AEF34 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D14B0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1800EF1B4 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1800EFA18 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EFA98 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x1801AF0FC (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ?GetImageColorizationData@CMemoryCachedImage@@QEAAJPEAPEAVCAutoColorImageData@@@Z @ 0x180604F80 (-GetImageColorizationData@CMemoryCachedImage@@QEAAJPEAPEAVCAutoColorImageData@@@Z.c)
 *     ?Release@CAutoColorImageData@@QEAAIXZ @ 0x180605E5C (-Release@CAutoColorImageData@@QEAAIXZ.c)
 *     ?_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z @ 0x180606A88 (-_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z.c)
 *     ?_ComputeMultiImageColorStartMenu@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x1806071E0 (-_ComputeMultiImageColorStartMenu@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 *     ?_ConstrainHSB@CAutoColorization@@AEAAXXZ @ 0x180607438 (-_ConstrainHSB@CAutoColorization@@AEAAXXZ.c)
 *     ?_ProcessColorBuckets@CAutoColorization@@AEAAXAEBV?$CCoSimpleArray@PEAVCPixelBucket@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCPixelBucket@@@@@@@Z @ 0x180608394 (-_ProcessColorBuckets@CAutoColorization@@AEAAXAEBV-$CCoSimpleArray@PEAVCPixelBucket@@$0PPPPPPPO@.c)
 *     ?s_IsBrighterBucket@CAutoColorization@@SA_NPEAVCPixelBucket@@0I@Z @ 0x1806088D4 (-s_IsBrighterBucket@CAutoColorization@@SA_NPEAVCPixelBucket@@0I@Z.c)
 *     ?s_MeetsPixelThreshold@CAutoColorization@@CA_NPEAVCPixelBucket@@I@Z @ 0x180608A98 (-s_MeetsPixelThreshold@CAutoColorization@@CA_NPEAVCPixelBucket@@I@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CAutoColorization::_ComputeImageColorizationColor(
        CAutoColorization *this,
        struct CMemoryCachedImage **a2,
        __int64 a3)
{
  unsigned __int64 v3; // rbx
  CAutoColorization *v5; // r12
  int ImageColorizationData; // eax
  LPVOID v7; // rbx
  struct CPixelBucket **v8; // r14
  unsigned int v9; // r13d
  struct CPixelBucket *v10; // rsi
  unsigned int v11; // eax
  unsigned int v12; // ecx
  __int64 v13; // r15
  unsigned int v14; // edx
  double v15; // xmm6_8
  DWORD SysColor; // eax
  int v17; // eax
  void *v18; // rsi
  _QWORD *v19; // rdx
  unsigned int v20; // r13d
  __int64 v21; // rax
  bool v22; // cf
  SIZE_T v23; // rax
  char *v24; // rax
  char *v25; // rsi
  double v26; // xmm7_8
  unsigned int v27; // ecx
  int v28; // eax
  CAutoColorImageData *v29; // r15
  struct CPixelBucket **v30; // r12
  char *v31; // rbx
  __int64 v32; // rax
  struct CPixelBucket *v33; // rax
  char *v34; // r14
  unsigned int v35; // r15d
  _BYTE *v36; // r12
  unsigned int v37; // r8d
  __int64 v38; // rcx
  __int64 v39; // r8
  unsigned int v40; // [rsp+38h] [rbp-69h]
  unsigned int v41; // [rsp+3Ch] [rbp-65h]
  __int64 v42; // [rsp+40h] [rbp-61h]
  CAutoColorImageData *v44; // [rsp+50h] [rbp-51h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-49h] BYREF
  __int64 v46; // [rsp+60h] [rbp-41h]
  __int64 v47; // [rsp+68h] [rbp-39h]
  __int64 v48; // [rsp+70h] [rbp-31h]
  double v49[3]; // [rsp+78h] [rbp-29h] BYREF
  int v50; // [rsp+90h] [rbp-11h]
  char v51; // [rsp+94h] [rbp-Dh]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v3 = (unsigned int)a3;
  v5 = this;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Shell32_AutoColorization_Analysis_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&pv);
  if ( (_DWORD)v3 == 1 )
  {
    if ( *a2 )
    {
      ImageColorizationData = CMemoryCachedImage::GetImageColorizationData(
                                (volatile signed __int32 **)*a2,
                                (struct CAutoColorImageData **)&pv);
      if ( ImageColorizationData >= 0 )
      {
        v7 = pv;
        v8 = (struct CPixelBucket **)*((_QWORD *)pv + 1);
        v9 = *((_DWORD *)pv + 4);
        v10 = 0LL;
        v11 = CAutoColorization::s_uBuckets;
        v12 = v11 * v11 * v11;
        if ( v12 )
        {
          v13 = v12;
          do
          {
            if ( CAutoColorization::s_IsBrighterBucket(*v8, v10, v9) )
              v10 = *v8;
            ++v8;
            --v13;
          }
          while ( v13 );
          if ( v10 )
          {
            *(_DWORD *)v5 = (unsigned __int8)(int)(*((double *)v10 + 2) / (double)*((int *)v10 + 6)) | ((((unsigned __int8)(int)(*(double *)v10 / (double)*((int *)v10 + 6)) << 8) | (unsigned __int8)(int)(*((double *)v10 + 1) / (double)*((int *)v10 + 6))) << 8);
            v14 = CAutoColorization::s_uAlphaLow + (int)(*((double *)v7 + 3) / (double)*((int *)v7 + 8));
            if ( CAutoColorization::s_uAlphaHigh < v14 )
              LOBYTE(v14) = CAutoColorization::s_uAlphaHigh;
            *((_BYTE *)v5 + 3) = v14;
          }
          v11 = CAutoColorization::s_uBuckets;
        }
        CAutoColorization::_ComputeColorAlgorithm(
          v5,
          *((struct CPixelBucket ***)v7 + 1),
          v11 * v11 * v11,
          *((_DWORD *)v7 + 4));
        CAutoColorImageData::Release((CAutoColorImageData *)v7);
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xEB8,
          (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)ImageColorizationData);
      }
    }
  }
  else
  {
    v15 = 0.0;
    if ( (_DWORD)v3 )
    {
      CAutoColorization::_ComputeMultiImageColorStartMenu(v5, a2, v3);
    }
    else
    {
      SysColor = GetSysColor(1);
      v51 = 1;
      v49[0] = (double)((unsigned int)(BYTE2(SysColor) | ((((unsigned __int8)SysColor << 8) | BYTE1(SysColor)) << 8)) >> 16)
             + 0.0;
      v49[1] = (double)BYTE1(SysColor) + 0.0;
      v49[2] = (double)BYTE2(SysColor) + 0.0;
      v50 = 1;
      pv = 0LL;
      v46 = 0LL;
      v47 = 0LL;
      v48 = 0LL;
      v17 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
              (__int64)&pv,
              1uLL);
      v18 = pv;
      if ( v17 >= 0 )
      {
        ++v46;
        v19 = (char *)pv + 8 * v46 - 8;
        if ( v19 )
          *v19 = v49;
      }
      if ( v17 >= 0 )
      {
        CAutoColorization::_ProcessColorBuckets(v5, &pv);
        v18 = pv;
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xEEC,
          (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)v17);
      }
      if ( v18 )
        CoTaskMemFree(v18);
    }
    v20 = CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets;
    v21 = 32LL * v20;
    if ( !is_mul_ok(v20, 0x20uLL) )
      v21 = -1LL;
    v22 = __CFADD__(v21, 8LL);
    v23 = v21 + 8;
    if ( v22 )
      v23 = -1LL;
    v24 = (char *)operator new[](v23, (const struct std::nothrow_t *)&std::nothrow);
    pv = v24;
    if ( v24 )
    {
      *(_QWORD *)v24 = v20;
      v25 = v24 + 8;
      `eh vector constructor iterator'(v24 + 8, 32LL, v20, (void (*)(void *))CPixelBucket::CPixelBucket);
    }
    else
    {
      v25 = 0LL;
    }
    if ( v25 )
    {
      v26 = 0.0;
      v27 = 0;
      v40 = 0;
      if ( (_DWORD)v3 )
      {
        pv = (LPVOID)v3;
        do
        {
          if ( *a2 )
          {
            v28 = CMemoryCachedImage::GetImageColorizationData((volatile signed __int32 **)*a2, &v44);
            if ( v28 >= 0 )
            {
              v29 = v44;
              v41 = *((_DWORD *)v44 + 4);
              v40 += v41;
              v15 = v15 + (double)*((int *)v44 + 8);
              v26 = v26 + *((double *)v44 + 3);
              v30 = (struct CPixelBucket **)*((_QWORD *)v44 + 1);
              if ( v20 )
              {
                v31 = v25 + 16;
                v32 = v20;
                v42 = v20;
                do
                {
                  if ( v31[12] )
                  {
                    if ( CAutoColorization::s_MeetsPixelThreshold(*v30, v41) )
                    {
                      v33 = *v30;
                      *((double *)v31 - 2) = *((double *)v31 - 2) + *(double *)*v30;
                      *((double *)v31 - 1) = *((double *)v33 + 1) + *((double *)v31 - 1);
                      *(double *)v31 = *((double *)v33 + 2) + *(double *)v31;
                      *((_DWORD *)v31 + 2) += *((_DWORD *)v33 + 6);
                    }
                    else
                    {
                      v31[12] = 0;
                    }
                    v32 = v42;
                  }
                  v31 += 32;
                  ++v30;
                  v42 = --v32;
                }
                while ( v32 );
                v29 = v44;
                v3 = (unsigned __int64)pv;
              }
              CAutoColorImageData::Release(v29);
            }
            else
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0xEFF,
                (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                (const char *)(unsigned int)v28);
            }
          }
          ++a2;
          pv = (LPVOID)--v3;
        }
        while ( v3 );
        v5 = this;
        v27 = v40;
      }
      v34 = 0LL;
      v35 = 0;
      if ( v20 )
      {
        v36 = v25 + 28;
        do
        {
          if ( *v36
            && CAutoColorization::s_IsBrighterBucket(
                 (struct CPixelBucket *)&v25[32 * v35],
                 (struct CPixelBucket *)v34,
                 v27) )
          {
            v34 = &v25[32 * v35];
          }
          ++v35;
          v36 += 32;
          v27 = v40;
        }
        while ( v35 < v20 );
        v5 = this;
        if ( v34 )
        {
          *(_DWORD *)this = (unsigned __int8)(int)(*((double *)v34 + 2) / (double)*((int *)v34 + 6)) | (((unsigned __int8)(int)(*((double *)v34 + 1) / (double)*((int *)v34 + 6)) | ((unsigned __int8)(int)(*(double *)v34 / (double)*((int *)v34 + 6)) << 8)) << 8);
          v37 = CAutoColorization::s_uAlphaLow + (int)(v26 / v15);
          if ( CAutoColorization::s_uAlphaHigh < v37 )
            LOBYTE(v37) = CAutoColorization::s_uAlphaHigh;
          *((_BYTE *)this + 3) = v37;
        }
      }
      `eh vector destructor iterator'(
        v25,
        32LL,
        *((_QWORD *)v25 - 1),
        (void (*)(void *))CAppCursorManager::~CAppCursorManager);
      operator delete(v25 - 8);
    }
  }
  CAutoColorization::_ConstrainHSB(v5);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v38,
      &Shell32_AutoColorization_Analysis_Stop,
      v39,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&pv);
}
