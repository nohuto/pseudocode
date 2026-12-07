/*
 * XREFs of ?CreateCommon@CLeakTrackingAllocator@NSInstrumentation@@CAPEAV12@PEAX_N@Z
 * Callers:
 *     ?Create@CLeakTrackingAllocator@NSInstrumentation@@SAPEAV12@PEAX_N@Z
 *     ?CreateGeneralTrackingAllocator@CLeakTrackingAllocator@NSInstrumentation@@SAPEAV12@PEAX_N@Z
 *     ?CreatePoolTagTrackingAllocator@CLeakTrackingAllocator@NSInstrumentation@@SAPEAV12@PEAXPEAII_N@Z
 * Callees:
 *     <none>
 */

struct NSInstrumentation::CLeakTrackingAllocator *__fastcall NSInstrumentation::CLeakTrackingAllocator::CreateCommon(
        void *a1)
{
  struct NSInstrumentation::CLeakTrackingAllocator *result; // rax

  dword_1C028BE90 = 0;
  qword_1C028BE98 = 0LL;
  qword_1C028BEB8 = 0LL;
  qword_1C028BEA0 = 0LL;
  dword_1C028BEB0 = 0;
  qword_1C028BEE0 = 0LL;
  qword_1C028BEE8 = 0LL;
  byte_1C028BF20 = 0;
  result = (struct NSInstrumentation::CLeakTrackingAllocator *)&dword_1C028BE90;
  xmmword_1C028BF00 = 0LL;
  xmmword_1C028BF10 = 0LL;
  xmmword_1C028BEF0 = 0LL;
  return result;
}
