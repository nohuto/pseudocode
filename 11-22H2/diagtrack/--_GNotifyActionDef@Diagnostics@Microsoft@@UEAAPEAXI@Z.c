/*
 * XREFs of ??_GNotifyActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1803352E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 *     ??1NotifyActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1803352B0 (--1NotifyActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

char **__fastcall Microsoft::Diagnostics::NotifyActionDef::`scalar deleting destructor'(char **this, char a2)
{
  Microsoft::Diagnostics::NotifyActionDef::~NotifyActionDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
