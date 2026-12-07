/*
 * XREFs of ?CalcDpi@DpiInternal@@YAIII@Z
 * Callers:
 *     ?CalcDpi@DpiInternal@@YA?AUtagSIZE@@AEBU2@0@Z
 * Callees:
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

__int64 __fastcall DpiInternal::CalcDpi(DpiInternal *this, int a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8

  if ( a2 )
  {
    return 254 * (int)this / (unsigned int)(10 * a2);
  }
  WdLogSingleEntry1(1LL, 54LL);
  if ( bTracingEnabled )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
    {
      McTemplateK0zqqzxxxxx_EtwWriteTransfer(
        v3,
        v2,
        v4,
        0LL,
        2,
        -1,
        L"Divide by zero due to 0 physical dimension.",
        54,
        0,
        0,
        0,
        0);
    }
  }
  return 0LL;
}
