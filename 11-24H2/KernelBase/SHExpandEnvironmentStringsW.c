/*
 * XREFs of SHExpandEnvironmentStringsW @ 0x1800E20C0
 * Callers:
 *     ?_ExpandEnvironmentStringSimple@@YAKPEAXPEBGPEAGK@Z @ 0x1800EAA94 (-_ExpandEnvironmentStringSimple@@YAKPEAXPEBGPEAGK@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180031E90 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall SHExpandEnvironmentStringsW(unsigned __int16 *a1, unsigned __int16 *a2, unsigned int a3)
{
  SIZE_T DestinationLength; // rbx
  size_t v6; // rax
  NTSTATUS v7; // eax
  unsigned int v8; // r10d
  ULONG_PTR ReturnLength; // [rsp+50h] [rbp+8h] BYREF

  DestinationLength = a3;
  ReturnLength = 0LL;
  if ( a1 )
    v6 = wcslen(a1);
  else
    v6 = 0LL;
  v7 = RtlExpandEnvironmentStrings(0LL, a1, v6, a2, DestinationLength, &ReturnLength);
  if ( (int)(v7 + 0x80000000) < 0 || v7 == -1073741789 )
  {
    v8 = ReturnLength;
    if ( ReturnLength <= 0xFFFFFFFF )
      goto LABEL_5;
    v7 = -1073741823;
  }
  BaseSetLastNTError(v7);
  v8 = 0;
LABEL_5:
  if ( v8 > (unsigned int)DestinationLength )
  {
    if ( (_DWORD)DestinationLength )
      a2[(unsigned int)(DestinationLength - 1)] = 0;
    return 0;
  }
  else if ( !v8 )
  {
    StringCchCopyW((char *)a2, DestinationLength, (char *)a1);
  }
  return v8;
}
