/*
 * XREFs of ??_GStopSnapshotActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1803122A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1StartImpersonationActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180102410 (--1StartImpersonationActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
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
