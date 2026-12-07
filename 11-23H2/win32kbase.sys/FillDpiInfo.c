/*
 * XREFs of ?FillDpiInfo@@YAXAEBUtagSIZE@@0PEBU_DPI_SCALE_FACTOR_COLLECTION@@IIIHPEAU_DPI_INFORMATION@@@Z
 * Callers:
 *     ?DrvCreateMDEV@@YAPEAU_MDEV@@PEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAXKPEAU1@KHHPEAUD3DKMT_GETPATHSMODALITY@@@Z
 * Callees:
 *     ?CalcDpi@DpiInternal@@YA?AUtagSIZE@@AEBU2@0@Z
 *     ?CalcDpiOverride@DpiInternal@@YA?AUtagSIZE@@AEBU2@0@Z
 *     ?RoundToNearestScaleFactor@@YAKIPEBU_DPI_SCALE_FACTOR_COLLECTION@@@Z
 *     ?SatisfyMinResolutionBarForScaleIdx@DpiInternal@@YAKHHUtagSIZE@@QEBU_DPI_SCALE_FACTOR_COLLECTION@@H@Z
 */

void __fastcall FillDpiInfo(
        const struct tagSIZE *a1,
        struct tagSIZE *this,
        struct tagSIZE a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6,
        int a7,
        struct tagSIZE *a8)
{
  bool v8; // zf
  struct tagSIZE v13; // rax
  unsigned int cy; // edx
  LONG v15; // eax
  DpiInternal *v16; // rcx
  const struct _DPI_SCALE_FACTOR_COLLECTION *v17; // [rsp+20h] [rbp-18h]
  struct _DPI_INFORMATION *v18; // [rsp+78h] [rbp+40h]

  v8 = a1->cx == 0;
  a8[3] = *a1;
  a8[4] = *this;
  if ( !v8 && a1->cy )
  {
    a8[5] = DpiInternal::CalcDpi((DpiInternal *)this, a1, *(const struct tagSIZE **)&a3);
  }
  v13 = DpiInternal::CalcDpiOverride((DpiInternal *)this, a1, *(const struct tagSIZE **)&a3);
  if ( !v13.cx || !v13.cy )
  {
    v13 = a8[5];
  }
  a8[6] = v13;
  a8[8].cx = 200;
  LODWORD(v18) = 20000 * a8[5].cx / 0x6900u;
  HIDWORD(v18) = 20000 * a8[5].cy / 0x6900u;
  a8[7] = (struct tagSIZE)v18;
  if ( a5 )
  {
    if ( !a6 )
    {
LABEL_8:
      a8[1].cy = (100 * a5 + 48) / 0x60;
      goto LABEL_9;
    }
  }
  else if ( a6 )
  {
    goto LABEL_21;
  }
  WdLogSingleEntry0(1LL);
  if ( a5 )
  {
    goto LABEL_8;
  }
  if ( !a6 )
  {
    v16 = 0LL;
    if ( *(_DWORD *)(*(_QWORD *)&a3 + 8LL) != 1 )
    {
      do
      {
        if ( (unsigned int)(((int)v18 + HIDWORD(v18)) / 2) < *(_DWORD *)(*(_QWORD *)(*(_QWORD *)&a3 + 24LL)
                                                                       + 4LL * (_QWORD)v16) )
        {
          break;
        }
        v16 = (DpiInternal *)(unsigned int)((_DWORD)v16 + 1);
      }
      while ( (unsigned int)v16 < *(_DWORD *)(*(_QWORD *)&a3 + 8LL) - 1 );
    }
    LODWORD(v17) = 0;
    v15 = DpiInternal::SatisfyMinResolutionBarForScaleIdx(v16, 0, (__int64)*this, a3, v17);
    goto LABEL_27;
  }
LABEL_21:
  v15 = RoundToNearestScaleFactor(a6, *(const struct _DPI_SCALE_FACTOR_COLLECTION **)&a3);
  a8[7].cy = a6;
  a8[7].cx = a6;
LABEL_27:
  a8[1].cy = v15;
LABEL_9:
  if ( !a8[1].cy )
  {
    WdLogSingleEntry0(1LL);
  }
  if ( !a8[4].cx || !a8[4].cy )
  {
    WdLogSingleEntry0(1LL);
  }
  if ( a5 )
  {
    a8[10].cy = 1234569;
    cy = (100 * a5 + 48) / 0x60;
  }
  else
  {
    cy = a8[1].cy;
  }
  a8[1].cx = cy;
}
