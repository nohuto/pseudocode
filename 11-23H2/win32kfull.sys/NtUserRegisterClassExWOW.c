/*
 * XREFs of NtUserRegisterClassExWOW
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     _RegisterClassEx
 *     memmove
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RegisterDefaultClass
 *     RegisterIconTitleClass
 *     UserSetLastError
 */

__int64 __fastcall NtUserRegisterClassExWOW(
        __int128 *a1,
        ULONG64 a2,
        ULONG64 a3,
        ULONG64 a4,
        unsigned __int16 a5,
        int a6)
{
  __int64 v10; // r14
  __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // r8
  int v14; // ebx
  unsigned __int64 v15; // r15
  int v16; // esi
  unsigned __int64 v17; // r12
  ULONG64 v18; // rcx
  ULONG64 v19; // r8
  ULONG64 v20; // rcx
  __int64 v21; // r13
  __int64 *ThreadWin32Thread; // rax
  wchar_t *v23; // r13
  ULONG64 v24; // rdx
  __int64 v25; // rbx
  __int64 *v26; // rax
  __int64 v27; // rdi
  ULONG64 v28; // rdx
  __int64 v29; // rcx
  __int16 Atom; // r8
  unsigned int v31; // eax
  _WORD *v32; // rdx
  unsigned __int16 v33; // di
  __int64 v34; // rbx
  __int64 *v35; // rax
  __int64 *v36; // rax
  unsigned int v38; // ecx
  _WORD *v39; // rax
  int v40; // ecx
  int v41; // [rsp+20h] [rbp-1A8h]
  int v42; // [rsp+24h] [rbp-1A4h]
  int v43; // [rsp+28h] [rbp-1A0h]
  int v44; // [rsp+2Ch] [rbp-19Ch]
  int v45; // [rsp+30h] [rbp-198h]
  wchar_t *Str1_8; // [rsp+48h] [rbp-180h]
  void *v47; // [rsp+58h] [rbp-170h]
  ULONG64 v48; // [rsp+60h] [rbp-168h]
  __int128 v49; // [rsp+68h] [rbp-160h] BYREF
  void (*v50)(void *); // [rsp+78h] [rbp-150h]
  __int128 v51; // [rsp+80h] [rbp-148h] BYREF
  void (*v52)(void *); // [rsp+90h] [rbp-138h]
  __int64 v53; // [rsp+A0h] [rbp-128h]
  __int128 v54; // [rsp+A8h] [rbp-120h] BYREF
  ULONG64 v55; // [rsp+B8h] [rbp-110h]
  __int128 v56; // [rsp+C0h] [rbp-108h]
  __int128 v57; // [rsp+D0h] [rbp-F8h] BYREF
  __int128 v58; // [rsp+E0h] [rbp-E8h]
  __int128 v59; // [rsp+F0h] [rbp-D8h]
  __int128 v60; // [rsp+100h] [rbp-C8h]
  __int128 v61; // [rsp+110h] [rbp-B8h]
  __int64 v62; // [rsp+120h] [rbp-A8h]
  __int64 v63; // [rsp+128h] [rbp-A0h]
  struct _KTHREAD *CurrentThread; // [rsp+130h] [rbp-98h]
  struct _KTHREAD *v65; // [rsp+138h] [rbp-90h]
  __int128 v66; // [rsp+148h] [rbp-80h]
  ULONG64 v67; // [rsp+158h] [rbp-70h]
  __int128 v68; // [rsp+160h] [rbp-68h]
  __int128 v69; // [rsp+170h] [rbp-58h]
  __int128 v70; // [rsp+180h] [rbp-48h]
  __int128 v71; // [rsp+190h] [rbp-38h]
  __int128 v72; // [rsp+1A0h] [rbp-28h]

  v56 = 0LL;
  memset_0(&v57, 0, 0x60uLL);
  v54 = 0LL;
  v55 = 0LL;
  v51 = 0LL;
  v52 = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  v10 = 0LL;
  v44 = 0;
  v43 = 0;
  EnterCrit(0LL, 0LL);
  v12 = gptiCurrent;
  v53 = gptiCurrent;
  if ( (a6 & 0xFFFFFF3D) != 0 )
  {
    UserSetLastError(1004);
LABEL_87:
    v33 = 0;
    goto LABEL_85;
  }
  v13 = a5;
  if ( !a5 )
  {
LABEL_3:
    if ( (*(_DWORD *)(*(_QWORD *)(gptiCurrent + 432LL) + 12LL) & 0x10000000) == 0
      && !(unsigned int)RegisterIconTitleClass() )
    {
      goto LABEL_87;
    }
    if ( a2 >= MmUserProbeAddress )
    {
      a2 = MmUserProbeAddress;
    }
    v14 = *(_DWORD *)a2;
    v42 = *(_DWORD *)a2;
    v15 = *(_QWORD *)(a2 + 8);
    Str1_8 = (wchar_t *)v15;
    if ( a3 >= MmUserProbeAddress )
    {
      a3 = MmUserProbeAddress;
    }
    v16 = *(_DWORD *)a3;
    v45 = *(_DWORD *)a3;
    v17 = *(_QWORD *)(a3 + 8);
    if ( a4 + 24 < a4 || a4 + 24 > MmUserProbeAddress )
    {
      a4 = MmUserProbeAddress;
    }
    v66 = *(_OWORD *)a4;
    v67 = *(_QWORD *)(a4 + 16);
    v54 = v66;
    v55 = v67;
    v18 = v67;
    if ( v67 >= MmUserProbeAddress )
    {
      v18 = MmUserProbeAddress;
    }
    v41 = *(_DWORD *)v18;
    LODWORD(v56) = *(_DWORD *)v18;
    v19 = *(_QWORD *)(v18 + 8);
    v48 = v19;
    *((_QWORD *)&v56 + 1) = v19;
    if ( a1 + 5 < a1 || (unsigned __int64)(a1 + 5) > MmUserProbeAddress )
    {
      a1 = (__int128 *)MmUserProbeAddress;
    }
    v68 = *a1;
    v69 = a1[1];
    v70 = a1[2];
    v71 = a1[3];
    v72 = a1[4];
    v57 = v68;
    v58 = v69;
    v59 = v70;
    v60 = v71;
    v61 = v72;
    if ( (v15 & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      if ( (v15 & 1) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v20 = (unsigned __int16)v14 + v15 + 2;
      if ( v20 <= v15 || v20 >= MmUserProbeAddress )
      {
        ExRaiseAccessViolation();
      }
      if ( (unsigned __int16)v14 > HIWORD(v42) || (v14 & 1) != 0 )
      {
        if ( (v14 & 1) != 0 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 10138);
        }
        ExRaiseAccessViolation();
      }
    }
    if ( (v15 & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      if ( (unsigned __int16)(v14 + 2) < (unsigned __int16)v14 )
      {
        ExRaiseStatus(STATUS_INTEGER_OVERFLOW);
      }
      Str1_8 = (wchar_t *)Win32AllocPoolWithQuotaZInit((unsigned __int16)(v14 + 2), 2020897621LL);
      if ( !Str1_8 )
      {
        ExRaiseStatus(STATUS_NO_MEMORY);
      }
      v44 = 1;
      CurrentThread = KeGetCurrentThread();
      v21 = 0LL;
      ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)CurrentThread);
      if ( ThreadWin32Thread )
      {
        v21 = *ThreadWin32Thread;
      }
      *(_QWORD *)&v51 = *(_QWORD *)(v21 + 16);
      *(_QWORD *)(v21 + 16) = &v51;
      v23 = Str1_8;
      *((_QWORD *)&v51 + 1) = Str1_8;
      v52 = Win32FreePool;
      memmove(Str1_8, (const void *)v15, (unsigned __int16)v14);
      Str1_8[(unsigned __int64)(unsigned __int16)v14 >> 1] = 0;
      v19 = v48;
    }
    else
    {
      v23 = (wchar_t *)v15;
    }
    if ( (v17 & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      if ( (v17 & 1) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v24 = (unsigned __int16)v16 + v17 + 2;
      if ( v24 <= v17 || v24 >= MmUserProbeAddress )
      {
        ExRaiseAccessViolation();
      }
      if ( (unsigned __int16)v16 > HIWORD(v45) || (v16 & 1) != 0 )
      {
        if ( (v16 & 1) != 0 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 10163);
        }
        ExRaiseAccessViolation();
      }
    }
    if ( (v17 & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      if ( (unsigned __int16)(v16 + 2) < (unsigned __int16)v16 )
      {
        ExRaiseStatus(STATUS_INTEGER_OVERFLOW);
      }
      v47 = (void *)Win32AllocPoolWithQuotaZInit((unsigned __int16)(v16 + 2), 2020897621LL);
      if ( !v47 )
      {
        ExRaiseStatus(STATUS_NO_MEMORY);
      }
      v43 = 1;
      v65 = KeGetCurrentThread();
      v25 = 0LL;
      v26 = (__int64 *)PsGetThreadWin32Thread((__int64)v65);
      if ( v26 )
      {
        v25 = *v26;
      }
      *(_QWORD *)&v49 = *(_QWORD *)(v25 + 16);
      *(_QWORD *)(v25 + 16) = &v49;
      v27 = (__int64)v47;
      *((_QWORD *)&v49 + 1) = v47;
      v50 = Win32FreePool;
      memmove(v47, (const void *)v17, (unsigned __int16)v16);
      *((_WORD *)v47 + ((unsigned __int64)(unsigned __int16)v16 >> 1)) = 0;
      v23 = Str1_8;
      v19 = v48;
    }
    else
    {
      v27 = v17;
    }
    if ( (v19 & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      if ( (v19 & 1) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v28 = v19 + (unsigned __int16)v41 + 2LL;
      if ( v28 <= v19 || v28 >= MmUserProbeAddress )
      {
        ExRaiseAccessViolation();
      }
      if ( (unsigned __int16)v41 > HIWORD(v41) || (v41 & 1) != 0 )
      {
        if ( (v41 & 1) != 0 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 10188);
        }
        ExRaiseAccessViolation();
      }
    }
    *(_QWORD *)&v61 = v23;
    v62 = v27;
    *((_QWORD *)&v60 + 1) = v19;
    if ( (*(_DWORD *)(*(_QWORD *)(v53 + 432) + 12LL) & 0x2000) != 0 )
    {
      goto LABEL_70;
    }
    if ( (unsigned int)RegisterDefaultClass(v23) )
    {
      v27 = v62;
LABEL_70:
      if ( (v27 & 0xFFFFFFFFFFFF0000uLL) != 0 )
      {
        Atom = UserFindAtom(v27);
      }
      else
      {
        Atom = v62;
      }
      v63 = 0LL;
      if ( Atom )
      {
        v31 = 0;
        v32 = &unk_1C030D9F6;
        while ( Atom != *(_WORD *)(gpsi + 2LL * ((*(_DWORD *)(v32 - 3) >> 3) & 0x1F) + 868) || !*v32 )
        {
          ++v31;
          v32 += 24;
          if ( v31 >= 8 )
          {
            goto LABEL_76;
          }
        }
        LOWORD(a6) = *v32 | a6;
        if ( (a6 & 0x200) != 0 && SDWORD1(v58) < *((_DWORD *)&gDefaultServerClasses + 12 * v31 + 6) )
        {
          UserSetLastError(5);
          v33 = 0;
          UserSetLastError(0);
          goto LABEL_77;
        }
        v40 = *((_DWORD *)&gDefaultServerClasses + 12 * v31 + 6);
        if ( SDWORD1(v58) >= v40 )
        {
          LODWORD(v63) = *((_DWORD *)&gDefaultServerClasses + 12 * v31 + 6);
          DWORD1(v58) -= v40;
        }
      }
LABEL_76:
      v33 = RegisterClassEx((__int64)&v57, &v54, a5, a6);
LABEL_77:
      if ( v43 )
      {
        v34 = 0LL;
        v35 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
        if ( v35 )
        {
          v34 = *v35;
        }
        *(_QWORD *)(v34 + 16) = v49;
        ((void (__fastcall *)(_QWORD))v50)(*((_QWORD *)&v49 + 1));
      }
      if ( v44 )
      {
        v36 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
        if ( v36 )
        {
          v10 = *v36;
        }
        *(_QWORD *)(v10 + 16) = v51;
        ((void (__fastcall *)(_QWORD))v52)(*((_QWORD *)&v51 + 1));
      }
      goto LABEL_85;
    }
LABEL_94:
    v33 = 0;
    goto LABEL_77;
  }
  v29 = 666LL;
  if ( (unsigned __int16)(a5 - 666) > 0x1Eu )
  {
    goto LABEL_94;
  }
  v38 = 0;
  v39 = &unk_1C030D9F4;
  while ( *v39 != a5 )
  {
    ++v38;
    v39 += 24;
    if ( v38 >= 8 )
    {
      goto LABEL_3;
    }
  }
  v33 = 0;
  UserSetLastError(87);
LABEL_85:
  UserSessionSwitchLeaveCrit(v29, v12, v13, v11);
  return v33;
}
