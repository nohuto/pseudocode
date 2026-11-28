/*
 * XREFs of ??_GTaskbarGlommingLevel@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x18018C930
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1TaskbarGlommingLevel@Taskbar@SystemSettings@@UEAA@XZ @ 0x18018C4B8 (--1TaskbarGlommingLevel@Taskbar@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Taskbar::TaskbarGlommingLevel *__fastcall SystemSettings::Taskbar::TaskbarGlommingLevel::`scalar deleting destructor'(
        SystemSettings::Taskbar::TaskbarGlommingLevel *this,
        char a2)
{
  SystemSettings::Taskbar::TaskbarGlommingLevel::~TaskbarGlommingLevel(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
