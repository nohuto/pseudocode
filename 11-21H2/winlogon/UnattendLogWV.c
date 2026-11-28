/*
 * XREFs of UnattendLogWV @ 0x140096828
 * Callers:
 *     UnattendLogW @ 0x140096800 (UnattendLogW.c)
 * Callees:
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 *     memset_0 @ 0x140040656 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1400406A0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?StringCchPrintfA@@YAJPEAD_KPEBDZZ @ 0x14009678C (-StringCchPrintfA@@YAJPEAD_KPEBDZZ.c)
 */

void __fastcall UnattendLogWV(unsigned int a1, const wchar_t *a2, __int64 a3)
{
  DWORD LastError; // r12d
  const wchar_t *v7; // rbx
  wchar_t *v8; // rax
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r14
  HANDLE ProcessHeap; // rax
  char *v13; // rax
  char *v14; // rbp
  void (__fastcall *v15)(__int64, _QWORD, const wchar_t *, _QWORD, int, const wchar_t *, const wchar_t *, __int64, DWORD, _QWORD, _DWORD); // r14
  DWORD v16; // edi
  __int64 v17; // rbx
  __int64 v18; // rax
  HANDLE v19; // rax
  wchar_t Filename[264]; // [rsp+60h] [rbp-258h] BYREF

  LastError = GetLastError();
  if ( a2 && a3 )
  {
    memset_0(Filename, 0, 0x208uLL);
    v7 = L"<unknown>";
    if ( GetModuleFileNameW(0LL, (LPWSTR)Filename, 0x104u) )
    {
      v8 = wcsrchr(Filename, 0x5Cu);
      if ( v8 )
        v7 = v8 + 1;
      else
        v7 = Filename;
    }
    v9 = -1LL;
    v10 = -1LL;
    do
      ++v10;
    while ( a2[v10] );
    do
      ++v9;
    while ( Filename[v9] );
    v11 = v10 + v9;
    ProcessHeap = GetProcessHeap();
    v13 = (char *)HeapAlloc(ProcessHeap, 8u, v11 + 4);
    v14 = v13;
    if ( v13 )
    {
      if ( (int)StringCchPrintfA(v13, v11 + 4, "[%S] %S", v7, a2) >= 0 )
      {
        if ( a1 )
        {
          if ( a1 == 1 )
          {
            a1 = 0x2000000;
          }
          else if ( a1 == 2 )
          {
            a1 = 50331648;
          }
        }
        else
        {
          a1 = 0x4000000;
        }
        v15 = (void (__fastcall *)(__int64, _QWORD, const wchar_t *, _QWORD, int, const wchar_t *, const wchar_t *, __int64, DWORD, _QWORD, _DWORD))qword_1400CC8E0;
        if ( qword_1400CC8E0 && qword_1400CC8D0 && qword_1400CC8D8 )
        {
          v16 = GetLastError();
          v17 = ((__int64 (*)(void))qword_1400CC8D8)();
          v18 = ((__int64 (__fastcall *)(_QWORD, char *, __int64))qword_1400CC8D0)(a1, v14, a3);
          v15(
            v18,
            0LL,
            L"D",
            0LL,
            472,
            L"onecore\\base\\ntsetup\\lib\\unattendlog\\src\\unattendlog.cpp",
            L"UnattendLogWV",
            v17,
            v16,
            0LL,
            0);
        }
      }
      v19 = GetProcessHeap();
      HeapFree(v19, 0, v14);
    }
  }
  SetLastError(LastError);
}
