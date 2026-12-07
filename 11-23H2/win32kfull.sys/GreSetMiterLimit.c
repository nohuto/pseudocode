/*
 * XREFs of GreSetMiterLimit
 * Callers:
 *     NtGdiSetMiterLimit
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 */

__int64 __fastcall GreSetMiterLimit(__int64 a1, float a2, _DWORD *a3)
{
  __int64 v4; // rcx
  _QWORD v6[4]; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v7[32]; // [rsp+40h] [rbp-38h] BYREF

  DCOBJ::DCOBJ((DCOBJ *)v6, a1);
  v4 = v6[0];
  if ( v6[0] && a2 >= 1.0 )
  {
    if ( a3 )
    {
      *a3 = *(_DWORD *)(v6[0] + 224LL);
    }
    *(float *)(v4 + 224) = a2;
    if ( v6[0] )
    {
      XDCOBJ::vUnlockFast((XDCOBJ *)v6);
    }
    UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v7);
    return 1LL;
  }
  else
  {
    EngSetLastError(0x57u);
    DCOBJ::~DCOBJ((DCOBJ *)v6);
    return 0LL;
  }
}
