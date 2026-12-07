/*
 * XREFs of ?Delete@CHwndTargetProp@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearSystemVisual@CHwndTargetProp@@QEAAHW4_HwndTargetType@@@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 */

void __fastcall CHwndTargetProp::Delete(CHwndTargetProp *this)
{
  signed int i; // edi
  void *v3; // rcx

  for ( i = 0; i < 3; ++i )
  {
    CHwndTargetProp::ClearSystemVisual((__int64)this, i);
  }
  v3 = (void *)*((_QWORD *)this + 9);
  if ( v3 )
  {
    ObfDereferenceObject(v3);
    *((_QWORD *)this + 9) = 0LL;
  }
  NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)this);
}
