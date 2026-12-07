/*
 * XREFs of HUBHSM_GettingHubConfigurationDescriptorWithReturnedLength
 * Callers:
 *     <none>
 * Callees:
 *     HUBHTX_GetDescriptor
 *     HUBSM_AddEvent
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBHSM_GettingHubConfigurationDescriptorWithReturnedLength(__int64 a1)
{
  __int64 v1; // rbx
  unsigned __int16 *v2; // rsi
  PVOID Pool2; // rax
  __int64 v4; // r9
  int Descriptor; // edi
  void *v6; // rcx
  LPGUID MessageGuid; // [rsp+20h] [rbp-18h]
  __int64 v9; // [rsp+28h] [rbp-10h]

  v1 = *(_QWORD *)(a1 + 960);
  v2 = *(unsigned __int16 **)(v1 + 1256);
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v2[1], 'h3HU');
  *(_QWORD *)(v1 + 1256) = Pool2;
  if ( Pool2 )
  {
    LOBYTE(v4) = 2;
    Descriptor = HUBHTX_GetDescriptor(v1, (__int64)Pool2, v2[1], v4, (__int64)MessageGuid, 0);
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(v1 + 2520), 2u, 3u, 0x13u, &WPP_65667e477e4f3bda131abce8e5de791a_Traceguids);
    }
    Descriptor = -1073741670;
  }
  ExFreePoolWithTag(v2, 'h3HU');
  if ( Descriptor < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v9) = Descriptor;
      WPP_RECORDER_SF_d(*(PVOID *)(v1 + 2520), 2u, 3u, 0x14u, &WPP_65667e477e4f3bda131abce8e5de791a_Traceguids, v9);
    }
    v6 = *(void **)(v1 + 1256);
    if ( v6 )
    {
      ExFreePoolWithTag(v6, 'h3HU');
      *(_QWORD *)(v1 + 1256) = 0LL;
    }
    HUBSM_AddEvent(v1 + 1264, 2004);
  }
  return 1000LL;
}
