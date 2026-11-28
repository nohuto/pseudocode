/*
 * XREFs of QueryGlobalizationUserSettingsStatus @ 0x180138C60
 * Callers:
 *     <none>
 * Callees:
 *     GetGlobalizationUserModelType @ 0x18001489C (GetGlobalizationUserModelType.c)
 *     OpenGlobalizationUserSettingsKey_ForMua @ 0x18005C3F8 (OpenGlobalizationUserSettingsKey_ForMua.c)
 */

__int64 __fastcall QueryGlobalizationUserSettingsStatus(PSID Sid, _DWORD *a2)
{
  int v4; // ebx
  int GlobalizationUserModelType; // eax
  HANDLE Handle; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  GlobalizationUserModelType = GetGlobalizationUserModelType();
  switch ( GlobalizationUserModelType )
  {
    case 1:
      *a2 = 2;
      break;
    case 2:
      *a2 = 0;
      break;
    case 3:
      Handle = 0LL;
      v4 = OpenGlobalizationUserSettingsKey_ForMua(0x20019u, Sid, &Handle, a2);
      if ( v4 >= 0 )
        ZwClose(Handle);
      break;
    default:
      v4 = -1073741595;
      break;
  }
  return (unsigned int)v4;
}
