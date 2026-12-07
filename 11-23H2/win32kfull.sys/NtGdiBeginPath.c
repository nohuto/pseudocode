/*
 * XREFs of NtGdiBeginPath
 * Callers:
 *     <none>
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 */

__int64 __fastcall NtGdiBeginPath(__int64 a1)
{
  __int64 v1; // rcx
  int v3; // eax
  __int64 v4[4]; // [rsp+20h] [rbp-69h] BYREF
  _BYTE v5[32]; // [rsp+40h] [rbp-49h] BYREF
  _BYTE v6[8]; // [rsp+60h] [rbp-29h] BYREF
  __int64 *v7; // [rsp+68h] [rbp-21h]

  DCOBJ::DCOBJ((DCOBJ *)v4, a1);
  v1 = v4[0];
  if ( !v4[0] )
  {
    EngSetLastError(6u);
LABEL_3:
    DCOBJ::~DCOBJ((DCOBJ *)v4);
    return 0LL;
  }
  if ( *(_QWORD *)(v4[0] + 200) )
  {
    v3 = *(_DWORD *)(v4[0] + 248);
    if ( (v3 & 2) != 0 )
    {
      *(_DWORD *)(v4[0] + 248) = v3 & 0xFFFFFFFD;
      v1 = v4[0];
    }
    *(_DWORD *)(v1 + 248) &= ~1u;
    DC::hpath(v1, 0LL);
  }
  PATHMEMOBJ::PATHMEMOBJ((__int64)v6);
  if ( !v7 )
  {
    EngSetLastError(8u);
    PATHMEMOBJ::~PATHMEMOBJ((__int64)v6);
    goto LABEL_3;
  }
  DC::hpath(v4[0], *v7);
  *(_DWORD *)(v4[0] + 248) |= 1u;
  PATHMEMOBJ::~PATHMEMOBJ((__int64)v6);
  if ( v4[0] )
  {
    XDCOBJ::vUnlockFast((XDCOBJ *)v4);
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v5);
  return 1LL;
}
