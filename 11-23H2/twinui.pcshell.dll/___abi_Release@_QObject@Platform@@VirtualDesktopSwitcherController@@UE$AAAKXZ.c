/*
 * XREFs of ?__abi_Release@?QObject@Platform@@VirtualDesktopSwitcherController@@UE$AAAKXZ
 * Callers:
 *     ?__abi_Release@?QObject@Platform@@VirtualDesktopSwitcherController@@W7E$AAAKXZ
 *     ?__abi_Release@?QObject@Platform@@VirtualDesktopSwitcherController@@WBA@E$AAAKXZ
 *     ?__abi_Release@?QObject@Platform@@VirtualDesktopSwitcherController@@WBI@E$AAAKXZ
 *     ?__abi_Release@?QObject@Platform@@VirtualDesktopSwitcherController@@WCA@E$AAAKXZ
 *     ?__abi_Release@?QObject@Platform@@VirtualDesktopSwitcherController@@WCI@E$AAAKXZ
 *     ?__abi_Release@?QObject@Platform@@VirtualDesktopSwitcherController@@WDA@E$AAAKXZ
 *     ?__abi_Release@?QObject@Platform@@VirtualDesktopSwitcherController@@WJI@E$AAAKXZ
 *     ?__abi_Release@?QObject@Platform@@VirtualDesktopSwitcherController@@WKA@E$AAAKXZ
 * Callees:
 *     ??1VirtualDesktopSwitcherController@@AE$AAA@XZ
 *     ?__abi_Release@ControlBlock@Details@Platform@@UEAAKXZ
 *     ?Decrement@__abi_FTMWeakRefData@@QECAKXZ
 */

__int64 __fastcall ___abi_Release__QObject_Platform__VirtualDesktopSwitcherController__UE_AAAKXZ(__int64 *a1)
{
  __int64 *v1; // rsi
  unsigned int v3; // edi
  Platform::Details::ControlBlock *v4; // rbx

  v1 = a1 + 16;
  v3 = __abi_FTMWeakRefData::Decrement((int **)a1 + 16);
  if ( !v3 )
  {
    VirtualDesktopSwitcherController::~VirtualDesktopSwitcherController(a1);
    v4 = (Platform::Details::ControlBlock *)*v1;
    Platform::Details::ControlBlock::ReleaseTarget(*v1);
    Platform::Details::ControlBlock::__abi_Release(v4);
  }
  return v3;
}
