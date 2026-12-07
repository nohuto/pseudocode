/*
 * XREFs of GreGetBrushOrg
 * Callers:
 *     _DrawIconEx
 *     MNEraseBackground
 *     xxxMNDrawFullNC
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 */

__int64 __fastcall GreGetBrushOrg(__int64 a1, _QWORD *a2)
{
  _QWORD v4[4]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v5[40]; // [rsp+40h] [rbp-28h] BYREF

  DCOBJ::DCOBJ((DCOBJ *)v4, a1);
  if ( v4[0] )
  {
    *a2 = *(_QWORD *)(v4[0] + 124LL);
    DCOBJ::~DCOBJ((DCOBJ *)v4);
    return 1LL;
  }
  else
  {
    UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v5);
    return 0LL;
  }
}
