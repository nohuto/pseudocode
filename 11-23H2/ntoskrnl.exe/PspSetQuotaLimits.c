/*
 * XREFs of PspSetQuotaLimits
 * Callers:
 *     NtSetInformationProcess
 * Callees:
 *     __security_check_cookie
 *     ExAcquirePushLockExclusiveEx
 *     ExAcquireResourceExclusiveLite
 *     ExfTryToWakePushLock
 *     ExReleaseResourceLite
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     memset
 *     MmAdjustWorkingSetSizeEx
 *     MmEnforceWorkingSetLimit
 *     ObFastDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     PspAssignProcessQuotaBlock
 *     PspSinglePrivCheck
 *     PsReferencePrimaryTokenWithTag
 *     SePrivilegedServiceAuditAlarm
 *     SeReleaseSubjectContext
 *     SeSinglePrivilegeCheck
 */

__int64 __fastcall PspSetQuotaLimits(ULONG_PTR a1, __int64 a2, int a3, char a4)
{
  char v8; // r12
  __int64 result; // rax
  int v10; // edi
  struct _KTHREAD *CurrentThread; // r13
  int v12; // r15d
  char v13; // r14
  _QWORD *v14; // rsi
  __int64 v15; // rsi
  bool v16; // zf
  int v17; // esi
  signed __int64 *v18; // rdi
  ULONG_PTR v19; // rbx
  char v20; // [rsp+40h] [rbp-118h]
  char v21; // [rsp+41h] [rbp-117h]
  char v22; // [rsp+42h] [rbp-116h] BYREF
  char v23; // [rsp+43h] [rbp-115h]
  PVOID Object; // [rsp+48h] [rbp-110h] BYREF
  int v25; // [rsp+50h] [rbp-108h]
  _QWORD *v26; // [rsp+58h] [rbp-100h]
  _OWORD v27[6]; // [rsp+60h] [rbp-F8h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+C0h] [rbp-98h] BYREF
  __int128 v29; // [rsp+E0h] [rbp-78h] BYREF
  __int64 v30; // [rsp+F0h] [rbp-68h]
  _OWORD v31[3]; // [rsp+F8h] [rbp-60h] BYREF

  v8 = 0;
  Object = 0LL;
  memset(v27, 0, 0x58uLL);
  memset(v31, 0, sizeof(v31));
  v22 = 0;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  v29 = 0LL;
  v30 = 0LL;
  if ( a3 == 48 )
  {
    v27[0] = *(_OWORD *)a2;
    v27[1] = *(_OWORD *)(a2 + 16);
    v27[2] = *(_OWORD *)(a2 + 32);
    memset(&v27[3], 0, 40);
    v20 = 1;
  }
  else
  {
    if ( a3 != 88 )
    {
      return 3221225476LL;
    }
    v20 = 0;
    v27[0] = *(_OWORD *)a2;
    v27[1] = *(_OWORD *)(a2 + 16);
    v27[2] = *(_OWORD *)(a2 + 32);
    v27[3] = *(_OWORD *)(a2 + 48);
    v27[4] = *(_OWORD *)(a2 + 64);
    *(_QWORD *)&v27[5] = *(_QWORD *)(a2 + 80);
  }
  if ( (v27[5] & 0xFFFFFFE0) != 0 || (v27[5] & 3) == 3 || (v27[5] & 0xC) == 0xC )
  {
    return 3221225485LL;
  }
  if ( (v27[5] & 1) != 0 )
  {
    v10 = 4;
  }
  else
  {
    v10 = 0;
    if ( (v27[5] & 2) != 0 )
    {
      v10 = 8;
    }
  }
  if ( (v27[5] & 4) != 0 )
  {
    v10 |= 1u;
  }
  else if ( (v27[5] & 8) != 0 )
  {
    v10 |= 2u;
  }
  if ( *((_QWORD *)&v27[3] + 1) | *(_QWORD *)&v27[4] | *((_QWORD *)&v27[4] + 1) | DWORD1(v27[5]) )
  {
    return 3221225485LL;
  }
  result = ObpReferenceObjectByHandleWithTag(a1, 256, (__int64)PsProcessType, a4, 'yQsP', &Object, 0LL, 0LL);
  if ( (int)result >= 0 )
  {
    CurrentThread = KeGetCurrentThread();
    v12 = 0;
    if ( *((_UNKNOWN **)Object + 173) != &PspSystemQuotaBlock || *(_QWORD *)&v27[1] && *((_QWORD *)&v27[1] + 1) )
    {
      if ( *(_QWORD *)&v27[1] && *((_QWORD *)&v27[1] + 1) )
      {
        if ( v27[1] == __PAIR128__(-1LL, -1LL) )
        {
          v21 = 1;
          LOBYTE(v25) = 0;
          v23 = 0;
        }
        else
        {
          v21 = 0;
          v25 = PspSinglePrivCheck(*((__int64 *)&v27[1] + 1), -1LL, a4, (__int64)&SubjectContext);
          v23 = 1;
        }
        v13 = 0;
        v14 = Object;
        v26 = Object;
        while ( 1 )
        {
          KiStackAttachProcess((_KPROCESS *)Object, 0, (__int64)v31);
          --CurrentThread->SpecialApcDisable;
          v15 = v14[162];
          if ( v15 )
          {
            ExAcquireResourceExclusiveLite((PERESOURCE)(v15 + 56), 1u);
            if ( (*(_DWORD *)(v15 + 1040) & 1) != 0 )
            {
              v10 = 1;
              LOBYTE(v25) = 1;
              v8 = 1;
              if ( !v21 )
              {
                v27[1] = *(_OWORD *)(v15 + 984);
              }
            }
            ExAcquirePushLockExclusiveEx(&qword_140D0C4D0, 0);
            ExReleaseResourceLite((PERESOURCE)(v15 + 56));
          }
          v12 = MmAdjustWorkingSetSizeEx(
                  *(unsigned __int64 *)&v27[1],
                  *((unsigned __int64 *)&v27[1] + 1),
                  0,
                  v25,
                  v10,
                  &v22);
          if ( v12 < 0 && v8 == 1 )
          {
            MmEnforceWorkingSetLimit((_KPROCESS *)Object, v10);
          }
          if ( v15 )
          {
            if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140D0C4D0, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
            {
              ExfTryToWakePushLock((volatile signed __int64 *)&qword_140D0C4D0);
            }
            KeAbPostRelease((ULONG_PTR)&qword_140D0C4D0);
          }
          v16 = CurrentThread->SpecialApcDisable++ == -1;
          if ( v16
            && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
          {
            KiCheckForKernelApcDelivery();
          }
          KiUnstackDetachProcess((__int64 *)v31, 0);
          if ( v22 == 1 && !v8 )
          {
            v13 = 1;
          }
          v16 = v26[162] == v15;
          v14 = v26;
          if ( v16 )
          {
            break;
          }
          v8 = 0;
        }
        if ( v23 == 1 && BYTE4(v30) )
        {
          if ( v13 == 1 )
          {
            SePrivilegedServiceAuditAlarm(L"$&", (__int64 *)&SubjectContext, (unsigned int *)&v29, SBYTE5(v30));
          }
          SeReleaseSubjectContext(&SubjectContext);
        }
      }
      goto LABEL_38;
    }
    if ( v20 == 1 )
    {
      memset(v27, 0, 0x58uLL);
      LODWORD(v27[5]) = 16;
    }
    if ( SeSinglePrivilegeCheck(SeIncreaseQuotaPrivilege, a4) )
    {
      v18 = (signed __int64 *)Object;
      v19 = PsReferencePrimaryTokenWithTag((__int64)Object, 0x746C6644u);
      v17 = PspAssignProcessQuotaBlock((__int64)v27, (__int64)v18, v19);
      ObFastDereferenceObject(v18 + 151, v19, 0x746C6644u);
      if ( v17 >= 0 )
      {
LABEL_38:
        ObfDereferenceObjectWithTag(Object, 'yQsP');
        return (unsigned int)v12;
      }
    }
    else
    {
      v17 = -1073741727;
    }
    ObfDereferenceObjectWithTag(Object, 'yQsP');
    return (unsigned int)v17;
  }
  return result;
}
