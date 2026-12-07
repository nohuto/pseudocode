/*
 * XREFs of ObRegisterCallbacks
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExInitializePushLock
 *     ExReleasePushLockEx
 *     KiCheckForKernelApcDelivery
 *     memmove
 *     MmVerifyCallbackFunctionCheckFlags
 *     ObpInsertCallbackByAltitude
 */

NTSTATUS __stdcall ObRegisterCallbacks(POB_CALLBACK_REGISTRATION CallbackRegistration, PVOID *RegistrationHandle)
{
  unsigned int v2; // edi
  NTSTATUS inserted; // ebx
  int OperationRegistrationCount; // eax
  unsigned int v7; // ebp
  _WORD *Pool2; // rax
  _WORD *v9; // rsi
  unsigned int Length; // edx
  char *v11; // rcx
  unsigned int v12; // r12d
  __int64 **v13; // r14
  unsigned __int64 v14; // rcx
  unsigned __int64 *v15; // rbp
  _EX_RUNDOWN_REF *v16; // rbx
  __int64 v17; // rcx
  __int16 v18; // ax
  __int64 v19; // rax
  _QWORD *v21; // r14
  struct _KTHREAD *CurrentThread; // rax
  __int64 v23; // rcx
  _QWORD *v24; // rax
  struct _KTHREAD *v25; // rax
  bool v26; // zf

  v2 = 0;
  inserted = 0;
  if ( (CallbackRegistration->Version & 0xFF00) != 0x100 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  OperationRegistrationCount = CallbackRegistration->OperationRegistrationCount;
  if ( !(_WORD)OperationRegistrationCount )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v7 = (OperationRegistrationCount << 6) + CallbackRegistration->Altitude.Length + 32;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v7, 'lFbO');
  v9 = Pool2;
  if ( !Pool2 )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  *Pool2 = 256;
  *((_QWORD *)Pool2 + 1) = CallbackRegistration->RegistrationContext;
  Length = CallbackRegistration->Altitude.Length;
  Pool2[9] = Length;
  Pool2[8] = Length;
  v11 = (char *)Pool2 + v7 - Length;
  *((_QWORD *)Pool2 + 3) = v11;
  memmove(v11, CallbackRegistration->Altitude.Buffer, Length);
  v12 = 0;
  if ( CallbackRegistration->OperationRegistrationCount )
  {
    while ( 1 )
    {
      v13 = (__int64 **)&CallbackRegistration->OperationRegistration[v12];
      if ( !*((_DWORD *)v13 + 2) || (*(_BYTE *)(**v13 + 66) & 0x40) == 0 )
      {
LABEL_19:
        inserted = STATUS_INVALID_PARAMETER;
        goto LABEL_12;
      }
      v14 = (unsigned __int64)v13[2];
      v15 = (unsigned __int64 *)(v13 + 3);
      if ( v14 )
      {
        if ( !(unsigned int)MmVerifyCallbackFunctionCheckFlags(v14, 32) )
        {
          break;
        }
      }
      else if ( !*v15 )
      {
        goto LABEL_19;
      }
      if ( *v15 && !(unsigned int)MmVerifyCallbackFunctionCheckFlags(*v15, 32) )
      {
        break;
      }
      v16 = (_EX_RUNDOWN_REF *)&v9[32 * (unsigned __int64)v12 + 16];
      v16[1].Count = (unsigned __int64)v16;
      v16->Count = (unsigned __int64)v16;
      ExInitializePushLock(v16 + 7);
      LODWORD(v16[2].Count) = *((_DWORD *)v13 + 2);
      v16[3].Count = (unsigned __int64)v9;
      v17 = **v13;
      v16[4].Count = v17;
      v16[5].Count = (unsigned __int64)v13[2];
      v16[6].Count = *v15;
      inserted = ObpInsertCallbackByAltitude(v17, v16);
      if ( inserted >= 0 )
      {
        ++v9[1];
        if ( ++v12 < CallbackRegistration->OperationRegistrationCount )
        {
          continue;
        }
      }
      goto LABEL_12;
    }
    inserted = STATUS_ACCESS_DENIED;
  }
LABEL_12:
  v18 = v9[1];
  if ( inserted < 0 )
  {
    if ( v18 )
    {
      do
      {
        v21 = &v9[32 * (unsigned __int64)v2 + 16];
        CurrentThread = KeGetCurrentThread();
        --CurrentThread->SpecialApcDisable;
        ExAcquirePushLockExclusiveEx((PULONG_PTR)(v21[4] + 184LL), 0);
        v23 = *v21;
        if ( *(_QWORD **)(*v21 + 8LL) != v21 || (v24 = (_QWORD *)v21[1], (_QWORD *)*v24 != v21) )
        {
          __fastfail(3u);
        }
        *v24 = v23;
        *(_QWORD *)(v23 + 8) = v24;
        ExReleasePushLockEx((_QWORD *)(v21[4] + 184LL), 0LL);
        v25 = KeGetCurrentThread();
        v26 = v25->SpecialApcDisable++ == -1;
        if ( v26 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v25->ApcState.ApcListHead[0].Flink != &v25->152 )
        {
          KiCheckForKernelApcDelivery();
        }
        ++v2;
      }
      while ( v2 < (unsigned __int16)v9[1] );
    }
    ExFreePoolWithTag(v9, 'lFbO');
  }
  else
  {
    if ( v18 )
    {
      do
      {
        v19 = v2++;
        *(_DWORD *)&v9[32 * v19 + 26] |= 1u;
      }
      while ( v2 < (unsigned __int16)v9[1] );
    }
    *RegistrationHandle = v9;
  }
  return inserted;
}
