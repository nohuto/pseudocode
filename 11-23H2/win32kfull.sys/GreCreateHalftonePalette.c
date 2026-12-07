/*
 * XREFs of GreCreateHalftonePalette
 * Callers:
 *     CreateDIBPalette
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ??0EPALOBJ@@QEAA@PEAUHPALETTE__@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ??1EPALOBJ@@QEAA@XZ
 *     ?bEnableHalftone@PDEVOBJ@@QEAAHPEAUtagCOLORADJUSTMENT@@@Z
 *     ?pDevHTInfo@PDEVOBJ@@QEAAPEAXXZ
 *     ?vUnlock@SEMOBJ@@QEAAXXZ
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 */

__int64 __fastcall GreCreateHalftonePalette(Gre::Base *a1)
{
  struct Gre::Base::SESSION_GLOBALS *v2; // rax
  Gre::Base *v4; // rcx
  struct Gre::Base::SESSION_GLOBALS *v5; // rdi
  __int64 *v6; // rax
  __int64 v7; // rbx
  __int64 v8; // r8
  __int64 v9; // rdi
  __int64 v10; // [rsp+20h] [rbp-49h]
  __int64 v11; // [rsp+28h] [rbp-41h]
  __int64 v12; // [rsp+30h] [rbp-39h]
  __int64 v13; // [rsp+38h] [rbp-31h]
  __int64 v14; // [rsp+40h] [rbp-29h]
  __int64 v15; // [rsp+50h] [rbp-19h] BYREF
  __int64 *v16; // [rsp+58h] [rbp-11h] BYREF
  int v17; // [rsp+60h] [rbp-9h]
  _QWORD v18[4]; // [rsp+70h] [rbp+7h] BYREF
  _BYTE v19[48]; // [rsp+90h] [rbp+27h] BYREF
  __int64 v20; // [rsp+D8h] [rbp+6Fh] BYREF
  __int64 v21; // [rsp+E0h] [rbp+77h] BYREF
  char v22; // [rsp+E8h] [rbp+7Fh] BYREF

  v2 = Gre::Base::Globals(a1);
  DCOBJ::DCOBJ((DCOBJ *)v18, (__int64)a1, v2);
  if ( !v18[0] )
  {
    EngSetLastError(6u);
LABEL_3:
    DCOBJ::~DCOBJ((DCOBJ *)v18);
    return 0LL;
  }
  v21 = *(_QWORD *)(v18[0] + 48LL);
  DYNAMICMODECHANGESHARELOCK::DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)&v20);
  NEEDGRELOCK::vLock((__int64)&v22, (__int64)&v21);
  v5 = Gre::Base::Globals(v4);
  v20 = *((_QWORD *)v5 + 17);
  GreAcquireSemaphore(v20);
  if ( !PDEVOBJ::pDevHTInfo((PDEVOBJ *)&v21) && !(unsigned int)PDEVOBJ::bEnableHalftone((PDEVOBJ *)&v21, 0LL) )
  {
LABEL_10:
    SEMOBJ::vUnlock((SEMOBJ *)&v20);
    NEEDGRELOCK::vUnlock((__int64)&v22);
    DYNAMICMODECHANGESHARELOCK::~DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)&v20);
    goto LABEL_3;
  }
  v6 = (__int64 *)PDEVOBJ::pDevHTInfo((PDEVOBJ *)&v21);
  EPALOBJ::EPALOBJ((EPALOBJ *)&v15, *v6);
  v17 = 0;
  v16 = 0LL;
  v7 = v15;
  if ( v15 && (v8 = *(unsigned int *)(v15 + 28), (_DWORD)v8) )
  {
    LODWORD(v14) = 0;
    LODWORD(v13) = 1049856;
    LODWORD(v12) = 0;
    LODWORD(v11) = 0;
    LODWORD(v10) = 0;
    if ( !(unsigned int)PALMEMOBJ::bCreatePalette(
                          (__int64)&v16,
                          1LL,
                          v8,
                          *(_QWORD *)(v15 + 112),
                          v10,
                          v11,
                          v12,
                          v13,
                          v14) )
    {
      PALMEMOBJ::~PALMEMOBJ((__int64)&v16);
      EPALOBJ::~EPALOBJ((EPALOBJ *)&v15);
      goto LABEL_10;
    }
  }
  else
  {
    LODWORD(v14) = 0;
    LODWORD(v13) = 1049856;
    LODWORD(v12) = 0;
    LODWORD(v11) = 0;
    LODWORD(v10) = 0;
    if ( !(unsigned int)PALMEMOBJ::bCreatePalette(
                          (__int64)&v16,
                          1LL,
                          (unsigned int)*((__int16 *)v5 + 1927),
                          (__int64)v5 + 3856,
                          v10,
                          v11,
                          v12,
                          v13,
                          v14) )
    {
      PALMEMOBJ::~PALMEMOBJ((__int64)&v16);
      if ( v7 )
      {
        DEC_SHARE_REF_CNT(v7);
      }
      goto LABEL_10;
    }
  }
  v17 = 1;
  v9 = *v16;
  PALMEMOBJ::~PALMEMOBJ((__int64)&v16);
  if ( v7 )
  {
    DEC_SHARE_REF_CNT(v7);
  }
  SEMOBJ::vUnlock((SEMOBJ *)&v20);
  NEEDGRELOCK::vUnlock((__int64)&v22);
  DYNAMICMODECHANGESHARELOCK::~DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)&v20);
  if ( v18[0] )
  {
    XDCOBJ::vUnlockFast((XDCOBJ *)v18);
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v19);
  return v9;
}
