/*
 * XREFs of ?__abi_Release@?QObject@Platform@@XamlAllUpViewController@@UE$AAAKXZ
 * Callers:
 *     ?__abi_Release@?QObject@Platform@@XamlAllUpViewController@@W7E$AAAKXZ
 *     ?__abi_Release@?QObject@Platform@@XamlAllUpViewController@@WBA@E$AAAKXZ
 *     ?__abi_Release@?QObject@Platform@@XamlAllUpViewController@@WBI@E$AAAKXZ
 *     ?__abi_Release@?QObject@Platform@@XamlAllUpViewController@@WCA@E$AAAKXZ
 *     ?__abi_Release@?QObject@Platform@@XamlAllUpViewController@@WCI@E$AAAKXZ
 *     ?__abi_Release@?QObject@Platform@@XamlAllUpViewController@@WDA@E$AAAKXZ
 *     ?__abi_Release@?QObject@Platform@@XamlAllUpViewController@@WJI@E$AAAKXZ
 *     ?__abi_Release@?QObject@Platform@@XamlAllUpViewController@@WKA@E$AAAKXZ
 *     ?__abi_Release@?QObject@Platform@@XamlAllUpViewController@@WKI@E$AAAKXZ
 * Callees:
 *     ??1XamlAllUpViewController@@AE$AAA@XZ
 *     ?__abi_Release@ControlBlock@Details@Platform@@UEAAKXZ
 *     ?Decrement@__abi_FTMWeakRefData@@QECAKXZ
 */

__int64 __fastcall ___abi_Release__QObject_Platform__XamlAllUpViewController__UE_AAAKXZ(__int64 *a1)
{
  __int64 *v1; // rsi
  unsigned int v3; // edi
  Platform::Details::ControlBlock *v5; // rbx

  v1 = a1 + 16;
  v3 = __abi_FTMWeakRefData::Decrement((int **)a1 + 16);
  if ( !v3 )
  {
    XamlAllUpViewController::~XamlAllUpViewController(a1);
    v5 = (Platform::Details::ControlBlock *)*v1;
    Platform::Details::ControlBlock::ReleaseTarget(*v1);
    Platform::Details::ControlBlock::__abi_Release(v5);
  }
  return v3;
}
