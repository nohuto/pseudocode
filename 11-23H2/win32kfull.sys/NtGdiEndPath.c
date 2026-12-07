/*
 * XREFs of NtGdiEndPath
 * Callers:
 *     <none>
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 */

__int64 __fastcall NtGdiEndPath(__int64 a1)
{
  ULONG v1; // ecx
  int v3; // eax
  _QWORD v4[4]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v5[40]; // [rsp+40h] [rbp-28h] BYREF

  DCOBJ::DCOBJ((DCOBJ *)v4, a1);
  if ( !v4[0] )
  {
    v1 = 6;
LABEL_3:
    EngSetLastError(v1);
    DCOBJ::~DCOBJ((DCOBJ *)v4);
    return 0LL;
  }
  v3 = *(_DWORD *)(v4[0] + 248LL);
  if ( (v3 & 1) == 0 )
  {
    v1 = 1003;
    goto LABEL_3;
  }
  *(_DWORD *)(v4[0] + 248LL) = v3 & 0xFFFFFFFE;
  if ( v4[0] )
  {
    XDCOBJ::vUnlockFast((XDCOBJ *)v4);
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v5);
  return 1LL;
}
