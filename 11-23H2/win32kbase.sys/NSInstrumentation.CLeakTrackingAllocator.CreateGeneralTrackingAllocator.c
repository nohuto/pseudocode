/*
 * XREFs of ?CreateGeneralTrackingAllocator@CLeakTrackingAllocator@NSInstrumentation@@SAPEAV12@PEAX_N@Z
 * Callers:
 *     ?Create@CLeakTrackingAllocator@NSInstrumentation@@SAPEAV12@PEAX_N@Z
 * Callees:
 *     ?Create@CPointerHashTable@NSInstrumentation@@SAPEAV12@_N@Z
 *     ?CreateCommon@CLeakTrackingAllocator@NSInstrumentation@@CAPEAV12@PEAX_N@Z
 *     ?Destroy@CLeakTrackingAllocator@NSInstrumentation@@SAXPEAV12@@Z
 */

struct NSInstrumentation::CLeakTrackingAllocator *__fastcall NSInstrumentation::CLeakTrackingAllocator::CreateGeneralTrackingAllocator(
        void *a1)
{
  NSInstrumentation::CLeakTrackingAllocator::CreateCommon(a1);
  dword_1C028BE90 = 1;
  qword_1C028BE98 = (__int64)NSInstrumentation::CPointerHashTable::Create(0);
  if ( qword_1C028BE98 )
  {
    return (struct NSInstrumentation::CLeakTrackingAllocator *)&dword_1C028BE90;
  }
  NSInstrumentation::CLeakTrackingAllocator::Destroy((struct NSInstrumentation::CLeakTrackingAllocator *)&dword_1C028BE90);
  return 0LL;
}
