/*
 * XREFs of GreGetCharSet
 * Callers:
 *     ?GrepGetTextCharsetInfo@@YAHPEAUHDC__@@PEAUtagFONTSIGNATURE@@KW4EntryPoint@RFONTOBJ@@@Z
 *     NtGdiGetCharSet
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0LFONTOBJ@@QEAA@PEAUHLFONT__@@PEAVPDEVOBJ@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ?bGetDeviceFonts@PDEVOBJ@@QEAAHXZ
 *     ?ppfeMapFont@LFONTOBJ@@QEAAPEAVPFE@@AEAVXDCOBJ@@PEAKPEAU_POINTL@@1H@Z
 *     ?vUnlock@SEMOBJ@@QEAAXXZ
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 *     ?WaitForSessionRasterizerInitialization@UmfdHostLifeTimeManager@@SAJXZ
 */

__int64 __fastcall GreGetCharSet(__int64 a1)
{
  float *v1; // rdx
  __int64 v3; // rcx
  __int64 v4; // rbx
  Gre::Base *v5; // rcx
  unsigned int v6; // ebx
  __int64 v7; // [rsp+30h] [rbp-9h] BYREF
  struct _POINTL v8; // [rsp+38h] [rbp-1h] BYREF
  __int64 v9; // [rsp+40h] [rbp+7h] BYREF
  float *v10[4]; // [rsp+50h] [rbp+17h] BYREF
  _BYTE v11[32]; // [rsp+70h] [rbp+37h] BYREF
  unsigned int v12; // [rsp+A8h] [rbp+6Fh] BYREF
  unsigned int v13; // [rsp+B0h] [rbp+77h] BYREF
  __int64 v14; // [rsp+B8h] [rbp+7Fh] BYREF

  v13 = 0;
  v8 = 0LL;
  v12 = 0;
  DCOBJ::DCOBJ((DCOBJ *)v10, a1);
  v1 = v10[0];
  if ( !v10[0] )
  {
    EngSetLastError(6u);
LABEL_3:
    DCOBJ::~DCOBJ((DCOBJ *)v10);
    return 0x10000LL;
  }
  if ( (*(_DWORD *)(*((_QWORD *)v10[0] + 122) + 152LL) & 0x10) != 0 )
  {
    v14 = *((_QWORD *)v10[0] + 6);
    if ( (*(_DWORD *)(v14 + 40) & 0x40) == 0 )
    {
      PDEVOBJ::bGetDeviceFonts((PDEVOBJ *)&v14);
    }
    LFONTOBJ::LFONTOBJ(
      (LFONTOBJ *)&v7,
      *(struct HLFONT__ **)(*((_QWORD *)v10[0] + 122) + 296LL),
      (struct PDEVOBJ *)&v14);
    v4 = v7;
    if ( !v7 )
    {
      goto LABEL_3;
    }
    if ( UmfdHostLifeTimeManager::WaitForSessionRasterizerInitialization(v3) < 0 )
    {
      if ( v4 )
      {
        DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT(v4);
      }
      goto LABEL_3;
    }
    v9 = *((_QWORD *)Gre::Base::Globals(v5) + 6);
    GreAcquireSemaphore(v9);
    LFONTOBJ::ppfeMapFont((LFONTOBJ *)&v7, v10, &v13, &v8, &v12, 0);
    SEMOBJ::vUnlock((SEMOBJ *)&v9);
    if ( v4 )
    {
      DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT(v4);
    }
    v1 = v10[0];
  }
  v6 = *(_DWORD *)(*((_QWORD *)v1 + 122) + 4LL);
  XDCOBJ::vUnlockFast((XDCOBJ *)v10);
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v11);
  return v6;
}
