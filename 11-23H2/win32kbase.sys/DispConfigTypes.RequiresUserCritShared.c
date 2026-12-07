/*
 * XREFs of ?RequiresUserCritShared@DispConfigTypes@@YA_NW4DISPLAYCONFIG_DEVICE_INFO_TYPE@@@Z
 * Callers:
 *     NtUserDisplayConfigGetDeviceInfo
 * Callees:
 *     ?AllowInAnySession@DispConfigTypes@@YA_NW4DISPLAYCONFIG_DEVICE_INFO_TYPE@@@Z
 */

bool __fastcall DispConfigTypes::RequiresUserCritShared(DispConfigTypes *this, enum DISPLAYCONFIG_DEVICE_INFO_TYPE a2)
{
  return (_DWORD)this == -21
      || (_DWORD)this == -2
      || (_DWORD)this == -20
      || (_DWORD)this == -11
      || !DispConfigTypes::AllowInAnySession(this, a2);
}
