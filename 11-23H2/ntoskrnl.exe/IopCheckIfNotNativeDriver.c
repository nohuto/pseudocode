/*
 * XREFs of IopCheckIfNotNativeDriver
 * Callers:
 *     IopLoadDriver
 * Callees:
 *     _wcsnicmp
 *     IopIsNotNativeDriverImage
 *     wcsstr
 */

bool __fastcall IopCheckIfNotNativeDriver(int a1, UNICODE_STRING *a2)
{
  wchar_t *Buffer; // rbx
  char *v4; // r8
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rcx
  signed __int64 v7; // r9
  __int16 v8; // ax
  char *v9; // rax
  _WORD *v10; // rbx

  Buffer = a2->Buffer;
  if ( a1 != -1073741772 )
  {
    return IopIsNotNativeDriverImage(a2);
  }
  if ( !Buffer )
  {
    return 0;
  }
  while ( wcsnicmp(Buffer, L"\\System32\\drivers\\", 0x12uLL) )
  {
    Buffer = wcsstr(Buffer + 1, L"\\");
    if ( !Buffer )
    {
      return 0;
    }
  }
  v4 = (char *)(Buffer + 1);
  v5 = (a2->MaximumLength - (unsigned __int64)(unsigned __int16)((_WORD)Buffer - LOWORD(a2->Buffer))) >> 1;
  if ( v5 - 1 <= 0x7FFFFFFE )
  {
    v6 = 8 - v5;
    v7 = (char *)L"SysWow64" - v4;
    do
    {
      if ( !(v6 + v5) )
      {
        break;
      }
      v8 = *(_WORD *)&v4[v7];
      if ( !v8 )
      {
        break;
      }
      *(_WORD *)v4 = v8;
      v4 += 2;
      --v5;
    }
    while ( v5 );
    v9 = v4 - 2;
    if ( v5 )
    {
      v9 = v4;
    }
    *(_WORD *)v9 = 0;
  }
  v10 = Buffer + 9;
  *v10 = 92;
  return v10 && IopIsNotNativeDriverImage(a2);
}
