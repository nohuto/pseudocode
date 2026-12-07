/*
 * XREFs of PsInsertSiloContext
 * Callers:
 *     ObCreateSiloRootDirectory
 *     PspAssignSiloSystemRootPath
 *     VrpHandleIoctlInitializeJobForVreg
 * Callees:
 *     PspIsSiloContext
 *     PspStorageInsertObject
 */

NTSTATUS PsInsertSiloContext(PESILO Silo, ULONG ContextSlot, PVOID SiloContext)
{
  __int64 v4; // r8
  _QWORD *v5; // r9
  __int64 v6; // r10
  __int64 v7; // r11

  if ( !PspIsSiloContext((__int64)SiloContext) )
  {
    return PspStorageInsertObject(v7, ContextSlot, 0, v4);
  }
  if ( (*(_BYTE *)(v4 - 48 + 26) & 0x40) != 0 )
  {
    v5 = (_QWORD *)(*(_QWORD *)(v4 - 48 - ObpInfoMaskToOffset[*(_BYTE *)(v4 - 48 + 26) & 0x7F]) + 32LL);
  }
  if ( *v5 != v6 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  else
  {
    return PspStorageInsertObject(v7, ContextSlot, 0, v4);
  }
}
