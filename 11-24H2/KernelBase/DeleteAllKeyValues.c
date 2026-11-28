/*
 * XREFs of DeleteAllKeyValues @ 0x1800AA168
 * Callers:
 *     RegDeleteTreeW @ 0x1800A9920 (RegDeleteTreeW.c)
 * Callees:
 *     RegDeleteValueW @ 0x1800A96A0 (RegDeleteValueW.c)
 *     RegEnumValueW @ 0x1800AC0D0 (RegEnumValueW.c)
 */

__int64 __fastcall DeleteAllKeyValues(HKEY hKey)
{
  DWORD v2; // esi
  WCHAR *i; // rax
  WCHAR *v4; // rdi
  LSTATUS v5; // eax
  unsigned int v6; // ebx
  DWORD cchValueName; // [rsp+68h] [rbp+10h] BYREF

  v2 = 520;
  for ( i = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x20AuLL);
        ;
        i = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v2 + 2LL) )
  {
    v4 = i;
    if ( !i )
      break;
    while ( 1 )
    {
      cchValueName = v2 >> 1;
      v5 = RegEnumValueW(hKey, 0, v4, &cchValueName, 0LL, 0LL, 0LL, 0LL);
      v6 = v5;
      if ( v5 == 234 )
        break;
      if ( v5 == 259 )
      {
        v6 = 0;
LABEL_6:
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
        return v6;
      }
      if ( !v5 )
      {
        v4[cchValueName] = 0;
        v6 = RegDeleteValueW(hKey, v4);
        if ( !v6 )
          continue;
      }
      goto LABEL_6;
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
    if ( cchValueName + 1 >= 0x7FFFFFFE )
      break;
    v2 = 2 * cchValueName + 2;
  }
  return 8LL;
}
