/*
 * XREFs of SeRegisterImageVerificationCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExRegisterCallback
 */

NTSTATUS SeRegisterImageVerificationCallback(
        SE_IMAGE_TYPE ImageType,
        SE_IMAGE_VERIFICATION_CALLBACK_TYPE CallbackType,
        PSE_IMAGE_VERIFICATION_CALLBACK_FUNCTION CallbackFunction,
        PVOID CallbackContext,
        SE_IMAGE_VERIFICATION_CALLBACK_TOKEN Token,
        PVOID *CallbackHandle)
{
  NTSTATUS v6; // ebx
  PVOID v7; // rax

  if ( ImageType != SeImageTypeDriver )
  {
    return STATUS_INVALID_PARAMETER_1;
  }
  v6 = 0;
  if ( CallbackType )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  if ( Token )
  {
    return STATUS_INVALID_PARAMETER_5;
  }
  v7 = ExRegisterCallback(ExCbSeImageVerificationDriverInfo, (PCALLBACK_FUNCTION)CallbackFunction, CallbackContext);
  if ( !v7 )
  {
    return STATUS_NO_MEMORY;
  }
  _InterlockedIncrement(&dword_140D0CC8C);
  *CallbackHandle = v7;
  return v6;
}
