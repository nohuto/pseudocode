/*
 * XREFs of HMAllocObjectEx
 * Callers:
 *     ?CreateMonitor@@YAPEAUtagMONITOR@@XZ
 *     ?LoadKeyboardLayoutFile@@YAPEAUtagKBDFILE@@PEAXIIPEBGPEAGKK@Z
 *     HMAllocObject
 *     UserCreateBaseWindowHandle
 * Callees:
 *     ?GetEtwUserHandleType@@YA?AW4EtwUserHandleType@@E@Z
 *     ?HMAllocateUserOrIsolatedType@@YAPEAX_KGE@Z
 *     ?HMFreeUserOrIsolatedType@@YAXGEPEAX@Z
 *     ?HMGrowHandleTable@@YAHXZ
 *     ?LockRefactorStagingAssertOwned@@YAXAEBUtagDomLock@@@Z
 *     _guard_dispatch_icall_nop
 *     EtwTraceUserCreateHandle
 *     LockObjectAssignment
 *     SharedAlloc
 *     UserSetLastError
 *     Win32AllocPoolWithQuotaZInit
 *     Win32AllocPoolZInit
 *     Win32FreePool
 */

__int64 __fastcall HMAllocObjectEx(__int64 a1, __int64 a2, unsigned __int8 a3, unsigned int a4, int a5)
{
  SIZE_T v5; // rbx
  __int64 v6; // r12
  __int64 v7; // rdi
  __int16 v10; // bp
  int v12; // ecx
  __int64 *v13; // r14
  _QWORD *v14; // rbx
  __int64 v15; // rax
  __int16 v16; // si
  __int64 v17; // rcx
  _QWORD *v18; // rax
  __int64 v19; // rcx
  _QWORD *v20; // r15
  char *v21; // rdi
  __int64 v22; // r14
  bool v23; // cc
  unsigned __int8 v24; // r8
  _BYTE *v25; // rax
  PVOID v26; // rax
  HANDLE ProcessId; // rax
  HANDLE ThreadId; // rax
  char *v29; // rax
  int v30; // ecx
  __int64 v31; // rax
  _QWORD *v32; // rcx
  unsigned int v33; // eax
  int EtwUserHandleType; // edi
  __int16 v35; // r9
  unsigned int v36; // r8d
  _BYTE v37[6]; // [rsp+22h] [rbp-56h]
  __int64 *v38; // [rsp+28h] [rbp-50h]
  __int64 v39; // [rsp+30h] [rbp-48h]
  __int64 v40; // [rsp+38h] [rbp-40h]

  v5 = a4;
  v6 = 0LL;
  *(_WORD *)&v37[4] = 0;
  v7 = a3;
  LockRefactorStagingAssertOwned((const struct tagDomLock *)a1);
  v40 = 3 * v7;
  v10 = *((_WORD *)&gahti + 12 * v7 + 6);
  *(_DWORD *)v37 = v10 & 3;
  if ( (v10 & 3) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 496) & 1) != 0 )
    {
      return 0LL;
    }
    v6 = *(_QWORD *)(a1 + 432);
    if ( *(_DWORD *)(v6 + 68) < gUserProcessHandleQuota )
    {
      goto LABEL_5;
    }
LABEL_9:
    v12 = 1158;
LABEL_10:
    UserSetLastError(v12);
    return 0LL;
  }
  while ( 1 )
  {
LABEL_5:
    if ( (_BYTE)v7 != 1 && qword_1C0285DF0 )
    {
      v13 = &qword_1C0285DF0;
      goto LABEL_13;
    }
    if ( qword_1C0285DE8 )
    {
      break;
    }
    if ( !(unsigned int)HMGrowHandleTable() )
    {
      goto LABEL_9;
    }
  }
  v13 = &qword_1C0285DE8;
