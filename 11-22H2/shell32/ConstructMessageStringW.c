/*
 * XREFs of ConstructMessageStringW @ 0x1800089B0
 * Callers:
 *     ShellConstructMessageStringW @ 0x180008A40 (ShellConstructMessageStringW.c)
 * Callees:
 *     ResourceCStrToStrW @ 0x1800088FC (ResourceCStrToStrW.c)
 */

PWSTR __fastcall ConstructMessageStringW(HINSTANCE a1, const WCHAR *a2, va_list *a3)
{
  PWSTR v4; // rax
  PWSTR v5; // rbx
  PWSTR Buffer; // [rsp+68h] [rbp+20h] BYREF

  Buffer = 0LL;
  v4 = ResourceCStrToStrW(a1, a2);
  v5 = v4;
  if ( v4 )
  {
    if ( *v4 )
    {
      FormatMessageW(0x500u, v4, 0, 0, (LPWSTR)&Buffer, 0, a3);
    }
    else
    {
      Buffer = v4;
      v5 = 0LL;
    }
    LocalFree(v5);
  }
  return Buffer;
}
