/*
 * XREFs of ??_E?$heap_implements@VSnapLayoutProvider@@@impl@winrt@@UEAAPEAXI@Z
 * Callers:
 *     ??_ESnapLayoutProvider@@W7EAAPEAXI@Z
 * Callees:
 *     ??1SnapLayoutProvider@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

SnapLayoutProvider *__fastcall winrt::impl::heap_implements<SnapLayoutProvider>::`vector deleting destructor'(
        SnapLayoutProvider *a1,
        char a2)
{
  SnapLayoutProvider::~SnapLayoutProvider(a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1);
  }
  return a1;
}
