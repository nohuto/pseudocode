/*
 * XREFs of CaptureAndValidateUserModeDpiAwarenessContext
 * Callers:
 *     _GetDCEx
 *     GreGetStockObject
 *     W32GetCurrentThreadDpiAwarenessContext
 *     W32SetCurrentThreadDpiAwarenessContext
 * Callees:
 *     IsValidKernelDpiAwarenessContext
 *     UserSetLastError
 */

void __fastcall CaptureAndValidateUserModeDpiAwarenessContext(__int64 a1)
{
  __int64 v1; // rdx
  int *v2; // r8
  int v3; // r9d
  BOOL valid; // eax

  v1 = a1;
  v2 = *(int **)(a1 + 360);
  if ( v2[1] )
  {
    v3 = *v2;
    if ( !*v2 || (valid = IsValidKernelDpiAwarenessContext(v3)) )
    {
      *(_DWORD *)(v1 + 340) = v3;
      valid = 0;
    }
    else
    {
      *v2 = 0;
    }
    v2[1] = valid;
  }
}
