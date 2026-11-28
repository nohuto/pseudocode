/*
 * XREFs of StrCmpW @ 0x180033BC0
 * Callers:
 *     sub_18005B910 @ 0x18005B910 (sub_18005B910.c)
 *     sub_180081270 @ 0x180081270 (sub_180081270.c)
 *     sub_180134C14 @ 0x180134C14 (sub_180134C14.c)
 *     sub_180134FDC @ 0x180134FDC (sub_180134FDC.c)
 *     UrlCompareA @ 0x180136080 (UrlCompareA.c)
 *     UrlCompareW @ 0x180136210 (UrlCompareW.c)
 *     UrlFixupW @ 0x180136670 (UrlFixupW.c)
 * Callees:
 *     CompareStringOrdinal @ 0x18001F860 (CompareStringOrdinal.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_1800353B0 @ 0x1800353B0 (sub_1800353B0.c)
 *     sub_1800358D0 @ 0x1800358D0 (sub_1800358D0.c)
 *     sub_18003667C @ 0x18003667C (sub_18003667C.c)
 *     sub_180039910 @ 0x180039910 (sub_180039910.c)
 *     sub_180039B10 @ 0x180039B10 (sub_180039B10.c)
 *     sub_180039F64 @ 0x180039F64 (sub_180039F64.c)
 *     sub_18003BB90 @ 0x18003BB90 (sub_18003BB90.c)
 *     sub_18007ABA4 @ 0x18007ABA4 (sub_18007ABA4.c)
 *     GetNLSVersionEx @ 0x1800802B0 (GetNLSVersionEx.c)
 *     sub_18008215C @ 0x18008215C (sub_18008215C.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

int __stdcall StrCmpW(PCWSTR psz1, PCWSTR psz2)
{
  int v4; // ebx
  struct _TEB *v5; // rcx
  HANDLE *v6; // r8
  __int64 IsImpersonating; // rdx
  __int64 v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rdi
  __int64 v11; // rax
  __int64 v12; // rax
  int v14; // eax
  signed __int32 v15[8]; // [rsp+0h] [rbp-88h] BYREF
  _nlsversioninfoex VersionInformation; // [rsp+50h] [rbp-38h] BYREF

  if ( !dword_18038350C )
  {
    VersionInformation.dwNLSVersionInfoSize = 32;
    if ( GetNLSVersionEx(0x8001u, 0LL, &VersionInformation) )
    {
      if ( (VersionInformation.dwNLSVersion & 0xFF000000) == 0x1000000 )
      {
        dword_180383510 = 1;
        _InterlockedOr(v15, 0);
      }
      dword_18038350C = 1;
    }
  }
  v4 = 0;
  if ( dword_180383510 )
    return CompareStringOrdinal(psz1, -1, psz2, -1, 0) - 2;
  v5 = NtCurrentTeb();
  v6 = 0LL;
  IsImpersonating = v5->IsImpersonating;
  if ( (_DWORD)IsImpersonating )
  {
    v8 = (unsigned int)(IsImpersonating - 1);
    if ( (_DWORD)v8 )
    {
      if ( (_DWORD)v8 == 1 )
        v6 = (HANDLE *)sub_18003667C(0LL, v8, 0LL);
    }
    else
    {
      v6 = (HANDLE *)sub_18003667C(1LL, v8, 0LL);
      NtCurrentTeb()->IsImpersonating = 2;
    }
  }
  else
  {
    v14 = dword_180381018;
    if ( dword_180381018 == -1 )
      v14 = sub_18007ABA4(v5, IsImpersonating, 0LL);
    if ( v14 )
    {
      v6 = (HANDLE *)sub_180039F64(v5, IsImpersonating, v6);
    }
    else
    {
      sub_180039B10(v5, IsImpersonating, v6);
      v6 = &qword_180382D40;
    }
  }
  v9 = (__int64)v6[2];
  if ( (v9
     || (v9 = sub_18003BB90(1024LL, 0LL)) != 0
     || (unsigned int)sub_18008215C(1024LL) && (v9 = *(_QWORD *)(sub_180039910() + 16)) != 0)
    && (v10 = *(_QWORD *)(v9 + 32)) != 0
    && (v11 = sub_1800358D0(v5, v8), (v12 = sub_1800353B0(v10, v11, 0LL)) != 0) )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, __int64, PCWSTR, __int64, PCWSTR, int, _QWORD, _QWORD))(v12 + 240))(
           v12,
           0x8000000LL,
           psz1,
           0xFFFFFFFFLL,
           psz2,
           -1,
           0LL,
           0LL);
  }
  else
  {
    RtlSetLastWin32Error(0x57u);
  }
  return v4 - 2;
}
