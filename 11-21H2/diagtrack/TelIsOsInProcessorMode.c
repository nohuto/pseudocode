/*
 * XREFs of TelIsOsInProcessorMode @ 0x1802874CC
 * Callers:
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x18010C0A0 (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18012E864 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180135EA0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     memset_0 @ 0x18017A2D4 (memset_0.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAG$$A6AXPEAX@Z$1?CloseHeapPointer@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180286DE4 (--1-$unique_storage@U-$resource_policy@PEAG$$A6AXPEAX@Z$1-CloseHeapPointer@@YAX0@ZU-$integral_co.c)
 *     ?TelpGetTelemetryClientRegPath@@YAPEAGXZ @ 0x180286F90 (-TelpGetTelemetryClientRegPath@@YAPEAGXZ.c)
 *     TelpIsDeviceAzureADJoined @ 0x1802870B4 (TelpIsDeviceAzureADJoined.c)
 *     TelpReadRegistryQword @ 0x180287148 (TelpReadRegistryQword.c)
 *     TelIsProcessorModeAllowed @ 0x180287658 (TelIsProcessorModeAllowed.c)
 */

__int64 __fastcall TelIsOsInProcessorMode(_DWORD *a1)
{
  unsigned int IsDeviceAzureADJoined; // ebx
  __int64 v3; // rdx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  unsigned __int16 *TelemetryClientRegPath; // rax
  __int64 v8; // rdx
  __int64 v9; // r9
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rdx
  int v14; // [rsp+20h] [rbp-E0h] BYREF
  __int64 pvData; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int16 *v16; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v17[264]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+168h]

  if ( a1 )
  {
    if ( !(unsigned int)TelIsProcessorModeAllowed(a1) )
    {
      IsDeviceAzureADJoined = 0;
      goto LABEL_9;
    }
    LOBYTE(v14) = 0;
    IsDeviceAzureADJoined = TelpIsDeviceAzureADJoined(&v14);
    if ( (IsDeviceAzureADJoined & 0x80000000) != 0 )
    {
      v3 = 1713LL;
      goto LABEL_3;
    }
    if ( !(_BYTE)v14 )
    {
LABEL_9:
      *a1 = 0;
      return IsDeviceAzureADJoined;
    }
    *a1 = 1;
    pvData = 1LL;
    memset_0(v17, 0, 0x208uLL);
    TelemetryClientRegPath = TelpGetTelemetryClientRegPath(v5, v4, v6);
    v16 = TelemetryClientRegPath;
    if ( !TelemetryClientRegPath )
    {
      IsDeviceAzureADJoined = -2147467259;
      v8 = 1732LL;
      v9 = 2147500037LL;
LABEL_22:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (int)"onecore\\base\\telemetry\\permission\\lib\\telemetrypermission.cpp",
        (const char *)v9);
      goto LABEL_23;
    }
    v10 = StringCchCopyW((char *)v17, 260LL, (char *)TelemetryClientRegPath);
    IsDeviceAzureADJoined = v10;
    if ( v10 >= 0 )
    {
      v10 = StringCchCatW(v17, v11, (size_t *)L"\\RegionalSettings");
      IsDeviceAzureADJoined = v10;
      if ( v10 >= 0 )
      {
        v10 = TelpReadRegistryQword(&pvData, v12, (const WCHAR *)v17);
        IsDeviceAzureADJoined = v10;
        if ( v10 >= 0 && pvData == 1 )
        {
          *a1 = 1;
        }
        else
        {
          *a1 = 0;
          if ( v10 < 0 )
          {
            v8 = 1745LL;
            goto LABEL_21;
          }
        }
LABEL_23:
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (void *),&void CloseHeapPointer(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (void *),&void CloseHeapPointer(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((__int64 *)&v16);
        return IsDeviceAzureADJoined;
      }
      v8 = 1736LL;
    }
    else
    {
      v8 = 1735LL;
    }
LABEL_21:
    v9 = (unsigned int)v10;
    goto LABEL_22;
  }
  IsDeviceAzureADJoined = -2147024809;
  v3 = 1700LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v3,
    (int)"onecore\\base\\telemetry\\permission\\lib\\telemetrypermission.cpp",
    (const char *)IsDeviceAzureADJoined);
  return IsDeviceAzureADJoined;
}
