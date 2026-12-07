/*
 * XREFs of RtlXSaveS
 * Callers:
 *     KeContextFromKframes
 *     KeSaveExtendedAndSupervisorState
 *     KeSaveSupervisorState
 *     PspGetContext
 * Callees:
 *     RtlXSave
 *     XSaveSHelper
 */

__int64 __fastcall RtlXSaveS(__int64 _RCX, unsigned __int64 a2)
{
  if ( (SharedUserData.XState.ControlFlags & 2) == 0 )
  {
    return RtlXSave((_DWORD *)_RCX, a2, a2);
  }
  *(_QWORD *)(_RCX + 520) |= 0x8000000000000000uLL;
  __asm { xrstors byte ptr [rcx] }
  return XSaveSHelper(_RCX, *(_QWORD *)(_RCX + 520) & a2, *(_QWORD *)(_RCX + 520) & a2);
}
