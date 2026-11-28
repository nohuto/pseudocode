/*
 * XREFs of CompareStringEx @ 0x180033D60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180011694 @ 0x180011694 (sub_180011694.c)
 *     sub_180011774 @ 0x180011774 (sub_180011774.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_1800353B0 @ 0x1800353B0 (sub_1800353B0.c)
 *     sub_1800358D0 @ 0x1800358D0 (sub_1800358D0.c)
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_1800363E0 @ 0x1800363E0 (sub_1800363E0.c)
 *     sub_180039910 @ 0x180039910 (sub_180039910.c)
 *     sub_18003EC10 @ 0x18003EC10 (sub_18003EC10.c)
 *     sub_18004B244 @ 0x18004B244 (sub_18004B244.c)
 *     sub_18006454C @ 0x18006454C (sub_18006454C.c)
 *     sub_18007CAD8 @ 0x18007CAD8 (sub_18007CAD8.c)
 *     sub_1800AC594 @ 0x1800AC594 (sub_1800AC594.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 *     sub_18014ABC4 @ 0x18014ABC4 (sub_18014ABC4.c)
 */

// local variable allocation has failed, the output may be wrong!
int __stdcall CompareStringEx(
        LPCWSTR lpLocaleName,
        DWORD dwCmpFlags,
        LPCWCH lpString1,
        int cchCount1,
        LPCWCH lpString2,
        int cchCount2,
        LPNLSVERSIONINFO lpVersionInformation,
        LPVOID lpReserved,
        LPARAM lParam)
{
  LPARAM v9; // r15
  LPNLSVERSIONINFO v11; // rbx
  LPCWSTR v13; // r14
  LPCWSTR *p_lParam; // rsi
  __int64 *p_dwNLSVersion; // rax
  __int128 v16; // xmm0
  __int64 v17; // rax
  DWORD dwNLSVersion; // edi
  __int64 v19; // rax
  __int64 v21; // r14
  int v22; // eax
  __int128 v23; // xmm1
  DWORD dwDefinedVersion; // eax
  int v25; // r10d
  const wchar_t *v26; // r8
  __int16 *v27; // r9
  __int16 v28; // cx
  __int16 v29; // dx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rbx
  __int64 v33; // rax
  PVOID Context; // [rsp+58h] [rbp-69h] BYREF
  LPVOID v36; // [rsp+68h] [rbp-59h]
  LPCWCH v37; // [rsp+70h] [rbp-51h]
  __int128 v38; // [rsp+78h] [rbp-49h] BYREF
  __int64 v39; // [rsp+88h] [rbp-39h]
  __int64 v40; // [rsp+90h] [rbp-31h]
  __int128 v41; // [rsp+98h] [rbp-29h] BYREF
  __int128 v42; // [rsp+A8h] [rbp-19h]

  v9 = lParam;
  v11 = lpVersionInformation;
  v37 = lpString2;
  v13 = lpLocaleName;
  v36 = lpReserved;
  if ( lParam )
  {
    if ( lpLocaleName || lpVersionInformation )
      goto LABEL_74;
    goto LABEL_3;
  }
  if ( !lpVersionInformation )
  {
LABEL_3:
    if ( !dword_180383C00 )
    {
      v38 = 0x20uLL;
      v39 = 0LL;
      v40 = 0LL;
      RtlAcquireSRWLockExclusive(&SRWLock);
      if ( !dword_180383C00 )
      {
        if ( (unsigned int)sub_18006454C(&v38) && (unsigned int)sub_18003EC10(&v38, 0LL, 0LL) )
        {
          v22 = DWORD1(v38);
        }
        else
        {
          v22 = 256;
          DWORD1(v38) = 256;
        }
        DWORD1(xmmword_180381020) = v22 | 0xFF;
        DWORD2(xmmword_180381020) = v22 | 0xFF;
        _InterlockedExchange(&dword_180383C00, 1);
        v9 = lParam;
      }
      RtlReleaseSRWLockExclusive(&SRWLock);
    }
    v11 = (LPNLSVERSIONINFO)&xmmword_180381020;
    goto LABEL_5;
  }
  if ( lpVersionInformation->dwNLSVersionInfoSize != 12 && lpVersionInformation->dwNLSVersionInfoSize != 32 )
  {
    RtlSetLastWin32Error(0x7Au);
    return 0;
  }
LABEL_5:
  p_lParam = (LPCWSTR *)&lParam;
  if ( !v9 )
    p_lParam = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  if ( p_lParam )
  {
    lpLocaleName = *p_lParam;
    if ( *p_lParam )
    {
      v19 = sub_1800AC594();
      goto LABEL_23;
    }
  }
  if ( (v11->dwNLSVersion & 0xFFFFFF) == 0 )
  {
    if ( v11->dwNLSVersionInfoSize < 0x20 )
    {
      dwDefinedVersion = v11->dwDefinedVersion;
      *(_QWORD *)&v41 = *(_QWORD *)&v11->dwNLSVersionInfoSize;
      DWORD2(v41) = dwDefinedVersion;
    }
    else
    {
      v23 = *(_OWORD *)&v11[1].dwNLSVersion;
      v41 = *(_OWORD *)&v11->dwNLSVersionInfoSize;
      v42 = v23;
    }
    v11 = (LPNLSVERSIONINFO)&v41;
    sub_18014ABC4(&v41);
  }
  if ( v11->dwNLSVersionInfoSize < 0x20 )
    p_dwNLSVersion = &qword_18029B530;
  else
    p_dwNLSVersion = (__int64 *)&v11[1].dwNLSVersion;
  v16 = *(_OWORD *)p_dwNLSVersion;
  v17 = *p_dwNLSVersion;
  v38 = v16;
  if ( !v17 )
    v17 = *((_QWORD *)&v38 + 1);
  if ( v17 )
  {
    v13 = 0LL;
    if ( v11->dwNLSVersion - 393728 <= 0xFEF9FDFF || (unsigned int)sub_180011774((__int64)v11, *(__int64 *)&dwCmpFlags) )
      goto LABEL_20;
    RtlSetLastWin32Error(0x57u);
  }
  else
  {
    if ( v13 )
    {
      if ( !*v13 )
      {
        dwNLSVersion = v11->dwNLSVersion;
        if ( ((*(_DWORD *)(sub_1800358D0(lpLocaleName, *(_QWORD *)&dwCmpFlags) + 4) ^ dwNLSVersion) & 0xFFFFFF00) == 0 )
        {
          v19 = qword_1803836F8;
          Context = (PVOID)qword_1803836F8;
          if ( qword_1803836F8 )
            return (*(__int64 (__fastcall **)(__int64, _QWORD, LPCWCH, _QWORD, LPCWCH, int, LPVOID, LPARAM))(v19 + 240))(
                     v19,
                     dwCmpFlags ^ 0x8000000,
                     lpString1,
                     (unsigned int)cchCount1,
                     v37,
                     cchCount2,
                     v36,
                     v9);
          RtlRunOnceExecuteOnce(&stru_180383C08, (PRTL_RUN_ONCE_INIT_FN)sub_180011650, 0LL, &Context);
          v19 = (__int64)Context;
LABEL_23:
          if ( !v19 )
            goto LABEL_74;
          return (*(__int64 (__fastcall **)(__int64, _QWORD, LPCWCH, _QWORD, LPCWCH, int, LPVOID, LPARAM))(v19 + 240))(
                   v19,
                   dwCmpFlags ^ 0x8000000,
                   lpString1,
                   (unsigned int)cchCount1,
                   v37,
                   cchCount2,
                   v36,
                   v9);
        }
LABEL_20:
        v19 = sub_1800363E0(v13, v11, p_lParam);
        if ( !v19 )
          v19 = sub_180011694((__int64)v13, (__int64)v11, (__int64)p_lParam);
        v9 = lParam;
        goto LABEL_23;
      }
      if ( *v13 != 33 )
        goto LABEL_20;
      v25 = 85;
      v26 = L"!x-sys-default-locale";
      v27 = (__int16 *)v13;
      while ( 1 )
      {
        v28 = *v27;
        if ( !*v27 )
          break;
        v29 = *v26;
        if ( !*v26 )
          goto LABEL_20;
        if ( (unsigned __int16)(v28 - 65) <= 0x19u )
          v28 |= 0x20u;
        if ( (unsigned __int16)(v29 - 65) <= 0x19u )
          v29 |= 0x20u;
        if ( v28 == 95 )
          v28 = 45;
        if ( v29 == 95 )
          v29 = 45;
        if ( v28 != v29 )
          goto LABEL_20;
        --v25;
        ++v27;
        ++v26;
        if ( v25 <= 0 )
        {
          if ( *v27 )
            goto LABEL_20;
          break;
        }
      }
      if ( *v26 )
        goto LABEL_20;
      if ( (unsigned int)sub_18007CAD8(v11) )
      {
        v19 = qword_180385000;
        if ( qword_180385000 )
          return (*(__int64 (__fastcall **)(__int64, _QWORD, LPCWCH, _QWORD, LPCWCH, int, LPVOID, LPARAM))(v19 + 240))(
                   v19,
                   dwCmpFlags ^ 0x8000000,
                   lpString1,
                   (unsigned int)cchCount1,
                   v37,
                   cchCount2,
                   v36,
                   v9);
        v32 = qword_1803836D0;
        if ( !qword_1803836D0 )
        {
          sub_18004B244(0LL);
          v32 = qword_1803836D0;
        }
        v33 = sub_1800358D0(v31, v30);
        v19 = sub_1800353B0(*(_QWORD *)(v32 + 32), v33, 0LL);
        qword_180385000 = v19;
        if ( v19 )
          return (*(__int64 (__fastcall **)(__int64, _QWORD, LPCWCH, _QWORD, LPCWCH, int, LPVOID, LPARAM))(v19 + 240))(
                   v19,
                   dwCmpFlags ^ 0x8000000,
                   lpString1,
                   (unsigned int)cchCount1,
                   v37,
                   cchCount2,
                   v36,
                   v9);
        v19 = sub_180036360();
        qword_180385000 = v19;
        goto LABEL_23;
      }
      v21 = qword_1803836D0;
      if ( !qword_1803836D0 )
      {
        sub_18004B244(0LL);
        v21 = qword_1803836D0;
      }
LABEL_31:
      v13 = *(LPCWSTR *)(v21 + 32);
      goto LABEL_20;
    }
    v21 = *(_QWORD *)(sub_180039910() + 16);
    if ( v21 )
      goto LABEL_31;
  }
LABEL_74:
  RtlSetLastWin32Error(0x57u);
  return 0;
}
