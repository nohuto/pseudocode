/*
 * XREFs of ?_GetNthMostDominantColorFromBits@@YA_NPEAUtagRGBQUAD@@HHHI_N1PEAK@Z @ 0x18041B9B0
 * Callers:
 *     ?TryGetDominantColorFromHBITMAP@@YA_NPEAUHBITMAP__@@_N1PEAKPEA_N@Z @ 0x18041B938 (-TryGetDominantColorFromHBITMAP@@YA_NPEAUHBITMAP__@@_N1PEAKPEA_N@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x18005ADC0 (DPA_InsertPtr.c)
 *     DPA_Grow @ 0x18005AE44 (DPA_Grow.c)
 *     DPA_Destroy @ 0x18005B060 (DPA_Destroy.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x18008A74C (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     DPA_CreateEx @ 0x18008F0B0 (DPA_CreateEx.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x18009C76F (memcpy_0.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x1800FFE00 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x18014FC8C (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ??$SortEx@VCBucketComparator@@@?$CTSimpleArray@PEAUBUCKET@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUBUCKET@@@@V?$CSimpleArrayStandardCompareHelper@PEAUBUCKET@@@@V?$CSimpleArrayStandardMergeHelper@PEAUBUCKET@@@@@@QEAAJAEBVCBucketComparator@@@Z @ 0x18041B3E8 (--$SortEx@VCBucketComparator@@@-$CTSimpleArray@PEAUBUCKET@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUB.c)
 *     ??0BUCKET@@QEAA@XZ @ 0x18041B630 (--0BUCKET@@QEAA@XZ.c)
 *     ?Destroy@?$CDPA_Base@UtagRGBQUAD@@V?$CTContainer_PolicyUnOwned@UtagRGBQUAD@@@@@@QEAAHXZ @ 0x18041B6E0 (-Destroy@-$CDPA_Base@UtagRGBQUAD@@V-$CTContainer_PolicyUnOwned@UtagRGBQUAD@@@@@@QEAAHXZ.c)
 */

