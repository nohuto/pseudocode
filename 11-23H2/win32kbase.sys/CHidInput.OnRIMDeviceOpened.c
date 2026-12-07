/*
 * XREFs of ?OnRIMDeviceOpened@CHidInput@@EEAAKPEAUDEVICEINFO@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnRimDeviceOpened@CTouchProcessor@@QEAAXPEAX@Z
 *     ?UpdatePointerDeviceCount@CHidInput@@AEAAKK@Z
 *     IsPublicPointerDevice
 */

__int64 __fastcall CHidInput::OnRIMDeviceOpened(CHidInput *this, struct DEVICEINFO *a2)
{
  unsigned int v2; // ebx
  void *v5; // rsi
  __int64 v6; // rcx
  CTouchProcessor *v7; // rcx

  v2 = 0;
  if ( (*((_DWORD *)a2 + 50) & 0x80u) != 0 )
  {
    v5 = *(void **)a2;
    if ( *(_QWORD *)(SGDGetUserSessionState(this) + 3424) )
    {
      SGDGetUserSessionState(v6);
      CTouchProcessor::OnRimDeviceOpened(v7, v5);
    }
  }
  if ( IsPublicPointerDevice((__int64)a2) )
  {
    return (unsigned int)CHidInput::UpdatePointerDeviceCount(this, 1);
  }
  return v2;
}
