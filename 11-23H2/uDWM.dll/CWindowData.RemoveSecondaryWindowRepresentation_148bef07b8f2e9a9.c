/*
 * XREFs of ?RemoveSecondaryWindowRepresentation@CWindowData@@QEAAXPEAVCSecondaryWindowRepresentation@@@Z
 * Callers:
 *     ??1CSecondaryWindowRepresentation@@MEAA@XZ
 *     ?ImmediateDestroyWindow@CWindowList@@AEAAXPEAVCWindowData@@@Z
 * Callees:
 *     ?Remove@?$DynArray@PEAVCSecondaryWindowRepresentation@@$0A@@@QEAAHAEBQEAVCSecondaryWindowRepresentation@@@Z
 *     ?RemoveSecondaryWindowRepresentation@CWindowData@@AEAAXPEAVCSecondaryWindowRepresentation@@W4WindowRepresentationType@@_N@Z
 *     McTemplateU0pp_EtwEventWriteTransfer
 */

void __fastcall CWindowData::RemoveSecondaryWindowRepresentation(
        CWindowData *this,
        struct CSecondaryWindowRepresentation *a2)
{
  __int128 v4; // [rsp+20h] [rbp-18h]
  struct CSecondaryWindowRepresentation *v5; // [rsp+48h] [rbp+10h] BYREF

  v5 = a2;
  v4 = *((_OWORD *)a2 + 4);
  if ( (CWindowData *)v4 != this )
  {
    if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
    {
      McTemplateU0pp_EtwEventWriteTransfer(
        (__int64)this,
        &RemoveSecondaryWindowRepresentation_WR,
        a2,
        *((_QWORD *)this + 5));
    }
    DynArray<CSecondaryWindowRepresentation *,0>::Remove((__int64 *)this + 62, &v5);
  }
  CWindowData::RemoveSecondaryWindowRepresentation(v4, a2, DWORD2(v4), 1);
}
