/*
 * XREFs of ??_EDynamicProgIdManagerWrapper@Details@DynamicProgIdHelpers@@UEAAPEAXI@Z @ 0x18002F070
 * Callers:
 *     <none>
 * Callees:
 *     ??1DynamicProgIdManagerWrapper@Details@DynamicProgIdHelpers@@UEAA@XZ @ 0x18002C150 (--1DynamicProgIdManagerWrapper@Details@DynamicProgIdHelpers@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper *__fastcall DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper::`vector deleting destructor'(
        DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper *this,
        char a2)
{
  DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper::~DynamicProgIdManagerWrapper(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x48uLL);
  return this;
}
