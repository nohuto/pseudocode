/*
 * XREFs of ??_GSnapEducationHandler@@UEAAPEAXI@Z
 * Callers:
 *     ??_ESnapEducationHandler@@W7EAAPEAXI@Z
 * Callees:
 *     ??1?$deque@UApplicationViewHistory@SnapEducationHandler@@V?$allocator@UApplicationViewHistory@SnapEducationHandler@@@std@@@std@@QEAA@XZ
 *     ??1?$root_implements@VSnapLayoutProvider@@UIInspectable@@@impl@winrt@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void **__fastcall SnapEducationHandler::`scalar deleting destructor'(void **this, char a2)
{
  std::deque<SnapEducationHandler::ApplicationViewHistory>::~deque<SnapEducationHandler::ApplicationViewHistory>(this + 4);
  winrt::impl::root_implements<SnapLayoutProvider,IInspectable>::~root_implements<SnapLayoutProvider,IInspectable>((__int64)(this + 1));
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
