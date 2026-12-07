/*
 * XREFs of ?RemoveView@FullScreenPositioner@@AEAAJPEAUIApplicationView@@@Z
 * Callers:
 *     ?ControlLost@FullScreenPositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAPEAUIUnknown@@@Z
 *     ?OnApplicationViewChanged@FullScreenPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callees:
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     memmove_0
 */

__int64 __fastcall FullScreenPositioner::RemoveView(FullScreenPositioner *this, struct IUnknown *a2)
{
  __int64 i; // rbx

  for ( i = (__int64)(*((_QWORD *)this + 30) - *((_QWORD *)this + 29)) >> 3; i; --i )
  {
    if ( (unsigned int)SHIsSameObject(*(struct IUnknown **)(*((_QWORD *)this + 29) + 8 * i - 8), a2) )
    {
      memmove_0(
        (void *)(*((_QWORD *)this + 29) + 8 * i - 8),
        (const void *)(*((_QWORD *)this + 29) + 8 * i),
        *((_QWORD *)this + 30) - (*((_QWORD *)this + 29) + 8 * i));
      *((_QWORD *)this + 30) -= 8LL;
      return 0LL;
    }
  }
  return 0LL;
}
