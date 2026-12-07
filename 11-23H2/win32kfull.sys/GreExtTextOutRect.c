/*
 * XREFs of ?GreExtTextOutRect@@YAHPEAUHDC__@@PEAUtagRECT@@W4EntryPoint@RFONTOBJ@@@Z
 * Callers:
 *     NtGdiExtTextOutW
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ?bFullScreen@XDCOBJ@@QEAAHXZ
 *     ?ExtTextOutRect@@YAHAEAVXDCOBJ@@PEAUtagRECT@@AEBUTag@RFONTOBJ@@@Z
 *     ?vDestructor@DEVLOCKOBJ@@QEAAXXZ
 *     ?vUnlock@DLODCOBJ@@QEAAXXZ
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 */

__int64 __fastcall GreExtTextOutRect(__int64 a1, struct tagRECT *a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rcx
  unsigned int v5; // eax
  _QWORD v7[4]; // [rsp+20h] [rbp-69h] BYREF
  _BYTE v8[32]; // [rsp+40h] [rbp-49h] BYREF
  _BYTE v9[32]; // [rsp+60h] [rbp-29h] BYREF
  _QWORD v10[4]; // [rsp+80h] [rbp-9h] BYREF
  _BYTE v11[64]; // [rsp+A0h] [rbp+17h] BYREF
  int v12; // [rsp+108h] [rbp+7Fh] BYREF
  int v13; // [rsp+10Ch] [rbp+83h]

  v3 = 0;
  DCOBJ::DCOBJ((DCOBJ *)v7, a1);
  v4 = v7[0];
  if ( v7[0] )
  {
    if ( (*(_DWORD *)(v7[0] + 36LL) & 0x10000) == 0 )
    {
      v13 = *(unsigned __int16 *)(v7[0] + 12LL);
      v12 = 24;
      DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v9);
      if ( (unsigned int)DEVLOCKOBJ::bLock((__int64)v9, (__int64)v7, 0LL) )
      {
        v5 = ExtTextOutRect((struct XDCOBJ *)v7, a2, (const struct RFONTOBJ::Tag *)&v12);
      }
      else
      {
        v5 = XDCOBJ::bFullScreen((XDCOBJ *)v7);
      }
      v3 = v5;
      DEVLOCKOBJ::vDestructor((DEVLOCKOBJ *)v9);
      if ( v10[0] )
      {
        DLODCOBJ::vUnlock((DLODCOBJ *)v10);
      }
      UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v11);
      v4 = v7[0];
    }
    if ( v4 )
    {
      XDCOBJ::vUnlockFast((XDCOBJ *)v7);
    }
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v8);
  return v3;
}
