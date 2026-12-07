/*
 * XREFs of PspCreateThread
 * Callers:
 *     NtCreateThread
 *     NtCreateThreadEx
 *     PsCreateSystemThreadEx
 * Callees:
 *     __security_check_cookie
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     KeLeaveCriticalRegionThread
 *     memset
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     PspAllocateThread
 *     PspInsertThread
 *     PspIsProcessReadyForRemoteThread
 *     PspMapThreadCreationFlags
 */

__int64 __fastcall PspCreateThread(
        __int64 a1,
        int a2,
        ULONG_PTR a3,
        __int64 a4,
        _KPROCESS *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        _QWORD *a9,
        char a10,
        __int64 a11,
        __int64 a12,
        __int64 a13)
{
  char PreviousMode; // r13
  _KPROCESS *v14; // rdi
  int v16; // r9d
  struct _KTHREAD *CurrentThread; // r15
  _KPROCESS *Process; // rsi
  int inserted; // ebx
  char v20; // bl
  __int64 v21; // rdx
  __int64 v22; // r12
  int Flink_high; // eax
  int v25; // [rsp+60h] [rbp-A0h] BYREF
  int v26; // [rsp+64h] [rbp-9Ch]
  __int64 v27; // [rsp+68h] [rbp-98h]
  PVOID v28; // [rsp+70h] [rbp-90h] BYREF
  PVOID Object; // [rsp+78h] [rbp-88h] BYREF
  __int64 v30; // [rsp+80h] [rbp-80h]
  __int64 v31; // [rsp+88h] [rbp-78h]
  __int64 v32; // [rsp+90h] [rbp-70h]
  _QWORD *v33; // [rsp+98h] [rbp-68h]
  ULONG_PTR v34; // [rsp+A0h] [rbp-60h]
  __int64 v35; // [rsp+A8h] [rbp-58h]
  __int64 v36; // [rsp+B0h] [rbp-50h]
  __int64 v37; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v38; // [rsp+C0h] [rbp-40h]
  __int64 v39[50]; // [rsp+D0h] [rbp-30h] BYREF

  PreviousMode = 0;
  v14 = a5;
  v30 = a6;
  v35 = a7;
  v33 = a9;
  v27 = a11;
  v31 = a12;
  v34 = a3;
  v26 = a2;
  v36 = a1;
  v32 = a13;
  v25 = 0;
  memset(v39, 0, sizeof(v39));
  v38 = 0LL;
  CurrentThread = KeGetCurrentThread();
  Object = 0LL;
  Process = CurrentThread->ApcState.Process;
  v28 = 0LL;
  if ( a4 )
  {
    LOBYTE(v16) = KeGetCurrentThread()->PreviousMode;
    inserted = ObpReferenceObjectByHandleWithTag(a4, 2, (int)PsProcessType, v16, 'rCsP', (__int64)&Object, 0LL, 0LL);
    if ( inserted < 0 )
    {
      return (unsigned int)inserted;
    }
    v14 = (_KPROCESS *)Object;
  }
  else
  {
    if ( a8 )
    {
      return (unsigned int)-1073741816;
    }
    ObfReferenceObjectWithTag(a5, 'rCsP');
  }
  v20 = v14->SecureState.SecureHandle & 1;
  if ( a8 || v20 )
  {
    PreviousMode = CurrentThread->PreviousMode;
  }
  if ( v14 != Process && !PspIsProcessReadyForRemoteThread((__int64)v14) )
  {
    return 3221225473LL;
  }
  v21 = v27;
  if ( v27 && a8 )
  {
    v21 = v27 & -(__int64)(v20 != 0);
    v27 = v21;
  }
  if ( !v30
    && !v21
    && (((__int64)v14[2].ReadyListHead.Blink & 1) != 0
     || ((__int64)Process[2].ReadyListHead.Blink & 1) != 0
     || _bittest((const signed __int32 *)&v14[2].ReadyListHead.Blink + 1, 0xEu)
     || _bittest((const signed __int32 *)&Process[2].ReadyListHead.Blink + 1, 0xEu)) )
  {
    return 3221225506LL;
  }
  if ( !PreviousMode )
  {
LABEL_12:
    if ( (HIDWORD(v14[2].Header.WaitListHead.Flink) & 1) != 0 && !*(_QWORD *)&v14[2].Affinity.Count && a8 )
    {
      goto LABEL_39;
    }
    PspMapThreadCreationFlags(a10, &v25);
    if ( v20 )
    {
      if ( a8 )
      {
LABEL_39:
        inserted = -1073741790;
        goto LABEL_44;
      }
      v25 |= 0x400u;
    }
    --CurrentThread->KernelApcDisable;
    if ( !ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)&v14[1].ProfileListHead.Blink) )
    {
      KeLeaveCriticalRegionThread((__int64)CurrentThread);
      inserted = -1073741558;
      goto LABEL_44;
    }
    ObfReferenceObjectWithTag(v14, 'rCsP');
    v37 = (__int64)v33;
    v22 = v30;
    inserted = PspAllocateThread(
                 (ULONG_PTR)v14,
                 v34,
                 PreviousMode,
                 v30,
                 a8,
                 &v37,
                 v27,
                 v31,
                 &v25,
                 &v28,
                 (_BYTE *)v32,
                 (size_t)v39);
    if ( inserted < 0 )
    {
      ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)&v14[1].ProfileListHead.Blink);
      KeLeaveCriticalRegionThread((__int64)CurrentThread);
      goto LABEL_44;
    }
    ObfDereferenceObjectWithTag(v14, 'rCsP');
    inserted = PspInsertThread(
                 (char *)v28,
                 (ULONG_PTR)v14,
                 v33,
                 &v25,
                 v26,
                 (_BYTE *)v32,
                 v22,
                 v31,
                 (__int64)v39,
                 (_QWORD *)v36,
                 (_OWORD *)v35);
    ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)&v14[1].ProfileListHead.Blink);
    KeLeaveCriticalRegionThread((__int64)CurrentThread);
    ObfDereferenceObject(v28);
    return (unsigned int)inserted;
  }
  Flink_high = HIDWORD(v14[2].Header.WaitListHead.Flink);
  if ( (Flink_high & 0x1000) == 0 )
  {
    if ( (Flink_high & 1) != 0 )
    {
      inserted = -1073741816;
LABEL_44:
      ObfDereferenceObjectWithTag(v14, 'rCsP');
      return (unsigned int)inserted;
    }
    goto LABEL_12;
  }
  ObfDereferenceObjectWithTag(v14, 'rCsP');
  return 3221225480LL;
}
