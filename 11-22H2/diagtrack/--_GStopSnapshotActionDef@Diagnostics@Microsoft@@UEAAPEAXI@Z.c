/*
 * XREFs of ??_GStopSnapshotActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180313F80
 * Callers:
 *     <none>
 * Callees:
 *     ??1StartImpersonationActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801020A0 (--1StartImpersonationActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 */

Microsoft::Diagnostics::StopSnapshotActionDef *__fastcall Microsoft::Diagnostics::StopSnapshotActionDef::`scalar deleting destructor'(
        Microsoft::Diagnostics::StopSnapshotActionDef *this,
        char a2)
{
  Microsoft::Diagnostics::StartImpersonationActionDef::~StartImpersonationActionDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
