/*
 * XREFs of NtGdiPtVisible
 * Callers:
 *     <none>
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0DLODCOBJ@@QEAA@XZ
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?bXform@EXFORMOBJ@@QEAAHPEAU_POINTL@@_K@Z
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     ?TraceLoggingWriteUnsupportedGdiUsage@@YAXW4UnsupportedReason@@_K111@Z
 *     ?vDestructor@DEVLOCKOBJ@@QEAAXXZ
 *     ?vQuickInit@EXFORMOBJ@@QEAAXAEAVXDCOBJ@@K@Z
 *     ?vUnlock@DLODCOBJ@@QEAAXXZ
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 */

__int64 __fastcall NtGdiPtVisible(__int64 a1, LONG a2, LONG a3)
{
  unsigned int v6; // ebx
  __int64 v7; // rcx
  struct REGION *v8; // [rsp+38h] [rbp-D0h] BYREF
  DC *v9[4]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v10[32]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v11[16]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v12[32]; // [rsp+98h] [rbp-70h] BYREF
  _QWORD v13[4]; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v14[64]; // [rsp+D8h] [rbp-30h] BYREF
  struct _POINTL v15; // [rsp+140h] [rbp+38h] BYREF

  DCOBJ::DCOBJ((DCOBJ *)v9, a1);
  if ( !v9[0] )
  {
    EngSetLastError(6u);
    DCOBJ::~DCOBJ((DCOBJ *)v9);
    return 0xFFFFFFFFLL;
  }
  v6 = 1;
  if ( *((_WORD *)v9[0] + 6) == 1 )
  {
    DLODCOBJ::DLODCOBJ((DLODCOBJ *)v13);
    DEVLOCKOBJ::bLock((__int64)v12, (__int64)v9, 1LL);
    if ( (v12[24] & 1) != 0 )
    {
      v8 = XDCOBJ::prgnEffRao(v9);
      v15.x = a2;
      v15.y = a3;
      EXFORMOBJ::vQuickInit((EXFORMOBJ *)v11, (struct XDCOBJ *)v9, 2147484164LL);
      EXFORMOBJ::bXform((EXFORMOBJ *)v11, &v15, 1LL);
      v7 = *((_DWORD *)v9[0] + 10) & 1LL;
      v15.x += *((_DWORD *)v9[0] + 2 * v7 + 254);
      v15.y += *((_DWORD *)v9[0] + 2 * v7 + 255);
      v6 = RGNOBJ::bInside((__int64)&v8, (__int64)&v15) == 2;
      DEVLOCKOBJ::vDestructor((DEVLOCKOBJ *)v12);
      if ( v13[0] )
      {
        DLODCOBJ::vUnlock((DLODCOBJ *)v13);
      }
      UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v14);
      if ( v9[0] )
      {
        XDCOBJ::vUnlockFast((XDCOBJ *)v9);
      }
      UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v10);
      return v6;
    }
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v12);
  }
  else
  {
    TraceLoggingWriteUnsupportedGdiUsage(21, 0LL, *((unsigned __int16 *)v9[0] + 6), 6LL, 0LL);
    EngSetLastError(6u);
    v6 = -1;
  }
  DCOBJ::~DCOBJ((DCOBJ *)v9);
  return v6;
}
