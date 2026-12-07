/*
 * XREFs of ?SendSettingsUpdateToContainer@Settings@IVRootDeliver@@YAXAEBUCONTAINER_ID@@@Z
 * Callers:
 *     ?ivOnChildPartitionConnected@@YAXPEBXUCONTAINER_ID@@@Z
 *     BroadcastSettingsUpdateToAllContainers
 * Callees:
 *     ??0CIVGenericSerializer@@QEAA@W4IVPacketType@@@Z
 *     ??1CIVSerializer@@UEAA@XZ
 *     ?ivrIVBroadcast@@YAJAEBVCIVSerializer@@KAEBUCONTAINER_ID@@@Z
 *     ?ivrIVSend@@YAJAEBVCIVSerializer@@KAEBUCONTAINER_ID@@@Z
 *     GetMouseSensitivity
 *     PackTouchpadSettings
 */

void __fastcall IVRootDeliver::Settings::SendSettingsUpdateToContainer(
        IVRootDeliver::Settings *this,
        const struct CONTAINER_ID *a2)
{
  _DWORD *v3; // rdi
  _QWORD v4[2]; // [rsp+20h] [rbp-38h] BYREF
  _DWORD *v5; // [rsp+30h] [rbp-28h]

  CIVGenericSerializer::CIVGenericSerializer(v4, 9);
  v3 = v5;
  if ( v5 )
  {
    PackTouchpadSettings(v5);
    *v3 = *((_DWORD *)gpsi + 497);
    v3[1] = GetMouseSensitivity(0LL);
    v3[2] = *((_DWORD *)gpsi + 1247);
    v3[3] = dword_1C027FB20;
    v3[4] = dword_1C027FAF0;
    v3[5] = dword_1C027FB30;
    if ( *(_WORD *)this || *((_WORD *)this + 1) )
    {
      ivrIVSend((const struct CIVSerializer *)v4, 3u, this);
    }
    else
    {
      ivrIVBroadcast((const struct CIVSerializer *)v4, 3u, this);
    }
  }
  v4[0] = &CIVGenericSerializer::`vftable';
  CIVSerializer::~CIVSerializer((CIVSerializer *)v4);
}
