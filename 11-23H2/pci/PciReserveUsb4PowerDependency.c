/*
 * XREFs of PciReserveUsb4PowerDependency @ 0x1C006C6FC
 * Callers:
 *     PciConstructUsb4PowerDependency @ 0x1C006BA00 (PciConstructUsb4PowerDependency.c)
 * Callees:
 *     WPP_RECORDER_SF_DD @ 0x1C0002450 (WPP_RECORDER_SF_DD.c)
 *     RtlUnicodeStringPrintf @ 0x1C001725C (RtlUnicodeStringPrintf.c)
 *     WPP_RECORDER_SF_DDDS @ 0x1C001C820 (WPP_RECORDER_SF_DDDS.c)
 *     PciGetUsb4HostRouterDvsecInfo @ 0x1C0049080 (PciGetUsb4HostRouterDvsecInfo.c)
 *     PciUsb4RegisterDriverCallback @ 0x1C006CA88 (PciUsb4RegisterDriverCallback.c)
 *     PciGetUsb4HostRouterDsdInfo @ 0x1C007D114 (PciGetUsb4HostRouterDsdInfo.c)
 */

__int64 __fastcall PciReserveUsb4PowerDependency(char *Context)
{
  NTSTATUS v2; // edi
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
  int v16; // [rsp+20h] [rbp-58h]
  __int64 v17; // [rsp+28h] [rbp-50h]
  __int64 v18; // [rsp+30h] [rbp-48h]
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-28h] BYREF

  v2 = 0;
  v3 = *(_DWORD *)(*((_QWORD *)Context + 18) + 1280LL);
  if ( v3 )
  {
    *((_DWORD *)Context + 488) = v3;
    return 0LL;
  }
  v5 = 0;
  DestinationString = 0LL;
  if ( BYTE1(WPP_MAIN_CB.Queue.Wcb.BufferChainingDpc)
    || !(unsigned __int8)PciGetUsb4HostRouterDsdInfo(Context, Context + 1904) )
  {
    if ( BYTE2(WPP_MAIN_CB.Queue.Wcb.BufferChainingDpc)
      || !PciGetUsb4HostRouterDvsecInfo((__int64)Context, (_UNICODE_STRING *)Context + 119) )
    {
      goto LABEL_35;
    }
    v13 = *((_WORD *)Context + 952) + 12;
    Pool2 = (wchar_t *)ExAllocatePool2(256LL, v13, 1114202960LL);
    if ( !Pool2 )
      goto LABEL_6;
    v15 = *((_QWORD *)Context + 239);
    DestinationString.MaximumLength = v13;
    DestinationString.Buffer = Pool2;
    v2 = RtlUnicodeStringPrintf(&DestinationString, L"USB4@%ws", v15);
    if ( v2 < 0 )
      goto LABEL_35;
    v5 = 1;
    *((_DWORD *)Context + 488) = 2;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
    {
      WPP_RECORDER_SF_DDDS(
        *(_QWORD *)(*((_QWORD *)Context + 18) + 864LL),
        (unsigned __int8)*((_DWORD *)Context + 8) >> 5,
        *((_DWORD *)Context + 8) & 0x1F,
        0x15u,
        v16,
        *((_DWORD *)Context + 7),
        *((_DWORD *)Context + 8) & 0x1F,
        (unsigned __int8)*((_DWORD *)Context + 8) >> 5,
        DestinationString.Buffer);
    }
LABEL_28:
    v2 = IoReserveDependency(*((_QWORD *)Context + 16), &DestinationString, 2LL);
    if ( v2 >= 0 )
    {
      if ( !*((_QWORD *)Context + 243) )
        v2 = PciUsb4RegisterDriverCallback(Context);
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
           && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
    {
      LODWORD(v18) = (*((_DWORD *)Context + 8) >> 5) & 7;
      LODWORD(v17) = *((_DWORD *)Context + 8) & 0x1F;
      WPP_RECORDER_SF_DD(
        *(_QWORD *)(*((_QWORD *)Context + 18) + 864LL),
        3u,
        2u,
        0x16u,
        (__int64)&WPP_a83896b640c830e4d110bcee8d09494e_Traceguids,
        v17,
        v18);
    }
    _InterlockedOr64((volatile signed __int64 *)Context + 176, 0x8000000000uLL);
    goto LABEL_35;
  }
  v6 = *((_WORD *)Context + 953) + 12;
  v7 = (wchar_t *)ExAllocatePool2(256LL, v6, 1114202960LL);
  if ( v7 )
  {
    DestinationString.MaximumLength = v6;
    DestinationString.Buffer = v7;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
    {
      WPP_RECORDER_SF_DDDS(
        *(_QWORD *)(*((_QWORD *)Context + 18) + 864LL),
        *((_DWORD *)Context + 8) & 0x1F,
        (__int64)v7,
        0x14u,
        v16,
        *((_DWORD *)Context + 7),
        *((_DWORD *)Context + 8) & 0x1F,
        (unsigned __int8)*((_DWORD *)Context + 8) >> 5,
        v7);
    }
    for ( i = wcschr(*((const wchar_t **)Context + 239), 0x5Cu); i; i = wcschr(i + 1, 0x5Cu) )
      *i = 35;
    for ( j = (const wchar_t *)*((_QWORD *)Context + 239); ; j = v10 + 1 )
    {
      v10 = wcschr(j, 0x2Fu);
      if ( !v10 )
        break;
      *v10 = 35;
    }
    for ( k = (const wchar_t *)*((_QWORD *)Context + 239); ; k = v12 + 1 )
    {
      v12 = wcschr(k, 0x5Eu);
      if ( !v12 )
        break;
      *v12 = 35;
    }
    v2 = RtlUnicodeStringPrintf(&DestinationString, L"USB4@%ws", *((_QWORD *)Context + 239));
    if ( v2 < 0 )
      goto LABEL_35;
    v5 = 1;
    *((_DWORD *)Context + 488) = 1;
    goto LABEL_28;
  }
LABEL_6:
  v2 = -1073741670;
LABEL_35:
  RtlFreeUnicodeString(&DestinationString);
  if ( v2 < 0 )
  {
    if ( v5 )
      RtlFreeUnicodeString((PUNICODE_STRING)Context + 119);
  }
  return (unsigned int)v2;
}
