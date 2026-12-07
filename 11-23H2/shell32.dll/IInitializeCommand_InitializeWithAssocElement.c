/*
 * XREFs of IInitializeCommand_InitializeWithAssocElement
 * Callers:
 *     ?_GetExecute@CAssocShellVerbElement@@AEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     __security_check_cookie
 *     AssocKeyFromElement
 *     IInitializeCommand_InitializeWithHKEY
 *     IInitializeCommand_InitializeWithQuerySource
 */

__int64 __fastcall IInitializeCommand_InitializeWithAssocElement(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        __int64 a2,
        __int64 (__fastcall ***a3)(_QWORD, GUID *, __int64 *))
{
  int Source; // ebx
  HKEY hKey; // [rsp+20h] [rbp-28h] BYREF

  Source = IInitializeCommand_InitializeWithQuerySource(a1, a2, a3);
  if ( Source < 0 )
  {
    Source = AssocKeyFromElement(a3, 0x20019u, (__int64)&hKey);
    if ( Source >= 0 )
    {
      Source = IInitializeCommand_InitializeWithHKEY(
                 (int (__fastcall ***)(_QWORD, GUID *, __int64 *))a1,
                 a2,
                 (__int64)hKey);
      RegCloseKey(hKey);
    }
  }
  return (unsigned int)Source;
}
