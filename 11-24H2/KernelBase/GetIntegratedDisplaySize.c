/*
 * XREFs of GetIntegratedDisplaySize @ 0x180112740
 * Callers:
 *     <none>
 * Callees:
 *     sqrt_0 @ 0x180199DDF (sqrt_0.c)
 */

HRESULT __cdecl GetIntegratedDisplaySize(double *sizeInInches)
{
  HRESULT result; // eax
  NTSTATUS v3; // eax
  double v4; // xmm0_8
  ULONG ChangeStamp; // [rsp+40h] [rbp+8h] BYREF
  __int64 CallbackContext; // [rsp+48h] [rbp+10h] BYREF

  if ( !sizeInInches )
    return -2147024809;
  ChangeStamp = 0;
  CallbackContext = 0LL;
  v3 = RtlQueryWnfStateData(
         &ChangeStamp,
         WNF_DX_INTERNAL_PANEL_DIMENSIONS,
         GetIntegratedDisplaySizeWNFCallback,
         &CallbackContext,
         0LL);
  if ( v3 < 0 )
    return v3 | 0x10000000;
  if ( !(_DWORD)CallbackContext || !HIDWORD(CallbackContext) )
    return -2147467262;
  v4 = sqrt_0((double)((int)CallbackContext * (int)CallbackContext + HIDWORD(CallbackContext) * HIDWORD(CallbackContext)));
  result = 0;
  *sizeInInches = v4 / 25.4;
  return result;
}
