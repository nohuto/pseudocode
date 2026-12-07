/*
 * XREFs of ?GreCreateColorTransform@@YAPEAXPEAUHDC__@@PEAUtagLOGCOLORSPACEW@@PEAXK2K2K@Z
 * Callers:
 *     NtGdiCreateColorTransform
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VSURFREF@@@@QEAA@XZ
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ?hCreate@COLORTRANSFORMOBJ@@QEAAPEAXAEAVXDCOBJ@@PEAUtagLOGCOLORSPACEW@@PEAXK2K2K@Z
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 */

struct HOBJ__ *__fastcall GreCreateColorTransform(
        __int64 a1,
        struct tagLOGCOLORSPACEW *a2,
        void *a3,
        unsigned int a4,
        void *a5,
        unsigned int a6,
        void *a7,
        unsigned int a8)
{
  struct HOBJ__ *v8; // rdi
  _OWORD v13[2]; // [rsp+50h] [rbp-78h] BYREF
  __int64 v14; // [rsp+70h] [rbp-58h]
  _QWORD v15[4]; // [rsp+80h] [rbp-48h] BYREF
  _BYTE v16[32]; // [rsp+A0h] [rbp-28h] BYREF

  v8 = 0LL;
  if ( *(_QWORD *)&a2->lcsSignature == 0x40050534F43LL && a2->lcsSize == 588 )
  {
    DCOBJ::DCOBJ((DCOBJ *)v15, a1);
    if ( !v15[0] || (*(_DWORD *)(v15[0] + 36LL) & 0x5000) == 0x1000 )
    {
      EngSetLastError(0x57u);
    }
    else
    {
      UnexpectedThreadTerminationHandler<SURFREF>::UnexpectedThreadTerminationHandler<SURFREF>(v13);
      v14 = 0LL;
      v8 = COLORTRANSFORMOBJ::hCreate((COLORTRANSFORMOBJ *)v13, (struct XDCOBJ *)v15, a2, a3, a4, a5, a6, a7, a8);
      if ( !v8 )
      {
        EngSetLastError(8u);
      }
      if ( v14 )
      {
        DEC_SHARE_REF_CNT();
      }
      UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v13);
    }
    if ( v15[0] )
    {
      XDCOBJ::vUnlockFast((XDCOBJ *)v15);
    }
    UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v16);
    return v8;
  }
  else
  {
    EngSetLastError(0x57u);
    return 0LL;
  }
}
