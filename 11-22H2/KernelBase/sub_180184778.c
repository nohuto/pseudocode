/*
 * XREFs of sub_180184778 @ 0x180184778
 * Callers:
 *     sub_18002CA70 @ 0x18002CA70 (sub_18002CA70.c)
 *     sub_180030940 @ 0x180030940 (sub_180030940.c)
 *     sub_18005E7BC @ 0x18005E7BC (sub_18005E7BC.c)
 * Callees:
 *     sub_18005E470 @ 0x18005E470 (sub_18005E470.c)
 */

__int64 __fastcall sub_180184778(HANDLE *a1, const wchar_t **a2, void *a3)
{
  __int64 v6; // rdi
  __int64 v7; // rcx
  __int16 v8; // cx
  unsigned __int64 v9; // rax
  __int64 result; // rax
  ULONG ResultLength; // [rsp+58h] [rbp+10h] BYREF

  if ( *(_WORD *)a2 < 0xEu )
    return 0LL;
  if ( wcsnicmp(a2[1], L"Classes\\", 7uLL) || (v6 = 0LL, *(_WORD *)a2 > 0xEu) && a2[1][7] != 92 )
  {
    if ( *(_WORD *)a2 < 0x20u )
      return 0LL;
    if ( wcsnicmp(a2[1], L"Software\\Classes\\", 0x10uLL) )
      return 0LL;
    v6 = 1LL;
    if ( *(_WORD *)a2 > 0x20u && a2[1][16] != 92 )
      return 0LL;
  }
  if ( NtQueryKey(*a1, KeyNameInformation, &dword_180385398, 0x3Eu, &ResultLength) < 0
    || dword_180385398 != (unsigned __int16)word_1803559BC[v6]
    || wcsnicmp(&word_18038539C, off_180285A90[v6], (unsigned __int16)word_1803559C0[v6])
    || !Handle && sub_18005E470(v7, 0x2000000LL, &Handle, a3) )
  {
    return 0LL;
  }
  v8 = *(_WORD *)a2;
  v9 = (unsigned __int16)word_1803559C4[v6];
  if ( *(_WORD *)a2 > (unsigned __int16)v9 )
  {
    *((_WORD *)a2 + 1) -= v9;
    *(_WORD *)a2 = v8 - v9;
    a2[1] += v9 >> 1;
  }
  else
  {
    *(_WORD *)a2 = 0;
  }
  result = 1LL;
  *a1 = Handle;
  return result;
}
