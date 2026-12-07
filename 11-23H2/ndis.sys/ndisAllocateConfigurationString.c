/*
 * XREFs of ndisAllocateConfigurationString
 * Callers:
 *     NdisOpenConfigurationEx
 * Callees:
 *     ?RtlUShortAdd@@YAJGGPEAG@Z
 *     WPP_RECORDER_SF_qqq
 */

__int64 __fastcall ndisAllocateConfigurationString(
        const UNICODE_STRING *a1,
        const UNICODE_STRING *a2,
        const UNICODE_STRING *a3,
        PUNICODE_STRING Destination)
{
  unsigned int v8; // edi
  unsigned __int16 *v9; // r8
  int v10; // r9d
  unsigned __int16 *v11; // r8
  int v12; // eax
  int v13; // r9d
  unsigned __int16 v14; // ax

  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      8u,
      0x11u,
      (LPGUID)&WPP_78fc2fada0c137ca2e9d99d042b3d7f2_Traceguids,
      a1,
      a2,
      a3);
  }
  v8 = 0;
  v10 = RtlUShortAdd(a1->Length, ndisParameterStr.Length, &Destination->MaximumLength);
  if ( a2 )
  {
    RtlUShortAdd(*v9, a3->Length, v9);
    v12 = RtlUShortAdd(*v11, a2->Length, v11);
    v10 = v12 | v13;
  }
  v14 = *v9 + 2;
  Destination->Buffer = 0LL;
  *v9 = v14;
  Destination->Length = 0;
  if ( !v10 )
  {
    Destination->Buffer = (wchar_t *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v14, '  DN');
  }
  if ( Destination->Buffer )
  {
    RtlCopyUnicodeString(Destination, a1);
    RtlAppendUnicodeStringToString(Destination, &ndisParameterStr);
    if ( a2 )
    {
      RtlAppendUnicodeStringToString(Destination, a3);
      RtlAppendUnicodeStringToString(Destination, a2);
    }
  }
  else
  {
    v8 = -1073741670;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x12u,
      (LPGUID)&WPP_78fc2fada0c137ca2e9d99d042b3d7f2_Traceguids,
      a1,
      a2,
      a3);
  }
  return v8;
}
