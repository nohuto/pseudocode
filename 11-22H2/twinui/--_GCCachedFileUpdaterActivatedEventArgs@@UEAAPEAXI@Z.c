/*
 * XREFs of ??_GCCachedFileUpdaterActivatedEventArgs@@UEAAPEAXI@Z @ 0x1802F97B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCachedFileUpdaterActivatedEventArgs@@UEAA@XZ @ 0x1802F9094 (--1CCachedFileUpdaterActivatedEventArgs@@UEAA@XZ.c)
 */

CCachedFileUpdaterActivatedEventArgs *__fastcall CCachedFileUpdaterActivatedEventArgs::`scalar deleting destructor'(
        CCachedFileUpdaterActivatedEventArgs *this,
        char a2)
{
  CCachedFileUpdaterActivatedEventArgs::~CCachedFileUpdaterActivatedEventArgs(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
