/*
 * XREFs of ?RegisterListener@SwitchItemFilteredCollection@@UEAAJPEAUIObservableObjectArrayChanged@@PEAK@Z
 * Callers:
 *     ?RegisterListener@SwitchItemFilteredCollection@@WKI@EAAJPEAUIObservableObjectArrayChanged@@PEAK@Z
 * Callees:
 *     ?RegisterListener@ObservableObjectArray@@UEAAJPEAUIObservableObjectArrayChanged@@PEAK@Z
 */

// attributes: thunk
__int64 __fastcall SwitchItemFilteredCollection::RegisterListener(
        RTL_SRWLOCK *this,
        struct IUnknown *a2,
        unsigned int *a3)
{
  return ObservableObjectArray::RegisterListener(this, a2, a3);
}
