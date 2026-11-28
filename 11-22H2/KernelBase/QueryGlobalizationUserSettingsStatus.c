/*
 * XREFs of QueryGlobalizationUserSettingsStatus @ 0x18014C3A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18007612C @ 0x18007612C (sub_18007612C.c)
 *     sub_18014BD58 @ 0x18014BD58 (sub_18014BD58.c)
 */

__int64 __fastcall QueryGlobalizationUserSettingsStatus(PSID Sid, _DWORD *a2)
{
  int v4; // ebx
  int v5; // eax
  HANDLE Handle; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  v5 = sub_18007612C();
  switch ( v5 )
  {
    case 1:
      *a2 = 2;
      break;
    case 2:
      *a2 = 0;
      break;
    case 3:
      v4 = sub_18014BD58(0x20019u, Sid, &Handle, a2);
      if ( v4 >= 0 )
        ZwClose(Handle);
      break;
    default:
      v4 = -1073741595;
      break;
  }
  return (unsigned int)v4;
}
