/*
 * XREFs of BaseDllMapResourceIdW @ 0x180093760
 * Callers:
 *     EnumResourceNamesInternal @ 0x180091BF0 (EnumResourceNamesInternal.c)
 *     FindResourceExW @ 0x1800935F0 (FindResourceExW.c)
 *     EnumResourceLanguagesInternal @ 0x180093B00 (EnumResourceLanguagesInternal.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

__int64 __fastcall BaseDllMapResourceIdW(const wchar_t *a1)
{
  const wchar_t *v1; // rbx
  size_t v2; // rax
  WCHAR *Heap; // rax
  WCHAR *v4; // rsi
  WCHAR *i; // rdi
  WCHAR v6; // cx
  NTSTATUS v7; // ecx
  NTSTATUS v8; // eax
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-28h] BYREF
  ULONG Value; // [rsp+68h] [rbp+10h] BYREF
  ULONG Flags; // [rsp+70h] [rbp+18h]

  v1 = a1;
  DestinationString = 0LL;
  Value = 0;
  if ( (unsigned __int64)a1 >= 0x10000 )
  {
    if ( *a1 != 35 )
    {
      Flags = KernelBaseGlobalData;
      v2 = wcslen(a1);
      Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, Flags, 2 * v2 + 2);
      v4 = Heap;
      if ( Heap )
      {
        v1 = Heap;
        for ( i = (WCHAR *)a1; ; ++i )
        {
          v6 = *i;
          if ( !*i )
            break;
          *v4++ = RtlUpcaseUnicodeChar(v6);
        }
        *v4 = 0;
        return (__int64)v1;
      }
      v7 = -1073741801;
LABEL_9:
      BaseSetLastNTError(v7);
      return -1LL;
    }
    RtlInitUnicodeString(&DestinationString, a1 + 1);
    v8 = RtlUnicodeStringToInteger(&DestinationString, 0xAu, &Value);
    v1 = (const wchar_t *)Value;
    if ( v8 < 0 || (Value & 0xFFFF0000) != 0 )
    {
      if ( v8 >= 0 )
        v8 = -1073741811;
      v7 = v8;
      goto LABEL_9;
    }
  }
  return (__int64)v1;
}
