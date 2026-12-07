/*
 * XREFs of ?Cleanup@DeadzoneJumping@CCursorClip@@AEAAXXZ
 * Callers:
 *     ??1CCursorClip@@AEAA@XZ
 *     ?RefreshRegions@DeadzoneJumping@CCursorClip@@QEAA_NXZ
 * Callees:
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 */

void __fastcall CCursorClip::DeadzoneJumping::Cleanup(char **this)
{
  char *v1; // rdi
  char *v2; // rdx
  char *v3; // rbx
  char *v4; // rbx

  v1 = *this;
  if ( *this )
  {
    do
    {
      v2 = (char *)*((_QWORD *)v1 + 3);
      if ( v2 )
      {
        do
        {
          v4 = *(char **)v2;
          NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v2);
          v2 = v4;
        }
        while ( v4 );
      }
      v3 = *(char **)v1;
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v1);
      v1 = v3;
    }
    while ( v3 );
  }
}
