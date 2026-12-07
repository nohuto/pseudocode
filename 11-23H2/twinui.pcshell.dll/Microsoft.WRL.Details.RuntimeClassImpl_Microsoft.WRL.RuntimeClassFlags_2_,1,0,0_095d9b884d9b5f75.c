/*
 * XREFs of ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAppLayoutOperationItem@@@Details@WRL@Microsoft@@IEAA@XZ
 * Callers:
 *     ??0CAppLayoutAnimationData@@QEAA@PEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@@Z
 *     ??0CAppLayoutItemEnum@@QEAA@PEAUIAppLayout@@PEAUIAppLayoutItem@@W4ABSOLUTE_DIRECTION@@W4APP_LAYOUT_ENUM_FLAGS@@@Z
 *     ??0CAppLayoutOperationItem@@QEAA@PEAUIApplicationView@@PEAUAPPLICATION_VIEW_DATA@@1AEBUCAppLayoutOperationItemConstructorRects@0@HHW4APP_LAYOUT_ANIMATION_TYPE@@@Z
 *     ??0CDropFeedbackList@@QEAA@XZ
 *     ??0CSimpleTempAppVisual@@QEAA@XZ
 * Callees:
 *     ??0IApplicationViewChangeListener@@QEAA@XZ
 */

IApplicationViewChangeListener *__fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAppLayoutOperationItem>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAppLayoutOperationItem>(
        IApplicationViewChangeListener *a1)
{
  IApplicationViewChangeListener *result; // rax

  IApplicationViewChangeListener::IApplicationViewChangeListener(a1);
  result = a1;
  *((_DWORD *)a1 + 3) = 1;
  return result;
}
