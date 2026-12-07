/*
 * XREFs of ?DxgkEngQueryRemoteVidPnSourceFromGdiDisplayName@@YAJPEAU_D3DKMT_QUERYREMOTEVIDPNSOURCEFROMGDIDISPLAYNAME@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     DrvGetDeviceFromName
 *     memset
 *     PrivateAPI::_anonymous_namespace_::EnterSharedCritInternal
 *     UserSessionSwitchLeaveCrit
 */

__int64 __fastcall DxgkEngQueryRemoteVidPnSourceFromGdiDisplayName(
        struct _D3DKMT_QUERYREMOTEVIDPNSOURCEFROMGDIDISPLAYNAME *a1)
{
  struct _D3DKMT_QUERYREMOTEVIDPNSOURCEFROMGDIDISPLAYNAME *v2; // rax
  unsigned int v3; // ebx
  __int64 DeviceFromName; // rax
  ULONG64 v5; // rcx
  _DWORD *p_VidPnSourceId; // rdx
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-78h] BYREF
  WCHAR SourceString[40]; // [rsp+30h] [rbp-68h] BYREF

  DestinationString = 0LL;
  memset(SourceString, 0, 0x44uLL);
  v2 = a1;
  if ( (unsigned __int64)a1 >= MmUserProbeAddress )
  {
    v2 = (struct _D3DKMT_QUERYREMOTEVIDPNSOURCEFROMGDIDISPLAYNAME *)MmUserProbeAddress;
  }
  *(_OWORD *)SourceString = *(_OWORD *)v2->DeviceName;
  *(_OWORD *)&SourceString[8] = *(_OWORD *)&v2->DeviceName[8];
  *(_OWORD *)&SourceString[16] = *(_OWORD *)&v2->DeviceName[16];
  *(_OWORD *)&SourceString[24] = *(_OWORD *)&v2->DeviceName[24];
  *(_DWORD *)&SourceString[32] = v2->VidPnSourceId;
  v3 = 0;
  SourceString[31] = 0;
  PrivateAPI::_anonymous_namespace_::EnterSharedCritInternal(MmUserProbeAddress);
  RtlInitUnicodeString(&DestinationString, SourceString);
  DeviceFromName = DrvGetDeviceFromName(&DestinationString);
  if ( DeviceFromName && (*(_DWORD *)(DeviceFromName + 160) & 0x4000000) != 0 )
  {
    p_VidPnSourceId = &a1->VidPnSourceId;
    v5 = MmUserProbeAddress;
    if ( (unsigned __int64)&a1->VidPnSourceId >= MmUserProbeAddress )
    {
      p_VidPnSourceId = (_DWORD *)MmUserProbeAddress;
    }
    *p_VidPnSourceId = *(_DWORD *)(DeviceFromName + 248);
  }
  else
  {
    v3 = -1073741811;
  }
  UserSessionSwitchLeaveCrit(v5);
  return v3;
}
