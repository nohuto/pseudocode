/*
 * XREFs of ConstructMessageStringW @ 0x18000A35C
 * Callers:
 *     ShellConstructMessageStringW @ 0x18000A32C (ShellConstructMessageStringW.c)
 * Callees:
 *     ResourceCStrToStrW @ 0x18000A3EC (ResourceCStrToStrW.c)
 */

_WORD *__fastcall ConstructMessageStringW(__int64 a1, __int64 a2, va_list *a3)
{
  _WORD *v4; // rax
  void *v5; // rbx
  _WORD *Buffer; // [rsp+68h] [rbp+20h] BYREF

  Buffer = 0LL;
  v4 = (_WORD *)ResourceCStrToStrW();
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
