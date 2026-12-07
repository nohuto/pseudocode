/*
 * XREFs of RtlXSave
 * Callers:
 *     KeSaveExtendedAndSupervisorState
 *     KiSaveNpxState
 *     RtlXSaveS
 *     ViCtxCaptureInitialIsrState
 *     ViCtxCheckAndReleaseIsrState
 * Callees:
 *     XSaveCHelper
 */

__int64 __fastcall RtlXSave(_DWORD *a1, unsigned __int64 a2, __int64 a3)
{
  __int64 result; // rax
  int v5; // r8d
  int v6; // ecx

  if ( (SharedUserData.XState.ControlFlags & 2) != 0 )
  {
    return XSaveCHelper((__int64)a1, a2, a3, (__int64)a1);
  }
  result = a2;
  if ( (a2 & 6) == 4 )
  {
    v5 = a1[6];
    v6 = a1[7];
    _xsave(a1, a2);
    a1[6] = v5;
    a1[7] = v6;
  }
  else
  {
    _xsave(a1, a2);
  }
  return result;
}
