/*
 * XREFs of HMFreeObject
 * Callers:
 *     ?LoadKeyboardLayoutFile@@YAPEAUtagKBDFILE@@PEAXIIPEBGPEAGKK@Z
 *     DestroyKF
 *     DestroyKL
 *     DestroyMonitor
 *     HMDestroyObject
 *     UserCreateBaseWindowHandle
 * Callees:
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?GetEtwUserHandleType@@YA?AW4EtwUserHandleType@@E@Z
 *     ?HMFreeIsolatedType@@YAXEPEAX@Z
 *     ?HMFreeUserOrIsolatedType@@YAXGEPEAX@Z
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 *     ?IsLockedExclusive@tagDomLock@@QEBA_NXZ
 *     HMCleanupGrantedHandle
 *     HMUnlockObject
 *     McTemplateK0pqqq_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UnlockObjectAssignment
 */

__int64 __fastcall HMFreeObject(unsigned int *a1)
{
  unsigned __int64 v1; // r15
  __int64 v3; // r13
  _QWORD *v4; // r14
  char *v5; // rbx
  __int64 v6; // rsi
  __int64 v7; // rdx
  __int16 v8; // bp
  __int64 v9; // rcx
  int EtwUserHandleType; // r12d
  void **v11; // rcx
  char v12; // al
  __int16 v13; // ax
  __int64 v14; // rbx
  PVOID *v16; // r15
  unsigned int *v17; // r8
  PVOID *v18; // rcx
  void *v19; // r8
  char *v20; // rdx
  int v21; // r8d
  unsigned int *v22; // rax
  __int64 v23; // r8
  void *v24; // [rsp+70h] [rbp+8h] BYREF

  LODWORD(v1) = 0;
  v3 = 0LL;
  if ( !gbInDestroyHandleTableObjects
    && !IS_USERCRIT_OWNED_EXCLUSIVE((__int64)a1)
    && (!IS_USERCRIT_OWNED_AT_ALL() || !tagDomLock::IsLockedExclusive(&gDomainHandleManagerLock)) )
  {
    __int2c();
  }
  v4 = gpKernelHandleTable;
  v5 = (char *)qword_1C0285EA8 + dword_1C0285EB0 * (unsigned int)(unsigned __int16)*a1;
  v6 = 3LL * (unsigned __int16)*a1;
  v7 = (unsigned __int8)v5[24];
  v8 = *((_WORD *)&unk_1C0239D6C + 12 * v7);
  if ( a1[2] )
  {
    if ( (unsigned int)v7 > 0xC )
    {
      if ( (unsigned int)v7 > 0x12 )
      {
        if ( (_DWORD)v7 == 19 )
        {
          v21 = 1863;
        }
        else
        {
          if ( (_DWORD)v7 != 22 )
          {
            goto LABEL_57;
          }
          v21 = 1872;
        }
      }
      else
      {
        if ( (_DWORD)v7 != 13 )
        {
          goto LABEL_57;
        }
        v21 = 1854;
      }
      LODWORD(v24) = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, v21);
    }
    else if ( (unsigned int)v7 > 5 || (_BYTE)v7 )
    {
LABEL_57:
      KeBugCheckEx(0x164u, 0x1CuLL, (ULONG_PTR)a1, a1[2], (unsigned __int8)v5[24]);
    }
    if ( !v5[24] )
    {
      KeBugCheckEx(0x164u, 0x1BuLL, (ULONG_PTR)a1, 0LL, 0LL);
    }
  }
  if ( v4[v6 + 2] )
  {
    LODWORD(v24) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1915);
  }
  if ( (v8 & 2) != 0 )
  {
    v9 = v4[v6 + 1];
  }
  else
  {
    if ( (v8 & 1) == 0 )
    {
      v9 = 0LL;
      goto LABEL_10;
    }
    v9 = *(_QWORD *)(v4[v6 + 1] + 432LL);
  }
  if ( v9 )
  {
    --*(_DWORD *)(v9 + 68);
  }
