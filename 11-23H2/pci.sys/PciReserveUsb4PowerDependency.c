/*
 * XREFs of PciReserveUsb4PowerDependency
 * Callers:
 *     PciConstructUsb4PowerDependency
 * Callees:
 *     PciGetUsb4HostRouterDsdInfo
 *     PciGetUsb4HostRouterDvsecInfo
 *     PciUsb4RegisterDriverCallback
 *     RtlUnicodeStringPrintf
 *     WPP_RECORDER_SF_DD
 *     WPP_RECORDER_SF_DDDS
 */

__int64 __fastcall PciReserveUsb4PowerDependency(__int64 Context)
{
  int v2; // edi
  int v3; // ecx
  char v5; // si
  unsigned __int16 v6; // di
  wchar_t *v7; // rax
  wchar_t *i; // rax
  const wchar_t *j; // rcx
  wchar_t *v10; // rax
  const wchar_t *k; // rcx
  wchar_t *v12; // rax
  unsigned __int16 v13; // di
  wchar_t *Pool2; // rax
  __int64 v15; // r8
  int MessageGuid; // [rsp+20h] [rbp-58h]
  __int64 v17; // [rsp+28h] [rbp-50h]
  __int64 v18; // [rsp+30h] [rbp-48h]
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-28h] BYREF

  v2 = 0;
  v3 = *(_DWORD *)(*(_QWORD *)(Context + 144) + 1280LL);
  if ( v3 )
  {
    *(_DWORD *)(Context + 1952) = v3;
    return 0LL;
  }
  v5 = 0;
  DestinationString = 0LL;
  if ( PciUsb4IgnoreDSDBasedDependency || !PciGetUsb4HostRouterDsdInfo(Context, (UNICODE_STRING *)(Context + 1904)) )
  {
    if ( PciUsb4IgnoreDvsecBasedDependency
      || !PciGetUsb4HostRouterDvsecInfo(Context, (UNICODE_STRING *)(Context + 1904)) )
    {
      goto LABEL_35;
    }
    v13 = *(_WORD *)(Context + 1904) + 12;
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v13, 'BicP');
    if ( !Pool2 )
    {
      goto LABEL_6;
    }
    v15 = *(_QWORD *)(Context + 1912);
    DestinationString.MaximumLength = v13;
    DestinationString.Buffer = Pool2;
    v2 = RtlUnicodeStringPrintf(&DestinationString, L"USB4@%ws", v15);
    if ( v2 < 0 )
    {
      goto LABEL_35;
    }
    v5 = 1;
    *(_DWORD *)(Context + 1952) = 2;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      WPP_RECORDER_SF_DDDS(
        *(PVOID *)(*(_QWORD *)(Context + 144) + 864LL),
        (unsigned __int8)*(_DWORD *)(Context + 32) >> 5,
        *(_DWORD *)(Context + 32) & 0x1F,
        0x15u,
        MessageGuid,
        *(_DWORD *)(Context + 28),
        *(_DWORD *)(Context + 32) & 0x1F,
        (unsigned __int8)*(_DWORD *)(Context + 32) >> 5,
        DestinationString.Buffer);
    }
LABEL_28:
    v2 = IoReserveDependency(*(_QWORD *)(Context + 128), (__int64)&DestinationString, 2LL);
    if ( v2 >= 0 )
    {
      if ( !*(_QWORD *)(Context + 1944) )
      {
        v2 = PciUsb4RegisterDriverCallback((PVOID *)Context);
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      LODWORD(v18) = (*(_DWORD *)(Context + 32) >> 5) & 7;
      LODWORD(v17) = *(_DWORD *)(Context + 32) & 0x1F;
      WPP_RECORDER_SF_DD(
        *(PVOID *)(*(_QWORD *)(Context + 144) + 864LL),
        3u,
        2u,
        0x16u,
        (LPGUID)&WPP_a83896b640c830e4d110bcee8d09494e_Traceguids,
        v17,
        v18);
    }
    _InterlockedOr64((volatile signed __int64 *)(Context + 1408), 0x8000000000uLL);
    goto LABEL_35;
  }
  v6 = *(_WORD *)(Context + 1906) + 12;
  v7 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v6, 'BicP');
  if ( v7 )
  {
    DestinationString.MaximumLength = v6;
    DestinationString.Buffer = v7;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      WPP_RECORDER_SF_DDDS(
        *(PVOID *)(*(_QWORD *)(Context + 144) + 864LL),
        *(_DWORD *)(Context + 32) & 0x1F,
        (__int64)v7,
        0x14u,
        MessageGuid,
        *(_DWORD *)(Context + 28),
        *(_DWORD *)(Context + 32) & 0x1F,
        (unsigned __int8)*(_DWORD *)(Context + 32) >> 5,
        v7);
    }
    for ( i = wcschr(*(const wchar_t **)(Context + 1912), 0x5Cu); i; i = wcschr(i + 1, 0x5Cu) )
    {
      *i = 35;
    }
    for ( j = *(const wchar_t **)(Context + 1912); ; j = v10 + 1 )
    {
      v10 = wcschr(j, 0x2Fu);
      if ( !v10 )
      {
        break;
      }
      *v10 = 35;
    }
    for ( k = *(const wchar_t **)(Context + 1912); ; k = v12 + 1 )
    {
      v12 = wcschr(k, 0x5Eu);
      if ( !v12 )
      {
        break;
      }
      *v12 = 35;
    }
    v2 = RtlUnicodeStringPrintf(&DestinationString, L"USB4@%ws", *(_QWORD *)(Context + 1912));
    if ( v2 < 0 )
    {
      goto LABEL_35;
    }
    v5 = 1;
    *(_DWORD *)(Context + 1952) = 1;
    goto LABEL_28;
  }
LABEL_6:
  v2 = -1073741670;
LABEL_35:
  RtlFreeUnicodeString(&DestinationString);
  if ( v2 < 0 )
  {
    if ( v5 )
    {
      RtlFreeUnicodeString((PUNICODE_STRING)(Context + 1904));
    }
  }
  return (unsigned int)v2;
}
