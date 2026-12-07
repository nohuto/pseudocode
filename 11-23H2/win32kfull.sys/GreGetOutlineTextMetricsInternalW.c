/*
 * XREFs of ?GreGetOutlineTextMetricsInternalW@@YAKPEAUHDC__@@KPEAU_OUTLINETEXTMETRICW@@PEAU_TMDIFF@@W4EntryPoint@RFONTOBJ@@@Z
 * Callers:
 *     NtGdiGetOutlineTextMetricsInternalW
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0LFONTOBJ@@QEAA@PEAUHLFONT__@@PEAVPDEVOBJ@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?bGetDeviceFonts@PDEVOBJ@@QEAAHXZ
 *     ?bInit@RFONTOBJ@@QEAAHAEAVXDCOBJ@@HKAEBUTag@1@@Z
 *     ?cjOTMAWSize@@YAIPEAU_IFIMETRICS@@PEAI@Z
 *     ?ppfeMapFont@LFONTOBJ@@QEAAPEAVPFE@@AEAVXDCOBJ@@PEAKPEAU_POINTL@@1H@Z
 *     ?vUnlock@SEMOBJ@@QEAAXXZ
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 *     ?WaitForSessionRasterizerInitialization@UmfdHostLifeTimeManager@@SAJXZ
 *     __security_check_cookie
 *     cjIFIMetricsToOTMW
 *     memmove
 *     memset_0
 */

__int64 __fastcall GreGetOutlineTextMetricsInternalW(__int64 a1, unsigned int a2, unsigned int *a3, _BYTE *a4)
{
  unsigned int v4; // edi
  size_t v5; // rsi
  unsigned int v8; // r14d
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rbx
  Gre::Base *v12; // rcx
  __int64 v13; // rbx
  struct _IFIMETRICS *v14; // rcx
  unsigned int v16; // eax
  int v17; // esi
  unsigned int v18; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD *v19; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v20; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v21; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v22; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD v23[2]; // [rsp+58h] [rbp-A8h] BYREF
  struct _POINTL v24; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v25; // [rsp+68h] [rbp-98h] BYREF
  float *v26[4]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v27[32]; // [rsp+90h] [rbp-70h] BYREF
  unsigned int Src[60]; // [rsp+B0h] [rbp-50h] BYREF

  v4 = 0;
  v5 = a2;
  v8 = 0;
  if ( !a2 && a3 )
  {
    EngSetLastError(0x57u);
    return 0LL;
  }
  DCOBJ::DCOBJ((DCOBJ *)v26, a1);
  if ( !v26[0] )
  {
    EngSetLastError(6u);
LABEL_33:
    DCOBJ::~DCOBJ((DCOBJ *)v26);
    return 0LL;
  }
  v23[1] = *((unsigned __int16 *)v26[0] + 6);
  v9 = *((_QWORD *)v26[0] + 122);
  v23[0] = 5;
  if ( (*(_DWORD *)(v9 + 152) & 0x10) != 0 )
  {
    v20 = 0;
    v24 = 0LL;
    v18 = 0;
    v21 = *((_QWORD *)v26[0] + 6);
    if ( (*(_DWORD *)(v21 + 40) & 0x40) == 0 )
    {
      PDEVOBJ::bGetDeviceFonts((PDEVOBJ *)&v21);
    }
    LFONTOBJ::LFONTOBJ(
      (LFONTOBJ *)&v22,
      *(struct HLFONT__ **)(*((_QWORD *)v26[0] + 122) + 296LL),
      (struct PDEVOBJ *)&v21);
    v11 = v22;
    if ( !v22 )
    {
      goto LABEL_33;
    }
    if ( UmfdHostLifeTimeManager::WaitForSessionRasterizerInitialization(v10) < 0 )
    {
      if ( v11 )
      {
        DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT(v11);
      }
      goto LABEL_33;
    }
    v25 = *((_QWORD *)Gre::Base::Globals(v12) + 6);
    GreAcquireSemaphore(v25);
    LFONTOBJ::ppfeMapFont((LFONTOBJ *)&v22, v26, &v20, &v24, &v18, 0);
    SEMOBJ::vUnlock((SEMOBJ *)&v25);
    if ( v11 )
    {
      DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT(v11);
    }
  }
  v19 = 0LL;
  if ( (unsigned int)RFONTOBJ::bInit((RFONTOBJ *)&v19, (struct XDCOBJ *)v26, 0, 2u, (const struct RFONTOBJ::Tag *)v23) )
  {
    GreAcquireSemaphore(v19[63]);
  }
  if ( !v19 || (v13 = v19[15]) == 0 )
  {
    EngSetLastError(6u);
    RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v19);
    goto LABEL_33;
  }
  if ( !*(_QWORD *)(v19[12] + 3056LL) )
  {
    goto LABEL_29;
  }
  v14 = *(struct _IFIMETRICS **)(v13 + 32);
  v18 = 0;
  *(_DWORD *)a4 = cjOTMAWSize(v14, &v18);
  if ( !a3 )
  {
    v8 = v18;
LABEL_29:
    RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v19);
    if ( v26[0] )
    {
      XDCOBJ::vUnlockFast((XDCOBJ *)v26);
    }
    UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v27);
    return v8;
  }
  if ( (unsigned int)v5 > 0xE8 )
  {
    if ( (unsigned int)v5 >= v18 )
    {
      v16 = cjIFIMetricsToOTMW(
              a4,
              a3,
              (struct RFONTOBJ *)&v19,
              (struct XDCOBJ *)v26,
              *(struct _IFIMETRICS **)(v13 + 32),
              1);
      v17 = v5 - v16;
      v8 = v16;
      if ( v17 > 0 )
      {
        memset_0((char *)a3 + v16, 0, v17);
      }
    }
    goto LABEL_29;
  }
  memset_0(Src, 0, 0xE8uLL);
  if ( (unsigned int)cjIFIMetricsToOTMW(
                       a4,
                       Src,
                       (struct RFONTOBJ *)&v19,
                       (struct XDCOBJ *)v26,
                       *(struct _IFIMETRICS **)(v13 + 32),
                       0) )
  {
    memmove(a3, Src, v5);
    v4 = v5;
  }
  RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v19);
  DCOBJ::~DCOBJ((DCOBJ *)v26);
  return v4;
}
