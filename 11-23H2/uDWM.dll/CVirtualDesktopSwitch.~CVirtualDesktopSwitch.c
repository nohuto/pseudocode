/*
 * XREFs of ??1CVirtualDesktopSwitch@@UEAA@XZ
 * Callers:
 *     ??_ECVirtualDesktopSwitch@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ??1CStoryboard@@UEAA@XZ
 */

void __fastcall CVirtualDesktopSwitch::~CVirtualDesktopSwitch(CVirtualDesktopSwitch *this)
{
  DynArrayImpl<0>::~DynArrayImpl<0>((_QWORD *)this + 20);
  DynArrayImpl<0>::~DynArrayImpl<0>((_QWORD *)this + 16);
  CStoryboard::~CStoryboard(this);
}
