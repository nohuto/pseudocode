/*
 * XREFs of ??_EDynamicProgIdManagerWrapper@Details@DynamicProgIdHelpers@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1DynamicProgIdManagerWrapper@Details@DynamicProgIdHelpers@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper *__fastcall DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper::`vector deleting destructor'(
        DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper *this,
        char a2)
{
  DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper::~DynamicProgIdManagerWrapper(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
