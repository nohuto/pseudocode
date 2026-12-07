/*
 * XREFs of ?FrameworkKindChanged@UwpWindowReadyState@@QEAAXW4AppModelFrameworkKind@WindowManagement@ApplicationModel@Internal@Windows@@@Z
 * Callers:
 *     ??0UwpWindowWrapper@@QEAA@PEAUIUwpWindowEventDispatcherInternal@@PEAUIUwpWindowContext@UwpWindowLifecycleManagement@Shell@Internal@Windows@@PEAUHSTRING__@@W4AppModelKind@WindowManagement@ApplicationModel@56@UUwpWindowContextId@3456@PEAUIWindow@9ApplicationModel@56@UWindowId@9ApplicationModel@56@PEBGW4WindowCreatedType@@_K@Z
 *     ?OnSetWindowInternal@UwpWindowWrapper@@AEAAXPEAUIWindow@WindowManagement@ApplicationModel@Internal@Windows@@@Z
 *     ?SetFrameworkKind@UwpWindowWrapperBase@@UEAAJW4AppModelFrameworkKind@WindowManagement@ApplicationModel@Internal@Windows@@@Z
 * Callees:
 *     ??R?$_Func_class@X_N@std@@QEBAX_N@Z
 *     ?Clear@WaitFlags@UwpWindowReadyState@@QEAAXPEBV2@W4UwpWindowReadinessWaitFlags@@@Z
 *     ?IsReadyForPresentation@UwpWindowReadyState@@QEAA_NXZ
 *     ?Set@WaitFlags@UwpWindowReadyState@@QEAAXPEBV2@W4UwpWindowReadinessWaitFlags@@@Z
 */

char __fastcall UwpWindowReadyState::FrameworkKindChanged(__int64 *a1, int a2)
{
  int *v3; // rcx
  char v4; // di
  char result; // al

  v3 = (int *)(a1 + 1);
  v4 = *v3 == 0;
  if ( a2 == 6 )
  {
    UwpWindowReadyState::WaitFlags::Set(v3, a1, 16);
  }
  else
  {
    UwpWindowReadyState::WaitFlags::Clear(v3, a1, 16);
  }
  result = UwpWindowReadyState::IsReadyForPresentation((UwpWindowReadyState *)a1);
  if ( v4 != result )
  {
    return std::_Func_class<void,bool>::operator()((__int64)(a1 + 5), result);
  }
  return result;
}
