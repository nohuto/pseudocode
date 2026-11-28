/*
 * XREFs of ??0?$ChainInterfaces@UIObjectCollection@@UIObjectArray@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@QEAA@XZ @ 0x18010A46C
 * Callers:
 *     ??0CAgileEnumerableObjectCollection@@QEAA@XZ @ 0x18010A494 (--0CAgileEnumerableObjectCollection@@QEAA@XZ.c)
 *     ??0MiracastConnection@@QEAA@XZ @ 0x180380874 (--0MiracastConnection@@QEAA@XZ.c)
 * Callees:
 *     ??0IImmersiveRawInputTouchNotification@@QEAA@XZ @ 0x18005D4F4 (--0IImmersiveRawInputTouchNotification@@QEAA@XZ.c)
 */

IImmersiveRawInputTouchNotification *__fastcall Microsoft::WRL::ChainInterfaces<IObjectCollection,IObjectArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::ChainInterfaces<IObjectCollection,IObjectArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(
        IImmersiveRawInputTouchNotification *a1)
{
  IImmersiveRawInputTouchNotification::IImmersiveRawInputTouchNotification(a1);
  *(_QWORD *)a1 = &IMiracastConnection::`vftable';
  return a1;
}