LABEL_10:
  --giheCount;
  if ( v9 )
  {
    v1 = (unsigned __int64)PsGetProcessId(*(PEPROCESS *)v9) & 0xFFFFFFFC;
  }
  EtwUserHandleType = GetEtwUserHandleType(v5[24]);
  v11 = (void **)v4[v6];
  v24 = *v11;
  if ( (Microsoft_Windows_Win32kEnableBits & 0x20000000000LL) != 0 )
  {
    v22 = (unsigned int *)SGDGetUserSessionState(v11);
    McTemplateK0pqqq_EtwWriteTransfer(*v22, &UserDestroyHandle, v23, v24, EtwUserHandleType, *v22, v1);
  }
  if ( (v5[25] & 0x20) != 0 )
  {
    HMCleanupGrantedHandle(*(_QWORD *)v4[v6]);
    v5[25] &= ~0x20u;
  }
  if ( (v8 & 0x10) == 0 )
  {
    if ( (v8 & 0x40) != 0 )
    {
      v19 = (void *)*((_QWORD *)a1 + 5);
      if ( v19 )
      {
        RtlFreeHeap(gpvSharedAlloc, 0, v19);
        HMFreeUserOrIsolatedType(v8, v5[24], a1);
      }
      else
      {
        RtlFreeHeap(gpvSharedAlloc, 0, a1);
      }
      goto LABEL_24;
    }
    v12 = v5[24];
    if ( v12 == 19 )
    {
      v18 = *(PVOID **)(v4[v6] + 32LL);
    }
    else
    {
      if ( v12 != 22 )
      {
        if ( (v8 & 0x100) != 0 )
        {
          v24 = (void *)*((_QWORD *)a1 + 3);
          UnlockObjectAssignment(&v24);
        }
        if ( (v8 & 0x200) != 0 )
        {
          HMFreeIsolatedType(v5[24], a1);
        }
        else
        {
          NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)a1);
        }
        goto LABEL_24;
      }
      v3 = *(_QWORD *)(v4[v6] + 16LL);
      v18 = *(PVOID **)(v3 + 32);
    }
LABEL_41:
    ObfDereferenceObject(v18);
    goto LABEL_24;
  }
  v16 = (PVOID *)*((_QWORD *)a1 + 3);
  *((_QWORD *)a1 + 3) = 0LL;
  if ( (v5[25] & 0x40) != 0 )
  {
    v20 = (char *)*((_QWORD *)a1 + 5);
    if ( v20 )
    {
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v20);
    }
    HMFreeUserOrIsolatedType(v8, v5[24], a1);
  }
  else
  {
    v17 = (unsigned int *)*((_QWORD *)a1 + 5);
    if ( !v17 || v17 == a1 )
    {
      RtlFreeHeap(v16[17], 0, a1);
    }
    else
    {
      RtlFreeHeap(v16[17], 0, v17);
      if ( (v8 & 0x200) != 0 )
      {
        HMFreeIsolatedType(v5[24], a1);
      }
      else
      {
        NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)a1);
      }
    }
  }
  if ( v16 )
  {
    v18 = v16;
    goto LABEL_41;
  }
LABEL_24:
  v13 = (*((_WORD *)v5 + 13) + 1) & 0x7FFF;
  if ( v13 == 0x7FFF )
  {
    v13 = 1;
  }
  *(_OWORD *)v5 = 0LL;
  *((_OWORD *)v5 + 1) = 0LL;
  *(_OWORD *)&v4[v6] = 0LL;
  v4[v6 + 2] = 0LL;
  *((_WORD *)v5 + 13) = v13;
  v14 = (v5 - (char *)qword_1C0285EA8) >> 5;
  if ( (v14 & 1) != 0 )
  {
    v4[v6] = qword_1C0285DF0;
    qword_1C0285DF0 = v14;
  }
  else
  {
    v4[v6] = qword_1C0285DE8;
    qword_1C0285DE8 = v14;
  }
  if ( !gbInDestroyHandleTableObjects && v3 )
  {
    HMUnlockObject(v3);
  }
  return 1LL;
}
