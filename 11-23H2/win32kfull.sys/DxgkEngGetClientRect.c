/*
 * XREFs of DxgkEngGetClientRect
 * Callers:
 *     <none>
 * Callees:
 *     ??0DCOBJA@@QEAA@PEAUHDC__@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DCOBJA@@QEAA@XZ
 */

__int64 __fastcall DxgkEngGetClientRect(__int64 a1, _OWORD *a2)
{
  __int64 *v4[4]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v5[40]; // [rsp+40h] [rbp-28h] BYREF

  DCOBJA::DCOBJA((DCOBJA *)v4, a1);
  if ( v4[0] )
  {
    *a2 = *(_OWORD *)(v4[0] + 129);
    DCOBJA::~DCOBJA(v4);
    return 1LL;
  }
  else
  {
    UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v5);
    return 0LL;
  }
}
