/*
 * XREFs of IInitializeCommand_InitializeWithAssocElement @ 0x1802A30D4
 * Callers:
 *     ?_GetExecute@CAssocShellVerbElement@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802B3908 (-_GetExecute@CAssocShellVerbElement@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     AssocKeyFromElement @ 0x18005BA8C (AssocKeyFromElement.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     IInitializeCommand_InitializeWithHKEY @ 0x1802A3164 (IInitializeCommand_InitializeWithHKEY.c)
 *     IInitializeCommand_InitializeWithQuerySource @ 0x1802A3258 (IInitializeCommand_InitializeWithQuerySource.c)
 */

__int64 __fastcall IInitializeCommand_InitializeWithAssocElement(
        __int64 a1,
        __int64 a2,
        __int64 (__fastcall ***a3)(_QWORD, GUID *, __int64 *))
{
  int Source; // ebx
  HKEY hKey; // [rsp+20h] [rbp-28h] BYREF

  Source = IInitializeCommand_InitializeWithQuerySource();
  if ( Source < 0 )
  {
    Source = AssocKeyFromElement(a3, 0x20019u, (__int64)&hKey);
    if ( Source >= 0 )
    {
      Source = IInitializeCommand_InitializeWithHKEY(a1, a2, hKey);
      RegCloseKey(hKey);
    }
  }
  return (unsigned int)Source;
}