char __fastcall _GetNthMostDominantColorFromBits(
        struct tagRGBQUAD *p,
        unsigned int a2,
        int a3,
        int a4,
        unsigned int a5,
        bool a6,
        bool a7,
        unsigned int *a8)
{
  __int64 v9; // rsi
  char v12; // r12
  void *v13; // r8
  int v14; // r13d
  __int64 v15; // r15
  __int64 v16; // rdi
  __int64 v17; // r14
  HDPA *v18; // r14
  __int64 v19; // r12
  BUCKET *v20; // rax
  HDPA *v21; // rax
  HDPA *v22; // rbx
  HDPA v23; // rdi
  int v24; // r15d
  int *v25; // rsi
  void *v26; // r8
  void *v27; // rcx
  unsigned __int64 v28; // rcx
  HDPA **v29; // rdx
  __int64 *v30; // rax
  __int64 v31; // rax
  int v32; // r14d
  int v33; // edi
  int v34; // esi
  int v35; // ecx
  int v36; // ebx
  __int64 v37; // r8
  unsigned __int8 **v38; // r9
  unsigned __int8 *v39; // rdx
  unsigned int v40; // esi
  __int64 v41; // rdi
  HDPA *v42; // rbx
  __int64 v44; // [rsp+28h] [rbp-E0h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-D8h] BYREF
  unsigned __int64 v46; // [rsp+38h] [rbp-D0h]
  __int64 v47; // [rsp+40h] [rbp-C8h]
  __int64 v48; // [rsp+48h] [rbp-C0h]
  unsigned int *v49; // [rsp+50h] [rbp-B8h]
  HDPA hdpa[28]; // [rsp+58h] [rbp-B0h] BYREF

  v9 = a2;
  v49 = a8;
  v12 = 0;
  `vector constructor iterator'((char *)hdpa, 8LL, 27LL, (void (__fastcall *)(char *))BUCKET::BUCKET);
  v14 = 0;
  if ( a3 > 0 )
  {
    v15 = (unsigned int)a3;
    v16 = 4LL * (a4 - (int)v9);
    do
    {
      if ( (int)v9 > 0 )
      {
        v17 = v9;
        do
        {
          if ( p->rgbReserved )
          {
            DPA_InsertPtr(hdpa[p->rgbBlue / 0x56u + 3 * (p->rgbGreen / 0x56u + 3 * (p->rgbRed / 0x56u))], 0x7FFFFFFF, p);
            ++v14;
          }
          ++p;
          --v17;
        }
        while ( v17 );
      }
      p = (struct tagRGBQUAD *)((char *)p + v16);
      --v15;
    }
    while ( v15 );
  }
  pv = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  if ( (int)CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
              (__int64)&pv,
              0x1BuLL,
              v13) >= 0 )
  {
    v18 = hdpa;
    v19 = 27LL;
    while ( 1 )
    {
      v20 = (BUCKET *)operator new(8uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( !v20 )
        goto LABEL_25;
      v21 = (HDPA *)BUCKET::BUCKET(v20);
      v22 = v21;
      if ( !v21 )
        goto LABEL_25;
      v23 = *v21;
      v24 = 0;
      v25 = (int *)*v18;
      if ( !*v21 )
      {
        v23 = DPA_CreateEx(v25[7], *((HANDLE *)v25 + 2));
        if ( !v23 )
          goto LABEL_20;
        v24 = 1;
      }
      if ( DPA_Grow(v23, v25[6]) )
      {
        v27 = (void *)*((_QWORD *)v23 + 1);
        *(_DWORD *)v23 = *v25;
        memcpy_0(v27, *((const void **)v25 + 1), 8LL * *v25);
      }
      else if ( v24 )
      {
        DPA_Destroy(v23);
      }
LABEL_20:
      v28 = v46;
      if ( v46 != v48 )
        goto LABEL_23;
      if ( (int)CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                  (__int64)&pv,
                  v46 + 1,
                  v26) >= 0 )
      {
        v28 = v46;
LABEL_23:
        v46 = v28 + 1;
        v29 = (HDPA **)((char *)pv + 8 * v28);
        if ( v29 )
          *v29 = v22;
      }
LABEL_25:
      ++v18;
      if ( !--v19 )
      {
        if ( (int)CTSimpleArray<BUCKET *,4294967294,CTPolicyCoTaskMem<BUCKET *>,CSimpleArrayStandardCompareHelper<BUCKET *>,CSimpleArrayStandardMergeHelper<BUCKET *>>::SortEx<CBucketComparator>(
                    (__int64)&pv,
                    (__int64)&v44 + 1) < 0 )
          goto LABEL_37;
        v30 = (__int64 *)*((_QWORD *)pv + v46 - 1);
        if ( !v30 )
          goto LABEL_37;
        v31 = *v30;
        v32 = 0;
        v33 = 0;
        v34 = 0;
        if ( v31 )
          v35 = *(_DWORD *)v31;
        else
          v35 = 0;
        v36 = 0;
        v37 = v35;
        if ( v35 > 0 )
        {
          v38 = *(unsigned __int8 ***)(v31 + 8);
          v32 = v35;
          do
          {
            v39 = *v38++;
            v34 += v39[2];
            v36 += v39[1];
            v33 += *v39;
            --v37;
          }
          while ( v37 );
        }
        if ( MulDiv(v35, 100, v14) >= 7 && v14 >= 5 )
        {
          v12 = 1;
          *v49 = (unsigned __int8)(v34 / v32) | ((unsigned __int8)(v33 / v32) << 16) | ((unsigned __int8)(v36 / v32) << 8);
        }
        else
        {
LABEL_37:
          v12 = 0;
        }
        v40 = 0;
        if ( v46 )
        {
          v41 = 0LL;
          do
          {
            v42 = (HDPA *)*((_QWORD *)pv + v41);
            if ( v42 )
            {
              CDPA_Base<tagRGBQUAD,CTContainer_PolicyUnOwned<tagRGBQUAD>>::Destroy(*((HDPA **)pv + v41));
              if ( *v42 )
                CDPA_Base<tagRGBQUAD,CTContainer_PolicyUnOwned<tagRGBQUAD>>::Destroy(v42);
              operator delete(v42);
            }
            ++v40;
            *((_QWORD *)pv + v41) = 0LL;
            v41 = v40;
          }
          while ( v40 < v46 );
        }
        break;
      }
    }
  }
  if ( pv )
  {
    CoTaskMemFree(pv);
    pv = 0LL;
  }
  v46 = 0LL;
  v48 = 0LL;
  `vector destructor iterator'((char *)hdpa, 8LL, 27LL, (void (__fastcall *)(char *))BUCKET::~BUCKET);
  return v12;
}
