/*
 * XREFs of XilRegister_WriteUlong64
 * Callers:
 *     Interrupter_DeInitializeAfterOffload
 *     Interrupter_InitializeForOffload
 *     Interrupter_InterrupterRegisterIntialize
 *     Interrupter_ReleaseInterrupter
 *     Interrupter_UpdateERDP
 *     XilCoreCommand_AbortCommandRing
 *     XilCoreCommand_FreeResources
 *     XilCoreCommand_Initialize
 *     XilCoreDeviceSlot_FreeResources
 *     XilCoreDeviceSlot_Initialize
 * Callees:
 *     Register_WriteSecureMmio
 */

int __fastcall XilRegister_WriteUlong64(__int64 a1, _DWORD *a2, unsigned __int64 a3)
{
  __int64 v3; // rax
  unsigned __int64 v4; // rax
  signed __int32 v6[10]; // [rsp+0h] [rbp-28h] BYREF
  unsigned __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = a3;
  v3 = *(_QWORD *)(a1 + 8);
  if ( *(_BYTE *)(v3 + 601) )
  {
    LODWORD(v4) = Register_WriteSecureMmio(a1, (__int64)a2, 3, &v7);
  }
  else
  {
    v4 = *(_QWORD *)(v3 + 336);
    if ( (v4 & 1) != 0 )
    {
      *a2 = a3;
      _InterlockedOr(v6, 0);
      v4 = HIDWORD(v7);
      a2[1] = HIDWORD(v7);
    }
    else
    {
      *(_QWORD *)a2 = a3;
    }
    _InterlockedOr(v6, 0);
  }
  return v4;
}
