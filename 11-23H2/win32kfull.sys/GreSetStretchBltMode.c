/*
 * XREFs of GreSetStretchBltMode
 * Callers:
 *     BltIcon
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0XDCOBJ@@QEAA@XZ
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ?vLock@XDCOBJ@@IEAAXPEAUHDC__@@@Z
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 */

__int64 __fastcall GreSetStretchBltMode(__int64 a1, int a2)
{
  unsigned int v4; // edi
  __int64 v5; // rax
  char v6; // r8
  _QWORD v8[4]; // [rsp+20h] [rbp-48h] BYREF
  _OWORD v9[2]; // [rsp+40h] [rbp-28h] BYREF

  v4 = 0;
  XDCOBJ::XDCOBJ((XDCOBJ *)v8);
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v9);
  XDCOBJ::vLock((XDCOBJ *)v8, a1);
  if ( v8[0] )
  {
    v5 = *(_QWORD *)(v8[0] + 976LL);
    v6 = 2;
    v4 = *(_DWORD *)(v5 + 232);
    *(_DWORD *)(v5 + 232) = a2;
    if ( a2 <= 4 )
    {
      v6 = a2;
    }
    *(_BYTE *)(*(_QWORD *)(v8[0] + 976LL) + 215LL) = v6;
    if ( v8[0] )
    {
      XDCOBJ::vUnlockFast((XDCOBJ *)v8);
    }
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v9);
  return v4;
}
