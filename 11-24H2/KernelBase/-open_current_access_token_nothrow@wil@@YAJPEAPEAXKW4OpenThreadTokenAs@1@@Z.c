/*
 * XREFs of ?open_current_access_token_nothrow@wil@@YAJPEAPEAXKW4OpenThreadTokenAs@1@@Z @ 0x180159E74
 * Callers:
 *     ?CheckIfValidCall@PackagedCreateProcess@@CAJPEAXPEBGAEA_N@Z @ 0x180004484 (-CheckIfValidCall@PackagedCreateProcess@@CAJPEAXPEBGAEA_N@Z.c)
 * Callees:
 *     OpenThreadToken @ 0x18001B0A0 (OpenThreadToken.c)
 *     OpenProcessToken @ 0x18001C2E0 (OpenProcessToken.c)
 */

signed int __fastcall wil::open_current_access_token_nothrow(HANDLE *a1)
{
  signed int result; // eax

  if ( OpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 8u, 0, a1) )
    return 0;
  result = NtCurrentTeb()->LastErrorValue;
  if ( result > 0 )
    result = (unsigned __int16)result | 0x80070000;
  if ( result == -2147023888 )
  {
    if ( OpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, a1) )
      return 0;
    result = NtCurrentTeb()->LastErrorValue;
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
