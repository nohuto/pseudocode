/*
 * XREFs of GreRectVisible
 * Callers:
 *     NtGdiRectVisible
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??0XDCOBJ@@QEAA@XZ
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?bMoveTo@EPATHOBJ@@QEAAHPEAVEXFORMOBJ@@PEAU_POINTL@@@Z
 *     ?bPolyLineTo@EPATHOBJ@@QEAAHPEAVEXFORMOBJ@@PEAU_POINTL@@K@Z
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     ?TraceLoggingWriteUnsupportedGdiUsage@@YAXW4UnsupportedReason@@_K111@Z
 *     ?vDestructor@DEVLOCKOBJ@@QEAAXXZ
 *     ?vLock@XDCOBJ@@IEAAXPEAUHDC__@@@Z
 *     ?vQuickInit@EXFORMOBJ@@QEAAXAEAVXDCOBJ@@K@Z
 *     ?vUnlock@DLODCOBJ@@QEAAXXZ
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 *     __security_check_cookie
 *     bCvtPts1
 */

__int64 __fastcall GreRectVisible(__int64 a1, LONG *a2)
{
  unsigned int v4; // edi
  unsigned int v6; // ebx
  struct REGION *v7; // rax
  __int128 v8; // xmm0
  int v9; // eax
  int v10; // r8d
  __int64 v11; // rcx
  LONG v12; // eax
  LONG v13; // edx
  __int64 v14; // r9
  __int64 v15; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v16; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v17; // [rsp+40h] [rbp-C0h] BYREF
  int v18; // [rsp+4Ch] [rbp-B4h]
  _QWORD v19[2]; // [rsp+50h] [rbp-B0h] BYREF
  DC *v20[4]; // [rsp+60h] [rbp-A0h] BYREF
  _OWORD v21[2]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v22[32]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v23[4]; // [rsp+C0h] [rbp-40h] BYREF
  _OWORD v24[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int16 v25; // [rsp+100h] [rbp+0h]
  char v26[8]; // [rsp+120h] [rbp+20h] BYREF
  __int64 v27; // [rsp+128h] [rbp+28h]
  __int128 v28; // [rsp+1A0h] [rbp+A0h] BYREF
  struct _POINTL v29; // [rsp+1B0h] [rbp+B0h] BYREF
  struct _POINTL v30; // [rsp+1B8h] [rbp+B8h] BYREF
  LONG v31; // [rsp+1C0h] [rbp+C0h]
  LONG v32; // [rsp+1C4h] [rbp+C4h]
  LONG v33; // [rsp+1C8h] [rbp+C8h]
  LONG v34; // [rsp+1CCh] [rbp+CCh]

  XDCOBJ::XDCOBJ((XDCOBJ *)v20);
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v21);
  XDCOBJ::vLock((XDCOBJ *)v20, a1);
  v4 = 0;
  if ( !v20[0] )
  {
    EngSetLastError(6u);
    DCOBJ::~DCOBJ((DCOBJ *)v20);
    return 0xFFFFFFFFLL;
  }
  v6 = 1;
  if ( *((_WORD *)v20[0] + 6) == 1 )
  {
    XDCOBJ::XDCOBJ((XDCOBJ *)v23);
    UnexpectedThreadTerminationHandler<DLODCOBJ>::UnexpectedThreadTerminationHandler<DLODCOBJ>(v24);
    v25 = 256;
    DEVLOCKOBJ::bLock((__int64)v22, (__int64)v20, 1LL);
    if ( (v22[24] & 1) == 0 )
    {
      DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v22);
      goto LABEL_13;
    }
    v7 = XDCOBJ::prgnEffRao(v20);
    v8 = *(_OWORD *)a2;
    v19[0] = v7;
    v28 = v8;
    EXFORMOBJ::vQuickInit((EXFORMOBJ *)&v17, (struct XDCOBJ *)v20, 2147484164LL);
    if ( (*(_DWORD *)(v17 + 32) & 1) != 0 )
    {
      EXFORMOBJ::vOrder((__int64)&v17, (__int64)&v28);
      if ( (*(_BYTE *)(v17 + 32) & 0x43) != 0x43 )
      {
        bCvtPts1(v17, (int *)&v28, 2LL);
      }
      v9 = v28;
      v10 = DWORD2(v28);
      if ( v18 )
      {
        v9 = v28 + 1;
        v10 = DWORD2(v28) + 1;
        LODWORD(v28) = v28 + 1;
        ++DWORD2(v28);
      }
      v11 = *((_DWORD *)v20[0] + 10) & 1LL;
      LODWORD(v28) = *((_DWORD *)v20[0] + 2 * v11 + 254) + v9;
      DWORD2(v28) = *((_DWORD *)v20[0] + 2 * v11 + 254) + v10;
      DWORD1(v28) += *((_DWORD *)v20[0] + 2 * v11 + 255);
      HIDWORD(v28) += *((_DWORD *)v20[0] + 2 * v11 + 255);
      LOBYTE(v4) = (unsigned int)RGNOBJ::bInside((__int64)v19, (__int64)&v28) == 2;
      DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v22);
      v6 = v4;
      goto LABEL_13;
    }
    v12 = a2[2];
    v13 = *a2;
    v29.y = a2[1];
    v30.x = v12;
    v30.y = v29.y;
    v31 = v12;
    v32 = a2[3];
    v34 = v32;
    v29.x = v13;
    v33 = v13;
    PATHMEMOBJ::PATHMEMOBJ((__int64)v26);
    if ( v27 )
    {
      if ( (unsigned int)EPATHOBJ::bMoveTo((EPATHOBJ *)v26, (struct EXFORMOBJ *)&v17, &v29)
        && (unsigned int)EPATHOBJ::bPolyLineTo((EPATHOBJ *)v26, (struct EXFORMOBJ *)&v17, &v30, 3LL)
        && (unsigned int)EPATHOBJ::bCloseFigure((__int64)v26) )
      {
        v16 = 0LL;
        RGNMEMOBJ::vCreate((__int64)&v16, (__int64)v26, 1LL, 0LL);
        RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v16);
        RGNMEMOBJ::RGNMEMOBJ((__int64)&v15);
        RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v15);
        if ( v16 && v15 )
        {
          LOBYTE(v14) = 8;
          if ( (unsigned int)RGNOBJ::bMerge((__int64)&v15, (__int64)v19, (__int64)&v16, v14)
            && (unsigned int)RGNOBJ::iComplexity((RGNOBJ *)&v15) != 1 )
          {
            v6 = 2;
          }
        }
        else
        {
          EngSetLastError(8u);
          v6 = -1;
        }
        RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v15);
        RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v16);
        goto LABEL_17;
      }
    }
    else
    {
      EngSetLastError(8u);
    }
    v6 = -1;
LABEL_17:
    PATHMEMOBJ::~PATHMEMOBJ((__int64)v26);
    DEVLOCKOBJ::vDestructor((DEVLOCKOBJ *)v22);
    if ( v23[0] )
    {
      DLODCOBJ::vUnlock((DLODCOBJ *)v23);
    }
    UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v24);
    if ( v20[0] )
    {
      XDCOBJ::vUnlockFast((XDCOBJ *)v20);
    }
    UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v21);
    return v6;
  }
  TraceLoggingWriteUnsupportedGdiUsage(21, 0LL, *((unsigned __int16 *)v20[0] + 6), 7LL, 0LL);
  EngSetLastError(6u);
  v6 = -1;
LABEL_13:
  DCOBJ::~DCOBJ((DCOBJ *)v20);
  return v6;
}
