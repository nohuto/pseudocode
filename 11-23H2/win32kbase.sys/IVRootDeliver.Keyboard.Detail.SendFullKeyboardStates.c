/*
 * XREFs of ?SendFullKeyboardStates@Detail@Keyboard@IVRootDeliver@@YAJAEBUCONTAINER_ID@@@Z
 * Callers:
 *     ??1ForegroundChangeTracker@CActivationObjectManager@@QEAA@XZ
 *     VirtualizeFullKeyboardStates
 * Callees:
 *     ??0CIVGenericSerializer@@QEAA@W4IVPacketType@@@Z
 *     ??1CIVSerializer@@UEAA@XZ
 *     ?ivrIVSend@@YAJAEBVCIVSerializer@@KAEBUCONTAINER_ID@@@Z
 *     ?SerializeFullKeyboardStatesForContainer@Detail@Keyboard@IVRootDeliver@@YAJAEAVCIVGenericSerializer@@@Z
 */

__int64 __fastcall IVRootDeliver::Keyboard::Detail::SendFullKeyboardStates(
        IVRootDeliver::Keyboard::Detail *this,
        const struct CONTAINER_ID *a2)
{
  struct CIVGenericSerializer *v3; // rdx
  int v4; // ebx
  _QWORD v6[7]; // [rsp+20h] [rbp-38h] BYREF

  CIVGenericSerializer::CIVGenericSerializer(v6, 7);
  if ( v6[2] )
  {
    v4 = IVRootDeliver::Keyboard::Detail::SerializeFullKeyboardStatesForContainer(
           (IVRootDeliver::Keyboard::Detail *)v6,
           v3);
    if ( v4 >= 0 )
    {
      v4 = ivrIVSend((const struct CIVSerializer *)v6, 1u, this);
    }
  }
  else
  {
    v4 = -1073741801;
  }
  v6[0] = &CIVGenericSerializer::`vftable';
  CIVSerializer::~CIVSerializer((CIVSerializer *)v6);
  return (unsigned int)v4;
}
