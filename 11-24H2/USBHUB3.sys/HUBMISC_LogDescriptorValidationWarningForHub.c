/*
 * XREFs of HUBMISC_LogDescriptorValidationWarningForHub
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0ppqq_EtwWriteTransfer
 */

char __fastcall HUBMISC_LogDescriptorValidationWarningForHub(__int64 a1)
{
  char result; // al

  if ( a1 )
  {
    result = unk_14006FE5A;
    if ( unk_14006FE5A < 0 )
    {
      return McTemplateK0ppqq_EtwWriteTransfer(a1, &USBHUB3_ETW_EVENT_DESCRIPTOR_VALIDATION_WARNING, 0LL);
    }
  }
  return result;
}
