/*
 * XREFs of IopValidateAndGetWriteParameters
 * Callers:
 *     IopPopulateCopyWriteWorkerData
 *     IopWriteFile
 * Callees:
 *     ExRaiseDatatypeMisalignment
 *     IopExceptionFilter
 *     IopReleaseFileObjectLock
 *     IopVerifyDeviceObjectOnStack
 *     IopWaitAndAcquireFileObjectLock
 *     KeAbPreAcquire
 *     KeResetEvent
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObject
 *     ObReferenceObjectByHandle
 */

__int64 __fastcall IopValidateAndGetWriteParameters(
        struct _KTHREAD **a1,
        void *a2,
        struct _KTHREAD **a3,
        unsigned __int64 a4,
        char a5)
{
  volatile __int32 **v8; // rsi
  struct _KTHREAD *v9; // rax
  int v10; // edx
  struct _KTHREAD *CurrentThread; // rax
  volatile __int32 *v12; // r8
  __int64 v13; // rdi
  __int64 v14; // rdi
  _QWORD *v15; // rax
  __int64 i; // rax
  __int64 v17; // r15
  unsigned __int64 v18; // rcx
  struct _KTHREAD *v19; // r8
  _KPROCESS *Process; // rcx
  __int64 v21; // rax
  struct _KTHREAD *v22; // rcx
  int v23; // edi
  __int16 v24; // ax
  struct _KTHREAD *Lock; // rcx
  KPROCESSOR_MODE v26; // r9
  volatile signed __int32 *v27; // rdi
  char v28; // r14
  char v29; // r15
  struct _KTHREAD *v30; // rax
  ULONG_PTR v31; // rax
  _QWORD *v32; // rdx
  int v33; // eax
  struct _KTHREAD *v35; // r10
  unsigned int Dpc_low; // r8d
  _DWORD *v37; // r11
  int v38; // ecx
  __int64 v39; // rdi
  __int64 *v40; // r15
  _KEVENT *v41; // rcx
  struct _KTHREAD *v42; // rcx
  PVOID Object; // [rsp+80h] [rbp+8h] BYREF
  HANDLE Handle; // [rsp+88h] [rbp+10h]

  Handle = a2;
  Object = a1;
  if ( a1[12] )
  {
    if ( a1[6] || a2 || (v8 = (volatile __int32 **)(a1 + 2), a1[2]->ApcState.ApcListHead[1].Blink) )
    {
      v23 = -1073741811;
      v8 = (volatile __int32 **)(a1 + 2);
      goto LABEL_115;
    }
  }
  else
  {
    v8 = (volatile __int32 **)(a1 + 2);
  }
  v9 = a1[15];
  if ( v9 && *(_QWORD *)&v9->Header.Lock && *(_DWORD *)(*(_QWORD *)&v9->Header.Lock + 40LL) < *((_DWORD *)a1 + 18) )
  {
    v23 = -1073741811;
    goto LABEL_115;
  }
  v10 = *((_DWORD *)a1 + 28);
  if ( (v10 & 1) != 0 && ((*v8)[20] & 8) == 0 )
  {
    v23 = -1073740587;
    goto LABEL_115;
  }
  CurrentThread = KeGetCurrentThread();
  *a1 = CurrentThread;
  *((_BYTE *)a1 + 8) = CurrentThread->PreviousMode;
  v12 = *v8;
  *((_BYTE *)a1 + 9) = ((*v8)[20] & 2) != 0 && v10 >= 0;
  *((_BYTE *)a1 + 10) = (v10 & 0x40000000) == 0;
  v13 = *((_QWORD *)v12 + 2);
  if ( (!v13 || (v14 = *(_QWORD *)(v13 + 8)) == 0)
    && ((v12[20] & 0x800) != 0
     || (v39 = *(_QWORD *)(*((_QWORD *)v12 + 1) + 56LL)) == 0
     || (v14 = *(_QWORD *)(v39 + 8)) == 0) )
  {
    v14 = *((_QWORD *)v12 + 1);
  }
  if ( *(_QWORD *)(v14 + 24) )
  {
    v15 = (_QWORD *)*((_QWORD *)v12 + 26);
    if ( v15 )
    {
      if ( v15 != IopRevocationExtension )
      {
        v40 = (__int64 *)v15[2];
        if ( v40 )
        {
          v17 = *v40;
          if ( v17 )
          {
            if ( IopVerifyDeviceObjectOnStack(v14, v17, 0) )
            {
              goto LABEL_12;
            }
          }
        }
      }
    }
    for ( i = *(_QWORD *)(v14 + 24); i; i = *(_QWORD *)(i + 24) )
    {
      v14 = i;
    }
  }
  v17 = v14;
LABEL_12:
  a1[3] = (struct _KTHREAD *)v17;
  if ( !*((_BYTE *)a1 + 8) || a1[12] )
  {
    if ( a3 )
    {
      a1[10] = *a3;
    }
    if ( a4 )
    {
      *((_DWORD *)a1 + 22) = *(_DWORD *)a4;
    }
  }
  else
  {
    v18 = (unsigned __int64)a1[7];
    if ( v18 >= 0x7FFFFFFF0000LL )
    {
      v18 = 0x7FFFFFFF0000LL;
    }
    *(_DWORD *)v18 = *(_DWORD *)v18;
    v19 = a1[5];
    Process = KeGetCurrentThread()->ApcState.Process;
    if ( Process[1].Affinity.StaticBitmap[30] )
    {
      v24 = WORD2(Process[2].Affinity.StaticBitmap[20]);
      if ( (v24 == 332 || v24 == 452) && !*((_BYTE *)a1 + 9) )
      {
        Lock = (struct _KTHREAD *)(unsigned int)a1[7]->Header.Lock;
        Lock->Header.LockNV = Lock->Header.LockNV;
        a1[7] = Lock;
        a1[5] = (struct _KTHREAD *)((unsigned __int64)v19 | 1);
      }
    }
    if ( !a1[16] )
    {
      v21 = *((unsigned int *)a1 + 18);
      if ( (_DWORD)v21 )
      {
        v22 = a1[8];
        if ( (unsigned __int64)v22 + v21 > 0x7FFFFFFF0000LL || (struct _KTHREAD *)((char *)v22 + v21) < v22 )
        {
          MEMORY[0x7FFFFFFF0000] = 0;
        }
      }
    }
    if ( *((_QWORD *)*v8 + 22) && ((unsigned __int64)a1[5] & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      v23 = -1073741811;
      goto LABEL_54;
    }
    if ( a3 )
    {
      if ( ((unsigned __int8)a3 & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      a1[10] = *a3;
    }
    if ( a4 )
    {
      if ( a4 >= 0x7FFFFFFF0000LL )
      {
        a4 = 0x7FFFFFFF0000LL;
      }
      *((_DWORD *)a1 + 22) = *(_DWORD *)a4;
    }
  }
  v26 = *((_BYTE *)a1 + 8);
  if ( !v26 || ((*v8)[20] & 8) == 0 )
  {
    goto LABEL_40;
  }
  v35 = a1[3];
  Dpc_low = LOWORD(v35->Timer.Dpc);
  v37 = a1 + 9;
  if ( ((_WORD)Dpc_low && ((Dpc_low - 1) & *v37) != 0
     || (LODWORD(v35->ApcState.ApcListHead[0].Flink) & (unsigned __int64)a1[8]) != 0)
    && ((_WORD)Dpc_low && *v37 % Dpc_low || (LODWORD(v35->ApcState.ApcListHead[0].Flink) & (unsigned __int64)a1[8]) != 0) )
  {
LABEL_102:
    v23 = -1073741811;
    goto LABEL_115;
  }
  if ( !a3
    || (v38 = *((_DWORD *)a1 + 20), v38 == -1) && *((_DWORD *)a1 + 21) == -1
    || v38 == -2 && *((_DWORD *)a1 + 21) == -1 && *((_BYTE *)a1 + 9)
    || !(_WORD)Dpc_low
    || ((Dpc_low - 1) & v38) == 0 )
  {
LABEL_40:
    if ( (a5 & 6) == 4 )
    {
      a1[10] = (struct _KTHREAD *)-1LL;
    }
    if ( Handle )
    {
      Object = 0LL;
      v23 = ObReferenceObjectByHandle(Handle, 2u, (POBJECT_TYPE)ExEventObjectType, v26, &Object, 0LL);
      v41 = (_KEVENT *)Object;
      a1[4] = (struct _KTHREAD *)Object;
      if ( v23 < 0 )
      {
        goto LABEL_54;
      }
      KeResetEvent(v41);
    }
    else
    {
      v23 = 0;
    }
    if ( *((_BYTE *)a1 + 9) )
    {
      v27 = *v8;
      v28 = ((*v8)[20] & 4) != 0;
      v29 = *((_BYTE *)a1 + 8);
      v30 = KeGetCurrentThread();
      --v30->KernelApcDisable;
      v31 = KeAbPreAcquire((__int64)(v27 + 32), 0LL);
      LOBYTE(Object) = 0;
      if ( _InterlockedExchange(v27 + 29, 1) )
      {
        v23 = IopWaitAndAcquireFileObjectLock(v27, v29, v28, v31, &Object);
      }
      else
      {
        if ( v31 )
        {
          *(_BYTE *)(v31 + 18) = 1;
        }
        ObfReferenceObject((PVOID)v27);
        v23 = 0;
      }
      if ( (_BYTE)Object )
      {
        goto LABEL_54;
      }
      v32 = a1 + 10;
      if ( !a3 && !*(_DWORD *)v32 || *(_DWORD *)v32 == -2 && *((_DWORD *)a1 + 21) == -1 )
      {
        *v32 = *((_QWORD *)*v8 + 13);
      }
    }
    else if ( !a3 && ((*v8)[20] & 0x280) == 0 )
    {
      v23 = -1073741811;
      goto LABEL_115;
    }
    v33 = *((_DWORD *)a1 + 21);
    if ( v33 < 0 && (v33 != -1 || *((_DWORD *)a1 + 20) != -1) )
    {
      if ( *((_BYTE *)a1 + 9) )
      {
        IopReleaseFileObjectLock(*v8);
        v23 = -1073741811;
        goto LABEL_115;
      }
      goto LABEL_102;
    }
LABEL_54:
    if ( v23 >= 0 )
    {
      return (unsigned int)v23;
    }
    goto LABEL_115;
  }
  v23 = -1073741811;
LABEL_115:
  v42 = a1[4];
  if ( v42 )
  {
    ObfDereferenceObjectWithTag(v42, 'tlfD');
    a1[4] = 0LL;
  }
  ObfDereferenceObjectWithTag((PVOID)*v8, 'tlfD');
  *v8 = 0LL;
  return (unsigned int)v23;
}
