/*
 * XREFs of ?ndisQueryDeviceFlags@@YAXPEB_WPEA_K@Z
 * Callers:
 *     ?ndisAddDevice@@_Y2PAGENPNP@@AJPEAUNDIS_MINIPORT_CREATION_CONFIG@@PEAPEAX@Z
 * Callees:
 *     ?RtlStringCbPrintfW@@YAJPEA_W_KPEB_WZZ
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_Sd
 *     WPP_RECORDER_SF_Si
 */

void __fastcall ndisQueryDeviceFlags(const wchar_t *a1, unsigned __int64 *a2)
{
  __int64 v3; // rax
  SIZE_T v5; // rbp
  wchar_t *Pool2; // rax
  wchar_t *v7; // rdi
  int DeviceFlags; // ecx

  *a2 = 0LL;
  v3 = -1LL;
  do
  {
    ++v3;
  }
  while ( a1[v3] );
  v5 = 2 * v3 + 12;
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v5, '  DN');
  v7 = Pool2;
  if ( Pool2 )
  {
    RtlStringCbPrintfW(Pool2, v5, (wchar_t *)L"%ws:%ws", L"NDIS", a1);
    DeviceFlags = KseQueryDeviceFlags((__int64)v7, (__int64)L"NdisMp", (__int64)a2);
    if ( DeviceFlags >= 0 )
    {
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Si(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0xDu,
          0x75u,
          (LPGUID)&WPP_9c2ae63cf1b030f77db7d8db8508a9c2_Traceguids,
          a1,
          *a2);
      }
    }
    else if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_Sd(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xDu,
        0x76u,
        (LPGUID)&WPP_9c2ae63cf1b030f77db7d8db8508a9c2_Traceguids,
        a1,
        DeviceFlags);
    }
    ExFreePoolWithTag(v7, 0);
  }
  else if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0xDu,
      0x74u,
      (LPGUID)&WPP_9c2ae63cf1b030f77db7d8db8508a9c2_Traceguids);
  }
}
