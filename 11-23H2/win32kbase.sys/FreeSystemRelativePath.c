/*
 * XREFs of FreeSystemRelativePath
 * Callers:
 *     ?ldevLoadImageInternal@@YAPEAU_LDEV@@PEBGHPEAHHH@Z
 *     ldevLoadDriver
 * Callees:
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 */

void __fastcall FreeSystemRelativePath(UNICODE_STRING *a1)
{
  char *Buffer; // rdx

  Buffer = (char *)a1->Buffer;
  if ( Buffer )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, Buffer);
  }
  a1->Buffer = 0LL;
  *(_DWORD *)&a1->Length = 0;
}
