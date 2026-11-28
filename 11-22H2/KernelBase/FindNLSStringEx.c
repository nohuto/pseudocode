/*
 * XREFs of FindNLSStringEx @ 0x180033910
 * Callers:
 *     FindNLSString @ 0x1800B0800 (FindNLSString.c)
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
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 *     sub_18014AAC4 @ 0x18014AAC4 (sub_18014AAC4.c)
 *     sub_18014ABC4 @ 0x18014ABC4 (sub_18014ABC4.c)
 */

// local variable allocation has failed, the output may be wrong!
int __stdcall FindNLSStringEx(
        LPCWSTR lpLocaleName,
        DWORD dwFindNLSStringFlags,
        LPCWSTR lpStringSource,
        int cchSource,
        LPCWSTR lpStringValue,
        int cchValue,
        LPINT pcchFound,
        LPNLSVERSIONINFO lpVersionInformation,
        LPVOID lpReserved,
        LPARAM sortHandle)
{
  PVOID v10; // rsi
  LPNLSVERSIONINFO v12; // rbx
  LPCWSTR v15; // r14
  LPARAM *p_sortHandle; // rdi
  LPARAM v17; // rax
  __int64 v19; // rcx
  int v20; // edx
  int v21; // eax
  __int64 *p_dwNLSVersion; // rax
  __int128 v23; // xmm0
  __int64 v24; // rax
  int v25; // eax
  __int128 v26; // xmm1
  DWORD dwDefinedVersion; // eax
  __int64 v28; // r14
  int v29; // r10d
  const wchar_t *v30; // r8
  __int16 *v31; // r9
  __int16 v32; // cx
  __int16 v33; // dx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rbx
  __int64 v37; // rax
  __int64 v38; // rax
  _QWORD v39[4]; // [rsp+50h] [rbp-89h] BYREF
  PVOID Context; // [rsp+70h] [rbp-69h] BYREF
  LPVOID v41; // [rsp+80h] [rbp-59h]
  LPINT v42; // [rsp+88h] [rbp-51h]
  LPCWSTR v43; // [rsp+90h] [rbp-49h]
  __int128 v44; // [rsp+98h] [rbp-41h] BYREF
  __int128 v45; // [rsp+A8h] [rbp-31h]
  __int128 v46; // [rsp+B8h] [rbp-21h]

  v10 = 0LL;
  v12 = lpVersionInformation;
  v43 = lpStringValue;
  v15 = lpLocaleName;
  v42 = pcchFound;
  v41 = lpReserved;
  if ( sortHandle )
  {
    if ( lpLocaleName || lpVersionInformation )
    {
      RtlSetLastWin32Error(0x57u);
      return 0;
    }
    goto LABEL_6;
  }
  if ( !lpVersionInformation )
  {
LABEL_6:
    if ( !dword_180383C00 )
    {
      v39[0] = 32LL;
      memset(&v39[1], 0, 24);
      RtlAcquireSRWLockExclusive(&SRWLock);
      if ( !dword_180383C00 )
      {
        if ( (unsigned int)sub_18006454C(v39) && (unsigned int)sub_18003EC10(v39, 0LL, 0LL) )
        {
          v25 = HIDWORD(v39[0]);
        }
        else
        {
          v25 = 256;
          HIDWORD(v39[0]) = 256;
        }
        DWORD1(xmmword_180381020) = v25 | 0xFF;
        DWORD2(xmmword_180381020) = v25 | 0xFF;
        _InterlockedExchange(&dword_180383C00, 1);
      }
      RtlReleaseSRWLockExclusive(&SRWLock);
    }
    v12 = (LPNLSVERSIONINFO)&xmmword_180381020;
    goto LABEL_8;
  }
  if ( lpVersionInformation->dwNLSVersionInfoSize != 12 && lpVersionInformation->dwNLSVersionInfoSize != 32 )
  {
    RtlSetLastWin32Error(0x7Au);
    return -1;
  }
LABEL_8:
  if ( sortHandle )
    p_sortHandle = &sortHandle;
  else
    p_sortHandle = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  if ( !p_sortHandle || (v17 = *p_sortHandle) == 0 )
  {
    if ( (v12->dwNLSVersion & 0xFFFFFF) == 0 )
    {
      if ( v12->dwNLSVersionInfoSize < 0x20 )
      {
        dwDefinedVersion = v12->dwDefinedVersion;
        *(_QWORD *)&v44 = *(_QWORD *)&v12->dwNLSVersionInfoSize;
        DWORD2(v44) = dwDefinedVersion;
      }
      else
      {
        v26 = *(_OWORD *)&v12[1].dwNLSVersion;
        v44 = *(_OWORD *)&v12->dwNLSVersionInfoSize;
        v45 = v26;
      }
      v12 = (LPNLSVERSIONINFO)&v44;
      sub_18014ABC4(&v44);
    }
    if ( v12->dwNLSVersionInfoSize < 0x20 )
      p_dwNLSVersion = &qword_18029B530;
    else
      p_dwNLSVersion = (__int64 *)&v12[1].dwNLSVersion;
    v23 = *(_OWORD *)p_dwNLSVersion;
    v24 = *p_dwNLSVersion;
    v46 = v23;
    if ( !v24 )
      v24 = *((_QWORD *)&v46 + 1);
    if ( v24 )
    {
      v15 = 0LL;
      if ( v12->dwNLSVersion - 393728 > 0xFEF9FDFF
        && !(unsigned int)sub_180011774((__int64)v12, *(__int64 *)&dwFindNLSStringFlags) )
      {
        RtlSetLastWin32Error(0x57u);
        goto LABEL_65;
      }
      goto LABEL_35;
    }
    if ( v15 )
    {
      if ( !*v15 )
      {
        if ( (unsigned int)sub_18007CAD8(v12) )
        {
          v38 = sub_180036360();
          goto LABEL_40;
        }
LABEL_35:
        v10 = (PVOID)sub_1800363E0(v15, v12, p_sortHandle);
        if ( v10 )
          goto LABEL_23;
        v38 = sub_180011694((__int64)v15, (__int64)v12, (__int64)p_sortHandle);
        goto LABEL_40;
      }
      if ( *v15 != 33 )
        goto LABEL_35;
      v29 = 85;
      v30 = L"!x-sys-default-locale";
      v31 = (__int16 *)v15;
      while ( 1 )
      {
        v32 = *v31;
        if ( !*v31 )
          break;
        v33 = *v30;
        if ( !*v30 )
          goto LABEL_35;
        if ( (unsigned __int16)(v32 - 65) <= 0x19u )
          v32 |= 0x20u;
        if ( (unsigned __int16)(v33 - 65) <= 0x19u )
          v33 |= 0x20u;
        if ( v32 == 95 )
          v32 = 45;
        if ( v33 == 95 )
          v33 = 45;
        if ( v32 != v33 )
          goto LABEL_35;
        --v29;
        ++v31;
        ++v30;
        if ( v29 <= 0 )
        {
          if ( *v31 )
            goto LABEL_35;
          break;
        }
      }
      if ( *v30 )
        goto LABEL_35;
      if ( (unsigned int)sub_18007CAD8(v12) )
      {
        v10 = (PVOID)qword_180385000;
        if ( qword_180385000 )
          return (*((__int64 (__fastcall **)(PVOID, _QWORD, LPCWSTR, _QWORD, LPCWSTR, int, LPINT, LPVOID, LPARAM))v10
                  + 31))(
                   v10,
                   dwFindNLSStringFlags ^ 0x8000000,
                   lpStringSource,
                   (unsigned int)cchSource,
                   v43,
                   cchValue,
                   v42,
                   v41,
                   sortHandle);
        v36 = qword_1803836D0;
        if ( !qword_1803836D0 )
        {
          sub_18004B244(0LL);
          v36 = qword_1803836D0;
        }
        v37 = sub_1800358D0(v35, v34);
        qword_180385000 = sub_1800353B0(*(_QWORD *)(v36 + 32), v37, 0LL);
        v10 = (PVOID)qword_180385000;
        if ( qword_180385000 )
          goto LABEL_23;
        v38 = sub_180036360();
        qword_180385000 = v38;
LABEL_40:
        v10 = (PVOID)v38;
        goto LABEL_23;
      }
      v28 = qword_1803836D0;
      if ( !qword_1803836D0 )
      {
        sub_18004B244(0LL);
        v28 = qword_1803836D0;
      }
    }
    else
    {
      v28 = *(_QWORD *)(sub_180039910() + 16);
      if ( !v28 )
        goto LABEL_65;
    }
    v15 = *(LPCWSTR *)(v28 + 32);
    goto LABEL_35;
  }
  if ( v17 == 0x4000 )
  {
    v38 = sub_18014AAC4();
    goto LABEL_40;
  }
  if ( v17 == 16385 )
  {
    v10 = (PVOID)qword_1803836F8;
    Context = (PVOID)qword_1803836F8;
    if ( qword_1803836F8 )
      return (*((__int64 (__fastcall **)(PVOID, _QWORD, LPCWSTR, _QWORD, LPCWSTR, int, LPINT, LPVOID, LPARAM))v10 + 31))(
               v10,
               dwFindNLSStringFlags ^ 0x8000000,
               lpStringSource,
               (unsigned int)cchSource,
               v43,
               cchValue,
               v42,
               v41,
               sortHandle);
    RtlRunOnceExecuteOnce(&stru_180383C08, (PRTL_RUN_ONCE_INIT_FN)sub_180011650, 0LL, &Context);
    v10 = Context;
    goto LABEL_23;
  }
  if ( (int)v17 != v17 || (v19 = *p_sortHandle & 0xFFF, v20 = (int)v17 >> 16, (unsigned int)v19 >= 0x80) || v20 < 1 )
  {
LABEL_23:
    if ( v10 )
      return (*((__int64 (__fastcall **)(PVOID, _QWORD, LPCWSTR, _QWORD, LPCWSTR, int, LPINT, LPVOID, LPARAM))v10 + 31))(
               v10,
               dwFindNLSStringFlags ^ 0x8000000,
               lpStringSource,
               (unsigned int)cchSource,
               v43,
               cchValue,
               v42,
               v41,
               sortHandle);
    goto LABEL_65;
  }
  v21 = v17 & 0x8000;
  _mm_lfence();
  if ( v21 )
    v10 = (PVOID)qword_1803828E0[v19];
  else
    v10 = (PVOID)qword_1803824E0[v19];
  if ( v10 )
  {
    do
    {
      if ( v20 <= 1 )
        break;
      --v20;
      v10 = (PVOID)(v21 ? *((_QWORD *)v10 + 24) : *((_QWORD *)v10 + 1));
    }
    while ( v10 );
    goto LABEL_23;
  }
LABEL_65:
  RtlSetLastWin32Error(0x57u);
  return -1;
}
