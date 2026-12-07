/*
 * XREFs of ACPIIgnoreResourceMapValidation
 * Callers:
 *     ACPIRangeValidatePciResources
 * Callees:
 *     WPP_RECORDER_SF_
 */

char __fastcall ACPIIgnoreResourceMapValidation(_IO_RESOURCE_DESCRIPTOR *a1)
{
  char v1; // bl
  __int64 *v2; // rax
  ULONGLONG v4; // [rsp+48h] [rbp+10h] BYREF
  ULONGLONG v5; // [rsp+50h] [rbp+18h] BYREF
  ULONGLONG v6; // [rsp+58h] [rbp+20h] BYREF

  v1 = 0;
  v4 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  if ( (__int64 *)AcpiIgnoreResourceMapValidationList != &AcpiIgnoreResourceMapValidationList )
  {
    RtlIoDecodeMemIoResource(a1, &v6, &v5, &v4);
    v2 = (__int64 *)AcpiIgnoreResourceMapValidationList;
    if ( (__int64 *)AcpiIgnoreResourceMapValidationList != &AcpiIgnoreResourceMapValidationList )
    {
      while ( v2[2] != v5 || v2[3] != v4 )
      {
        v2 = (__int64 *)*v2;
        if ( v2 == &AcpiIgnoreResourceMapValidationList )
        {
          return v1;
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0x16u,
          0xEu,
          (LPGUID)&WPP_1fd0c010928a3334a25fba642ba00601_Traceguids);
      }
      return 1;
    }
  }
  return v1;
}
