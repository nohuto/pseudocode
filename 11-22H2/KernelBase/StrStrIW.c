/*
 * XREFs of StrStrIW @ 0x180034550
 * Callers:
 *     SHLoadIndirectStringInternal @ 0x180020D70 (SHLoadIndirectStringInternal.c)
 * Callees:
 *     CompareStringOrdinal @ 0x18001F860 (CompareStringOrdinal.c)
 *     lstrlenW @ 0x1800228F0 (lstrlenW.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_1800353B0 @ 0x1800353B0 (sub_1800353B0.c)
 *     sub_1800358D0 @ 0x1800358D0 (sub_1800358D0.c)
 *     sub_18003667C @ 0x18003667C (sub_18003667C.c)
 *     sub_180039910 @ 0x180039910 (sub_180039910.c)
 *     sub_180039B10 @ 0x180039B10 (sub_180039B10.c)
 *     StrCmpNIW @ 0x18003A710 (StrCmpNIW.c)
 *     sub_18003BB90 @ 0x18003BB90 (sub_18003BB90.c)
 *     sub_18005CA90 @ 0x18005CA90 (sub_18005CA90.c)
 *     sub_18007ABA4 @ 0x18007ABA4 (sub_18007ABA4.c)
 *     GetNLSVersionEx @ 0x1800802B0 (GetNLSVersionEx.c)
 *     sub_18008215C @ 0x18008215C (sub_18008215C.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

PWSTR __stdcall StrStrIW(PCWSTR pszFirst, PCWSTR pszSrch)
{
  PCWSTR v3; // rdi
  int v4; // eax
  __int64 v5; // r8
  WCHAR v6; // si
  int v7; // ebp
  WCHAR v8; // ax
  HANDLE *v9; // rdx
  __int64 IsImpersonating; // rcx
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rbx
  __int64 v15; // rax
  __int64 v16; // rax
  int v17; // eax
  signed __int32 v19[8]; // [rsp+0h] [rbp-B8h] BYREF
  WCHAR String2[2]; // [rsp+50h] [rbp-68h] BYREF
  WCHAR String1[2]; // [rsp+54h] [rbp-64h] BYREF
  _nlsversioninfoex VersionInformation; // [rsp+58h] [rbp-60h] BYREF

  v3 = pszFirst;
  if ( !pszFirst || !pszSrch )
    return 0LL;
  v4 = lstrlenW(pszSrch);
  v6 = *pszSrch;
  v7 = v4;
  while ( v3 )
  {
    v8 = *v3;
    if ( !*v3 )
      break;
    while ( 1 )
    {
      String1[0] = v8;
      String1[1] = 0;
      String2[0] = v6;
      String2[1] = 0;
      if ( !dword_18038350C )
      {
        VersionInformation.dwNLSVersionInfoSize = 32;
        if ( GetNLSVersionEx(0x8001u, 0LL, &VersionInformation) )
        {
          if ( (VersionInformation.dwNLSVersion & 0xFF000000) == 0x1000000 )
          {
            dword_180383510 = 1;
            _InterlockedOr(v19, 0);
          }
          dword_18038350C = 1;
        }
      }
      if ( dword_180383510 )
      {
        v17 = CompareStringOrdinal(String1, -1, String2, -1, 1);
      }
      else
      {
        v9 = 0LL;
        IsImpersonating = NtCurrentTeb()->IsImpersonating;
        if ( (_DWORD)IsImpersonating )
        {
          v12 = (unsigned int)(IsImpersonating - 1);
          if ( (_DWORD)v12 )
          {
            if ( (_DWORD)v12 == 1 )
              v9 = (HANDLE *)sub_18003667C(0LL, 0LL, v5);
          }
          else
          {
            v9 = (HANDLE *)sub_18003667C(1LL, 0LL, v5);
            NtCurrentTeb()->IsImpersonating = 2;
          }
        }
        else
        {
          v11 = dword_180381018;
          if ( dword_180381018 == -1 )
            v11 = sub_18007ABA4(IsImpersonating, 0LL, v5);
          if ( v11 )
          {
            v12 = *(unsigned int *)(qword_1803833E0 + 1656);
            if ( dword_1803833D0 != (_DWORD)v12 )
              word_1803833D6 = 1;
            if ( word_1803833D6 )
              sub_18005CA90(&qword_180382D40, 1LL);
          }
          else
          {
            sub_180039B10(IsImpersonating, v9, v5);
          }
          v9 = &qword_180382D40;
        }
        if ( ((v13 = (__int64)v9[2]) != 0
           || (v13 = sub_18003BB90(1024LL, 0LL)) != 0
           || (unsigned int)sub_18008215C(1024LL) && (v13 = *(_QWORD *)(sub_180039910() + 16)) != 0)
          && (v14 = *(_QWORD *)(v13 + 32)) != 0
          && (v15 = sub_1800358D0(v12, v9), (v16 = sub_1800353B0(v14, v15, 0LL)) != 0) )
        {
          v17 = (*(__int64 (__fastcall **)(__int64, __int64, WCHAR *, __int64, WCHAR *, int, _QWORD, _QWORD))(v16 + 240))(
                  v16,
                  134217729LL,
                  String1,
                  0xFFFFFFFFLL,
                  String2,
                  -1,
                  0LL,
                  0LL);
        }
        else
        {
          RtlSetLastWin32Error(0x57u);
          v17 = 0;
        }
      }
      if ( v17 == 2 )
        break;
      v8 = v3[1];
      ++v3;
      if ( !v8 )
        return 0LL;
    }
    if ( !StrCmpNIW(v3, pszSrch, v7) )
      return (PWSTR)v3;
    ++v3;
  }
  return 0LL;
}
