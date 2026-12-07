/*
 * XREFs of USBMidiOutProcessPin
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     Feature_1672193336__private_IsEnabledDeviceUsageNoInline
 *     USBMidiOutCreateBulkUrbs
 */

__int64 __fastcall USBMidiOutProcessPin(struct _KSPIN *a1)
{
  unsigned int v1; // esi
  PKSSTREAM_POINTER LeadingEdgeStreamPointer; // rax
  struct _KSSTREAM_POINTER *v3; // rdi
  PUCHAR Data; // rbx
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v6; // rcx
  unsigned int v7; // ecx
  _DWORD v9[4]; // [rsp+20h] [rbp-28h] BYREF

  v1 = -1073741811;
  LeadingEdgeStreamPointer = KsPinGetLeadingEdgeStreamPointer(a1, KSSTREAM_POINTER_STATE_LOCKED);
  v3 = LeadingEdgeStreamPointer;
  if ( LeadingEdgeStreamPointer )
  {
    if ( LeadingEdgeStreamPointer->OffsetIn.Remaining > 8 )
    {
      Data = LeadingEdgeStreamPointer->OffsetIn.Data;
      IsEnabledDeviceUsageNoInline = Feature_1672193336__private_IsEnabledDeviceUsageNoInline();
      v6 = *((unsigned int *)Data + 1);
      if ( IsEnabledDeviceUsageNoInline )
      {
        if ( (_DWORD)v6 )
        {
          v7 = v6 + 8;
          if ( v7 >= 8 && v3->OffsetIn.Remaining >= v7 )
          {
            return (unsigned int)USBMidiOutCreateBulkUrbs(v3);
          }
        }
        v9[0] = 62239786;
        v9[1] = 3;
        v9[2] = -1073741808;
        RtlLogUnexpectedCodepath((__int64)v9);
      }
      else if ( (_DWORD)v6 && v3->OffsetIn.Remaining >= (unsigned __int64)(v6 + 8) )
      {
        return (unsigned int)USBMidiOutCreateBulkUrbs(v3);
      }
    }
    KsStreamPointerSetStatusCode(v3, STATUS_INVALID_DEVICE_REQUEST);
    KsStreamPointerAdvanceOffsets(v3, v3->OffsetIn.Remaining, 0, 0);
  }
  return v1;
}
