/*
 * XREFs of CShowHiddenFilesCommand_CreateInstance @ 0x18005E5E0
 * Callers:
 *     <none>
 * Callees:
 *     CreateInstanceWithParam_CToggleShellSettingCommand_int_ @ 0x18005E614 (CreateInstanceWithParam_CToggleShellSettingCommand_int_.c)
 */

__int64 __fastcall CShowHiddenFilesCommand_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v4; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0LL;
  if ( a1 )
    return 2147746064LL;
  v4 = 1;
  return CreateInstanceWithParam_CToggleShellSettingCommand_int_(&v4);
}
