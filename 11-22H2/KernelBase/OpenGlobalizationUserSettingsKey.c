/*
 * XREFs of OpenGlobalizationUserSettingsKey @ 0x1800760D0
 * Callers:
 *     GetAcceptLanguagesW_0 @ 0x180075F5C (GetAcceptLanguagesW_0.c)
 *     sub_180140E98 @ 0x180140E98 (sub_180140E98.c)
 * Callees:
 *     sub_18007612C @ 0x18007612C (sub_18007612C.c)
 *     sub_18014BD58 @ 0x18014BD58 (sub_18014BD58.c)
 *     sub_18014C098 @ 0x18014C098 (sub_18014C098.c)
 */

NTSTATUS __fastcall OpenGlobalizationUserSettingsKey(ACCESS_MASK DesiredAccess, PSID Sid, PHANDLE KeyHandle)
{
  int v6; // eax

  if ( !KeyHandle )
    return -1073741811;
  v6 = sub_18007612C();
  switch ( v6 )
  {
    case 1:
      return RtlOpenCurrentUser(DesiredAccess, KeyHandle);
    case 2:
      return sub_18014C098(DesiredAccess, KeyHandle);
    case 3:
      return sub_18014BD58(DesiredAccess, Sid, KeyHandle);
  }
  return -1073741595;
}
