/*
 * XREFs of ??_GTaskbarFilter@VirtualDesktops@SystemSettings@@UEAAPEAXI@Z @ 0x1801CE570
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1AltTabFilter@VirtualDesktops@SystemSettings@@UEAA@XZ @ 0x1801CDFC0 (--1AltTabFilter@VirtualDesktops@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::VirtualDesktops::TaskbarFilter *__fastcall SystemSettings::VirtualDesktops::TaskbarFilter::`scalar deleting destructor'(
        SystemSettings::VirtualDesktops::TaskbarFilter *this,
        char a2)
{
  SystemSettings::VirtualDesktops::AltTabFilter::~AltTabFilter(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