LABEL_13:
  v38 = v13;
  if ( (v10 & 0x10) != 0 && a2 )
  {
    if ( qword_1C028DC08 && (int)qword_1C028DC08() >= 0 )
    {
      v14 = HMAllocateUserOrIsolatedType(v5, v10, v7);
      if ( !v14 )
      {
LABEL_24:
        v16 = v10 & 0x40;
        goto LABEL_47;
      }
      if ( qword_1C028DC10 )
      {
        v15 = qword_1C028DC10(a2, *((unsigned int *)&gahti + 6 * v7 + 4), ((_DWORD)v7 << 16) | 5u);
      }
      else
      {
        v15 = 0LL;
      }
      v14[5] = v15;
      if ( v15 )
      {
        LockObjectAssignment((void **)v14 + 3, (void *)a2);
        v17 = v14[5];
        v14[4] = v14;
        v14[6] = v17 - *(_QWORD *)(a2 + 136);
        goto LABEL_24;
      }
      HMFreeUserOrIsolatedType(v10, v7, v14);
    }
    v14 = 0LL;
    goto LABEL_24;
  }
  v16 = v10 & 0x40;
  if ( (v10 & 0x40) == 0 )
  {
    if ( a2 || (*(_DWORD *)&v37[2] = 1, (v10 & 0x20) == 0) )
    {
      *(_DWORD *)&v37[2] = 0;
    }
    v14 = HMAllocateUserOrIsolatedType(v5, v10, v7);
    if ( v14 )
    {
      if ( (_BYTE)v7 == 1 )
      {
        v26 = Win32AllocPoolWithQuotaZInit(*((unsigned int *)&gahti + 6 * v7 + 4), *((_DWORD *)&gahti + 6 * v7 + 2));
        v14[5] = v26;
        if ( !v26 )
        {
          HMFreeUserOrIsolatedType(v10, 1u, v14);
          v14 = 0LL;
        }
      }
      if ( (v10 & 0x100) != 0 )
      {
        LockObjectAssignment((void **)v14 + 3, (void *)a2);
        v14[4] = v14;
      }
    }
    goto LABEL_47;
  }
  if ( !*((_DWORD *)&gahti + 6 * v7 + 4) )
  {
    v18 = SharedAlloc((unsigned int)v5);
    v14 = v18;
    if ( v18 )
    {
      v18[3] = 0LL;
      v18[4] = 0LL;
      v18[6] = (char *)v18 - (_BYTE *)gpvSharedAlloc;
      v18[5] = 0LL;
      goto LABEL_30;
    }
    goto LABEL_47;
  }
  v14 = Win32AllocPoolZInit(v5, *((_DWORD *)&gahti + 6 * v7 + 2));
  if ( !v14 )
  {
LABEL_47:
    if ( !v14 )
    {
      goto LABEL_48;
    }
    goto LABEL_30;
  }
  v25 = SharedAlloc(*((unsigned int *)&gahti + 6 * v7 + 4));
  v14[5] = v25;
  if ( !v25 )
  {
    Win32FreePool((char *)v14);
LABEL_48:
    v12 = 8;
    goto LABEL_10;
  }
  v14[3] = 0LL;
  v14[4] = 0LL;
  v14[6] = v25 - (_BYTE *)gpvSharedAlloc;
LABEL_30:
  v19 = *v13;
  v20 = gpKernelHandleTable;
  v21 = (char *)qword_1C0285EA8 + 32 * *v13;
  v22 = 3 * *v13;
  v23 = (unsigned int)v19 <= giheLast;
  *v38 = *((_QWORD *)gpKernelHandleTable + v22);
  v39 = v19;
  if ( !v23 )
  {
    giheLast = v19;
  }
  v24 = a3;
  v21[24] = a3;
  v20[v22] = v14;
  if ( v16 )
  {
    *(_QWORD *)v21 = v14[6];
  }
  else if ( (v10 & 0x10) != 0 && a2 )
  {
    *(_QWORD *)v21 = v14[6];
    *((_QWORD *)v21 + 2) = ***(_QWORD ***)(a2 + 8);
  }
  else
  {
    *(_QWORD *)v21 = 0LL;
  }
  if ( *(_DWORD *)&v37[2] )
  {
    v21[25] |= 0x40u;
  }
  if ( a5 )
  {
    v21[25] |= 0x80u;
  }
  if ( (v10 & 2) != 0 )
  {
    v14[2] = 0LL;
    v20[v22 + 1] = *(_QWORD *)(a1 + 432);
    ProcessId = PsGetProcessId(**(PEPROCESS **)(a1 + 432));
    v24 = a3;
    *((_QWORD *)v21 + 1) = ProcessId;
    if ( (v10 & 4) != 0 )
    {
      v14[3] = *(_QWORD *)(a1 + 432);
    }
  }
  else if ( (v10 & 1) != 0 )
  {
    v20[v22 + 1] = a1;
    ThreadId = PsGetThreadId(*(PETHREAD *)a1);
    v24 = a3;
    *((_QWORD *)v21 + 1) = ThreadId;
    v14[2] = v20[v22 + 1];
  }
  v29 = (char *)qword_1C0285EA8 + v39 * (unsigned int)dword_1C0285EB0;
  v30 = v39 | (*((unsigned __int16 *)v29 + 13) << 16) | 0x80000000;
  if ( v29[25] >= 0 )
  {
    v30 = v39 | (*((unsigned __int16 *)v29 + 13) << 16);
  }
  v31 = v30;
  *v14 = v30;
  if ( *((_DWORD *)&gahti + 2 * v40 + 4) )
  {
    v32 = (_QWORD *)v14[5];
    *v32 = v31;
    v32[1] = v14[6];
  }
  if ( v6 )
  {
    v33 = *(_DWORD *)(v6 + 68) + 1;
    *(_DWORD *)(v6 + 68) = v33;
    if ( v33 > *(_DWORD *)(v6 + 72) )
    {
      *(_DWORD *)(v6 + 72) = v33;
    }
  }
  if ( ++giheCount > (unsigned int)giheCountPeak )
  {
    giheCountPeak = giheCount;
  }
  EtwUserHandleType = GetEtwUserHandleType(v24);
  if ( *(_WORD *)v37 == v35 )
  {
    v36 = 0;
  }
  else
  {
    v36 = (unsigned int)PsGetProcessId(**(PEPROCESS **)(a1 + 432)) & 0xFFFFFFFC;
  }
  EtwTraceUserCreateHandle(*v14, EtwUserHandleType, v36);
  v20[v22 + 2] = 0LL;
  return v20[v22];
}
