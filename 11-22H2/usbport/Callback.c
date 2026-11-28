/*
 * XREFs of Callback @ 0x1C003C4D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Callback(LPCGUID SettingGuid, _DWORD *Value, ULONG ValueLength, PVOID Context)
{
  __int64 v4; // rax

  v4 = *(_QWORD *)&SettingGuid->Data1 - 0x4631201B498C044ALL;
  if ( *(_QWORD *)&SettingGuid->Data1 == 0x4631201B498C044ALL )
    v4 = *(_QWORD *)SettingGuid->Data4 - 0x78E6D44E745C22A5LL;
  if ( !v4 && Value && ValueLength == 4 )
    byte_1C0049510 = *Value != 0;
  return 0LL;
}
