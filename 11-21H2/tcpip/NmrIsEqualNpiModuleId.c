/*
 * XREFs of NmrIsEqualNpiModuleId @ 0x1C00C4F60
 * Callers:
 *     TlRdmaAttachClient @ 0x1C00C4E80 (TlRdmaAttachClient.c)
 *     IpsLbNotifyAttachProvider @ 0x1C024A7E0 (IpsLbNotifyAttachProvider.c)
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall NmrIsEqualNpiModuleId(PNPI_MODULEID ModuleId1, PNPI_MODULEID ModuleId2)
{
  NPI_MODULEID_TYPE Type; // eax
  BOOLEAN v3; // r8

  Type = ModuleId1->Type;
  if ( Type != ModuleId2->Type )
    return 0;
  v3 = 1;
  if ( Type != MIT_GUID )
  {
    if ( Type == MIT_IF_LUID )
      return *(_QWORD *)&ModuleId1->Guid.Data1 == *(_QWORD *)&ModuleId2->Guid.Data1;
    return 0;
  }
  if ( ModuleId1->Guid.Data1 != ModuleId2->Guid.Data1
    || ModuleId1->IfLuid.HighPart != ModuleId2->IfLuid.HighPart
    || *((_DWORD *)&ModuleId1->IfLuid + 2) != *((_DWORD *)&ModuleId2->IfLuid + 2)
    || *((_DWORD *)&ModuleId1->IfLuid + 3) != *((_DWORD *)&ModuleId2->IfLuid + 3) )
  {
    return 0;
  }
  return v3;
}
