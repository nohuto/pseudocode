/*
 * XREFs of PciReserveUsb4PowerDependency @ 0x1C006B4B0
 * Callers:
 *     PciConstructUsb4PowerDependency @ 0x1C006A51C (PciConstructUsb4PowerDependency.c)
 * Callees:
 *     WPP_RECORDER_SF_DD @ 0x1C0009558 (WPP_RECORDER_SF_DD.c)
 *     WPP_RECORDER_SF_DDDS @ 0x1C000E6EC (WPP_RECORDER_SF_DDDS.c)
 *     RtlUnicodeStringPrintf @ 0x1C0017E9C (RtlUnicodeStringPrintf.c)
 *     PciUsb4RegisterDriverCallback @ 0x1C006B6D0 (PciUsb4RegisterDriverCallback.c)
 *     PciGetUsb4HostRouterDsdInfo @ 0x1C0076B70 (PciGetUsb4HostRouterDsdInfo.c)
 */

__int64 __fastcall PciReserveUsb4PowerDependency(PVOID Context)
{
  NTSTATUS v2; // ebx
  char v3; // si
  unsigned __int16 v4; // bx
  wchar_t *Pool2; // rax
  __int64 v7; // r9
  int v8; // [rsp+20h] [rbp-50h]
  __int64 v9; // [rsp+28h] [rbp-48h]
  __int64 v10; // [rsp+30h] [rbp-40h]
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-20h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+60h] [rbp-10h] BYREF

  UnicodeString = 0LL;
  v2 = 0;
  DestinationString = 0LL;
  v3 = 0;
  if ( (unsigned __int8)PciGetUsb4HostRouterDsdInfo(Context, &UnicodeString) )
  {
    v4 = UnicodeString.MaximumLength + 12;
    Pool2 = (wchar_t *)ExAllocatePool2(256LL, (unsigned __int16)(UnicodeString.MaximumLength + 12), 1114202960LL);
    if ( !Pool2 )
      return 3221225626LL;
    DestinationString.MaximumLength = v4;
    DestinationString.Buffer = Pool2;
    v2 = RtlUnicodeStringPrintf(&DestinationString, L"%ws%ws", L"USB4@", UnicodeString.Buffer);
    if ( v2 >= 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
      {
        WPP_RECORDER_SF_DDDS(
          *(_QWORD *)(*((_QWORD *)Context + 18) + 864LL),
          (unsigned __int8)*((_DWORD *)Context + 8) >> 5,
          *((_DWORD *)Context + 8) & 0x1F,
          v7,
          v8,
          *((_DWORD *)Context + 7),
          *((_DWORD *)Context + 8) & 0x1F,
          (unsigned __int8)*((_DWORD *)Context + 8) >> 5,
          DestinationString.Buffer);
      }
      if ( RtlCreateUnicodeString((PUNICODE_STRING)Context + 119, (PCWSTR)UnicodeString.Buffer + 1) )
      {
        v3 = 1;
        v2 = IoReserveDependency(*((_QWORD *)Context + 16), &DestinationString, 2LL);
        if ( v2 >= 0 )
        {
          if ( !*((_QWORD *)Context + 243) )
            v2 = PciUsb4RegisterDriverCallback(Context);
        }
        else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
               && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
        {
          LODWORD(v10) = (*((_DWORD *)Context + 8) >> 5) & 7;
          LODWORD(v9) = *((_DWORD *)Context + 8) & 0x1F;
          WPP_RECORDER_SF_DD(
            *(_QWORD *)(*((_QWORD *)Context + 18) + 864LL),
            3u,
            2u,
            0x15u,
            (__int64)&WPP_338c7673b79537bef1d1e5eee950c1e3_Traceguids,
            v9,
            v10);
        }
        _InterlockedOr64((volatile signed __int64 *)Context + 176, 0x8000000000uLL);
      }
      else
      {
        v2 = -1073741670;
      }
    }
  }
  RtlFreeUnicodeString(&DestinationString);
  RtlFreeUnicodeString(&UnicodeString);
  if ( v2 < 0 )
  {
    if ( v3 )
      RtlFreeUnicodeString((PUNICODE_STRING)Context + 119);
  }
  return (unsigned int)v2;
}
