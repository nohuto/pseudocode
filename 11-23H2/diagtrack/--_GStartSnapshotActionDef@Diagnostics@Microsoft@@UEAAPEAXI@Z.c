/*
 * XREFs of ??_GStartSnapshotActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180310300
 * Callers:
 *     <none>
 * Callees:
 *     ??1GetProcessDumpActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180113B90 (--1GetProcessDumpActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 */

Microsoft::Diagnostics::StartSnapshotActionDef *__fastcall Microsoft::Diagnostics::StartSnapshotActionDef::`scalar deleting destructor'(
        Microsoft::Diagnostics::StartSnapshotActionDef *this,
        char a2)
{
  Microsoft::Diagnostics::GetProcessDumpActionDef::~GetProcessDumpActionDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
