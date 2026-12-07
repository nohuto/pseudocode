/*
 * XREFs of DxgkEngIsRedirectionDC
 * Callers:
 *     <none>
 * Callees:
 *     ??0DCOBJA@@QEAA@PEAUHDC__@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DCOBJA@@QEAA@XZ
 */

__int64 __fastcall DxgkEngIsRedirectionDC(__int64 a1)
{
  int v1; // ebx
  __int64 *v3[4]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v4[40]; // [rsp+40h] [rbp-28h] BYREF

  DCOBJA::DCOBJA((DCOBJA *)v3, a1);
  if ( v3[0] )
  {
    v1 = *((_DWORD *)v3[0] + 9);
    DCOBJA::~DCOBJA(v3);
    return v1 & 0x4000;
  }
  else
  {
    UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v4);
    return 1LL;
  }
}
