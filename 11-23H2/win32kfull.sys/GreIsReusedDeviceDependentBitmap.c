/*
 * XREFs of GreIsReusedDeviceDependentBitmap
 * Callers:
 *     zzzUpdateWindowsAfterModeChange
 * Callees:
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1SURFREF@@QEAA@XZ
 */

__int64 __fastcall GreIsReusedDeviceDependentBitmap(__int64 a1)
{
  unsigned int v2; // ebx
  _BYTE v3[32]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v4; // [rsp+40h] [rbp-18h]

  SURFREF::SURFREF((SURFREF *)v3, a1);
  if ( v4 )
  {
    v2 = *(_DWORD *)(v4 + 116) & 0x2000;
    DEC_SHARE_REF_CNT();
    UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v3);
    return v2;
  }
  else
  {
    SURFREF::~SURFREF((SURFREF *)v3);
    return 0LL;
  }
}
