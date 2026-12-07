/*
 * XREFs of ?_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z
 * Callers:
 *     ?UpdateImageColorizationColor@CAutoColorization@@QEAAXPEAPEAVCMemoryCachedImage@@I@Z
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z
 *     ?_ComputeMultiImageColorStartMenu@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z
 *     ?_ConstrainHSB@CAutoColorization@@AEAAXXZ
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_ProcessColorBuckets@CAutoColorization@@AEAAXAEBV?$CCoSimpleArray@PEAVCPixelBucket@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCPixelBucket@@@@@@@Z
 *     ?GetImageColorizationData@CMemoryCachedImage@@QEAAJPEAPEAVCAutoColorImageData@@@Z
 *     ?Release@CAutoColorImageData@@QEAAIXZ
 *     ?s_IsBrighterBucket@CAutoColorization@@SA_NPEAVCPixelBucket@@0I@Z
 *     ?s_MeetsPixelThreshold@CAutoColorization@@CA_NPEAVCPixelBucket@@I@Z
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=3
void __fastcall CAutoColorization::_ComputeImageColorizationColor(
        CAutoColorization *this,
        struct CMemoryCachedImage **a2,
        __int64 a3)
{
  ULONGLONG v3; // rbx
  CAutoColorization *v5; // r12
  int ImageColorizationData; // eax
  ULONGLONG Ptr; // rbx
  struct CPixelBucket **v8; // r14
  int v9; // r13d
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
  int v27; // ecx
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
  int v40; // [rsp+38h] [rbp-69h]
  unsigned int v41; // [rsp+3Ch] [rbp-65h]
  __int64 v42; // [rsp+40h] [rbp-61h]
  CAutoColorImageData *v44; // [rsp+50h] [rbp-51h] BYREF
  _EVENT_DATA_DESCRIPTOR pv; // [rsp+58h] [rbp-49h] BYREF
  __int64 v46; // [rsp+68h] [rbp-39h]
  __int64 v47; // [rsp+70h] [rbp-31h]
  double v48[3]; // [rsp+78h] [rbp-29h] BYREF
  int v49; // [rsp+90h] [rbp-11h]
  char v50; // [rsp+94h] [rbp-Dh]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v3 = (unsigned int)a3;
  v5 = this;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)this, &Shell32_AutoColorization_Analysis_Start, a3, 1u, &pv);
  }
  if ( (_DWORD)v3 == 1 )
  {
    if ( *a2 )
    {
      ImageColorizationData = CMemoryCachedImage::GetImageColorizationData(
                                (volatile signed __int32 **)*a2,
                                (struct CAutoColorImageData **)&pv);
      if ( ImageColorizationData >= 0 )
      {
        Ptr = pv.Ptr;
        v8 = *(struct CPixelBucket ***)(pv.Ptr + 8);
        v9 = *(_DWORD *)(pv.Ptr + 16);
        v10 = 0LL;
        v11 = CAutoColorization::s_uBuckets;
        v12 = v11 * v11 * v11;
        if ( v12 )
        {
          v13 = v12;
          do
          {
            if ( CAutoColorization::s_IsBrighterBucket(*v8, v10, v9) )
            {
              v10 = *v8;
            }
            ++v8;
            --v13;
          }
          while ( v13 );
          if ( v10 )
          {
            *(_DWORD *)v5 = (unsigned __int8)(int)(*((double *)v10 + 2) / (double)*((int *)v10 + 6)) | ((((unsigned __int8)(int)(*(double *)v10 / (double)*((int *)v10 + 6)) << 8) | (unsigned __int8)(int)(*((double *)v10 + 1) / (double)*((int *)v10 + 6))) << 8);
            v14 = CAutoColorization::s_uAlphaLow + (int)(*(double *)(Ptr + 24) / (double)*(int *)(Ptr + 32));
            if ( CAutoColorization::s_uAlphaHigh < v14 )
            {
              LOBYTE(v14) = CAutoColorization::s_uAlphaHigh;
            }
            *((_BYTE *)v5 + 3) = v14;
          }
          v11 = CAutoColorization::s_uBuckets;
        }
        CAutoColorization::_ComputeColorAlgorithm(
          v5,
          *(struct CPixelBucket ***)(Ptr + 8),
          v11 * v11 * v11,
          *(_DWORD *)(Ptr + 16));
        CAutoColorImageData::Release((CAutoColorImageData *)Ptr);
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          3768LL,
          (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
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
      v50 = 1;
      v48[0] = (double)((unsigned int)(BYTE2(SysColor) | ((((unsigned __int8)SysColor << 8) | BYTE1(SysColor)) << 8)) >> 16)
             + 0.0;
      v48[1] = (double)BYTE1(SysColor) + 0.0;
      v48[2] = (double)BYTE2(SysColor) + 0.0;
      v49 = 1;
      pv.Ptr = 0LL;
      *(_QWORD *)&pv.Size = 0LL;
      v46 = 0LL;
      v47 = 0LL;
      v17 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
              (__int64)&pv,
              1uLL);
      v18 = (void *)pv.Ptr;
      if ( v17 >= 0 )
      {
        ++*(_QWORD *)&pv.Size;
        v19 = (_QWORD *)(pv.Ptr - 8 + 8LL * *(_QWORD *)&pv.Size);
        if ( v19 )
        {
          *v19 = v48;
        }
      }
      if ( v17 >= 0 )
      {
        CAutoColorization::_ProcessColorBuckets((__int64)v5, &pv);
        v18 = (void *)pv.Ptr;
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          3820LL,
          (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)v17);
      }
      if ( v18 )
      {
        CoTaskMemFree(v18);
      }
    }
    v20 = CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets;
    v21 = 32LL * v20;
    if ( !is_mul_ok(v20, 0x20uLL) )
    {
      v21 = -1LL;
    }
    v22 = __CFADD__(v21, 8LL);
    v23 = v21 + 8;
    if ( v22 )
    {
      v23 = -1LL;
    }
    v24 = (char *)operator new[](v23, (const struct std::nothrow_t *)&std::nothrow);
    pv.Ptr = (ULONGLONG)v24;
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
        pv.Ptr = v3;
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
                v3 = pv.Ptr;
              }
              CAutoColorImageData::Release(v29);
            }
            else
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                3839LL,
                (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                (const char *)(unsigned int)v28);
            }
          }
          ++a2;
          pv.Ptr = --v3;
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
          {
            LOBYTE(v37) = CAutoColorization::s_uAlphaHigh;
          }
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
  {
    McGenEventWrite_EtwEventWriteTransfer(v38, &Shell32_AutoColorization_Analysis_Stop, v39, 1u, &pv);
  }
}
