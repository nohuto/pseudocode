/*
 * XREFs of ?ndisCreateFilterAdapterRegistry@@YAHPEBU_UNICODE_STRING@@PEAU_NDIS_MINIPORT_BLOCK@@E@Z
 * Callers:
 *     ?ndisAttachFilterInner@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_DRIVER_BLOCK@@KPEAUNDIS_BIND_FILTER_LINK@@@Z
 * Callees:
 *     ?ndisSetAllFilterDefaultParameters@@YAHPEBU_UNICODE_STRING@@00E@Z
 *     memset
 *     WPP_RECORDER_SF_qq
 *     WPP_RECORDER_SF_qqL
 */

__int64 __fastcall ndisCreateFilterAdapterRegistry(
        const struct _UNICODE_STRING *a1,
        struct _NDIS_MINIPORT_BLOCK *a2,
        unsigned __int8 a3)
{
  unsigned int v6; // edi
  _NDIS_MINIPORT_BLOCK *BaseMiniport; // rcx
  NTSTATUS v8; // ebx
  UNICODE_STRING Destination; // [rsp+48h] [rbp-69h] BYREF
  UNICODE_STRING DestinationString; // [rsp+58h] [rbp-59h] BYREF
  UNICODE_STRING GuidString; // [rsp+68h] [rbp-49h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable[2]; // [rsp+78h] [rbp-39h] BYREF
  int v14; // [rsp+130h] [rbp+7Fh] BYREF

  if ( RtlIsStateSeparationEnabled() )
  {
    return 0LL;
  }
  v6 = 0;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  *(_QWORD *)&GuidString.Length = 0LL;
  GuidString.Buffer = 0LL;
  *(_QWORD *)&Destination.Length = 0LL;
  Destination.Buffer = 0LL;
  v14 = 0;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x4Eu,
      (LPGUID)&WPP_13cdcbc839493cf5610b89d83e48f096_Traceguids,
      a1,
      a2);
  }
  BaseMiniport = a2->BaseMiniport;
  if ( !BaseMiniport )
  {
    v6 = -1073741811;
    goto LABEL_12;
  }
  if ( RtlStringFromGUID(&BaseMiniport->InterfaceGuid, &GuidString)
    || (v8 = RtlUpcaseUnicodeString(&DestinationString, &GuidString, 1u), RtlFreeUnicodeString(&GuidString), v8) )
  {
    v6 = -1073741823;
    goto LABEL_12;
  }
  Destination.MaximumLength = DestinationString.Length
                            + ndisParameterStr.Length
                            + ndisFilterAdapterStr.Length
                            + a1->Length
                            + 2;
  Destination.Buffer = (wchar_t *)ExAllocatePool2(POOL_FLAG_NON_PAGED, Destination.MaximumLength, '  DN');
  if ( Destination.Buffer )
  {
    RtlCopyUnicodeString(&Destination, a1);
    RtlAppendUnicodeStringToString(&Destination, &ndisParameterStr);
    if ( !RtlCheckRegistryKey(1u, Destination.Buffer) )
    {
      memset(QueryTable, 0, sizeof(QueryTable));
      QueryTable[0].Name = L"SkipNdisAdaptersKeyGeneration";
      QueryTable[0].Flags = 292;
      QueryTable[0].EntryContext = &v14;
      QueryTable[0].DefaultType = 0x4000000;
      QueryTable[1].Name = 0LL;
      if ( !RtlQueryRegistryValuesEx(1u, Destination.Buffer, QueryTable, 0LL, 0LL) && v14 == 1 )
      {
        goto LABEL_11;
      }
    }
    RtlAppendUnicodeStringToString(&Destination, &ndisFilterAdapterStr);
    if ( !RtlCheckRegistryKey(1u, Destination.Buffer) || !RtlCreateRegistryKey(1u, Destination.Buffer) )
    {
      RtlAppendUnicodeStringToString(&Destination, &DestinationString);
      if ( !RtlCheckRegistryKey(1u, Destination.Buffer) )
      {
        goto LABEL_11;
      }
      if ( !RtlCreateRegistryKey(1u, Destination.Buffer) )
      {
        v6 = ndisSetAllFilterDefaultParameters(a1, &Destination, &ndisFilterAdapterParamsStr, a3);
        goto LABEL_11;
      }
    }
    v6 = -1073741823;
  }
  else
  {
    v6 = -1073741670;
  }
LABEL_11:
  RtlFreeUnicodeString(&DestinationString);
LABEL_12:
  if ( Destination.Buffer )
  {
    ExFreePoolWithTag(Destination.Buffer, 0);
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x4Fu,
      (LPGUID)&WPP_13cdcbc839493cf5610b89d83e48f096_Traceguids,
      a1,
      a2,
      v6,
      *(_QWORD *)&Destination.Length);
  }
  return v6;
}
