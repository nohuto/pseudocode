/*
 * XREFs of NtLoadEnclaveData
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     DbgkMapViewOfSection
 *     ExFreePoolWithTag
 *     Feature_4167460152__private_IsEnabledNoReporting
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     memmove
 *     MiAllocatePool
 *     MiCopyPagesIntoEnclave
 *     MiDereferenceEnclaveModule
 *     MiLoadDataIntoVsmEnclave
 *     MiLoadSectionIntoVsmEnclave
 *     MiObtainReferencedVadEx
 *     MiUnlockAndDereferenceVad
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     PsReferencePrimaryTokenWithTag
 */

NTSTATUS NtLoadEnclaveData(
        HANDLE ProcessHandle,
        PVOID BaseAddress,
        PVOID Buffer,
        SIZE_T BufferSize,
        ULONG Protect,
        PVOID PageInformation,
        ULONG PageInformationLength,
        PSIZE_T NumberOfBytesWritten,
        PULONG EnclaveError)
{
  SIZE_T v9; // rdi
  HANDLE v10; // r10
  char *v11; // rdx
  struct _MDL *Pool; // r14
  ULONG_PTR v13; // r15
  char PreviousMode; // r9
  __int64 v15; // rcx
  __int64 v16; // rcx
  NTSTATUS SectionIntoVsmEnclave; // edi
  struct _KTHREAD *CurrentThread; // rax
  ULONG_PTR Process; // rbx
  __int64 v20; // rax
  int v21; // eax
  int v22; // eax
  void *v23; // rbx
  NTSTATUS v24; // eax
  HANDLE v25; // rbx
  _QWORD *v26; // r12
  __int64 v27; // r9
  volatile signed __int32 *v28; // rbx
  int Tag; // [rsp+20h] [rbp-168h]
  KPROCESSOR_MODE v31; // [rsp+60h] [rbp-128h]
  NTSTATUS v32[3]; // [rsp+64h] [rbp-124h] BYREF
  HANDLE v33; // [rsp+70h] [rbp-118h]
  PSIZE_T v34; // [rsp+78h] [rbp-110h]
  int v35; // [rsp+80h] [rbp-108h]
  PVOID Object; // [rsp+88h] [rbp-100h] BYREF
  __int64 v37; // [rsp+90h] [rbp-F8h] BYREF
  __int64 v38; // [rsp+98h] [rbp-F0h]
  PVOID v39; // [rsp+A0h] [rbp-E8h]
  __int64 v40; // [rsp+A8h] [rbp-E0h] BYREF
  PVOID P; // [rsp+B0h] [rbp-D8h]
  SIZE_T v42; // [rsp+B8h] [rbp-D0h]
  PVOID Base; // [rsp+C0h] [rbp-C8h]
  _QWORD v44[2]; // [rsp+C8h] [rbp-C0h] BYREF
  void *Src; // [rsp+D8h] [rbp-B0h]
  HANDLE v46; // [rsp+E8h] [rbp-A0h]
  PSIZE_T v47; // [rsp+F0h] [rbp-98h]
  __int64 v48[6]; // [rsp+F8h] [rbp-90h] BYREF
  _BYTE v49[32]; // [rsp+128h] [rbp-60h] BYREF

  v9 = BufferSize;
  v42 = BufferSize;
  Base = Buffer;
  v38 = (__int64)BaseAddress;
  v10 = ProcessHandle;
  v33 = ProcessHandle;
  v34 = NumberOfBytesWritten;
  v46 = ProcessHandle;
  v11 = (char *)PageInformation;
  Src = PageInformation;
  v47 = NumberOfBytesWritten;
  v44[1] = EnclaveError;
  memset(v48, 0, sizeof(v48));
  v32[0] = 0;
  v40 = 0LL;
  LODWORD(v37) = 0;
  Pool = 0LL;
  v13 = 0LL;
  v35 = 0;
  LODWORD(v39) = 0;
  Object = 0LL;
  v44[0] = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v31 = PreviousMode;
  if ( PreviousMode == 1 )
  {
    if ( EnclaveError )
    {
      v15 = 0x7FFFFFFF0000LL;
      if ( (unsigned __int64)EnclaveError < 0x7FFFFFFF0000LL )
      {
        v15 = (__int64)EnclaveError;
      }
      *(_DWORD *)v15 = *(_DWORD *)v15;
    }
    if ( NumberOfBytesWritten )
    {
      v16 = 0x7FFFFFFF0000LL;
      if ( (unsigned __int64)NumberOfBytesWritten < 0x7FFFFFFF0000LL )
      {
        v16 = (__int64)NumberOfBytesWritten;
      }
      *(_QWORD *)v16 = *(_QWORD *)v16;
    }
  }
  if ( !PageInformationLength )
  {
    goto LABEL_23;
  }
  if ( PageInformationLength <= 0xFFFF )
  {
    if ( PageInformationLength > 0x20 )
    {
      Pool = (struct _MDL *)MiAllocatePool(64LL, PageInformationLength, 0x49506E45u);
      P = Pool;
      if ( !Pool )
      {
        SectionIntoVsmEnclave = STATUS_INSUFFICIENT_RESOURCES;
        goto LABEL_46;
      }
      v11 = (char *)Src;
      PreviousMode = v31;
    }
    else
    {
      Pool = (struct _MDL *)v49;
      P = v49;
    }
    if ( PreviousMode == 1
      && ((unsigned __int64)&v11[PageInformationLength] > 0x7FFFFFFF0000LL || &v11[PageInformationLength] < v11) )
    {
      MEMORY[0x7FFFFFFF0000] = 0;
    }
    memmove(Pool, v11, PageInformationLength);
    v10 = v33;
    PreviousMode = v31;
    v9 = v42;
LABEL_23:
    if ( (v38 & 0xFFF) != 0 )
    {
      SectionIntoVsmEnclave = STATUS_INVALID_PARAMETER_2;
      goto LABEL_46;
    }
    if ( (v9 & 0xFFF) == 0 )
    {
      CurrentThread = KeGetCurrentThread();
      Process = (ULONG_PTR)CurrentThread->ApcState.Process;
      if ( v10 == (HANDLE)-1LL )
      {
        Object = CurrentThread->ApcState.Process;
      }
      else
      {
        SectionIntoVsmEnclave = ObpReferenceObjectByHandleWithTag(
                                  (ULONG_PTR)v10,
                                  8,
                                  (__int64)PsProcessType,
                                  PreviousMode,
                                  'mVmM',
                                  &Object,
                                  0LL,
                                  0LL);
        v32[0] = SectionIntoVsmEnclave;
        if ( SectionIntoVsmEnclave < 0 )
        {
          goto LABEL_47;
        }
        v9 = v42;
      }
      KiStackAttachProcess((_KPROCESS *)Object, 0, (__int64)v48);
      v35 = 1;
      v20 = MiObtainReferencedVadEx(v38, 0, v32);
      v13 = v20;
      if ( !v20
        || ((v21 = *(_DWORD *)(v20 + 48), (v21 & 0x200000) == 0) || (v21 & 0x2000000) != 0 || (v21 & 0x4000000) == 0
          ? (v22 = 0)
          : (v22 = 1),
            !v22) )
      {
        SectionIntoVsmEnclave = STATUS_CONFLICTING_ADDRESSES;
        goto LABEL_46;
      }
      if ( (*(_DWORD *)(v13 + 64) & 1) == 0 )
      {
        if ( *(_BYTE *)(*(_QWORD *)(v13 + 72) + 76LL) )
        {
          MiLoadDataIntoVsmEnclave(
            (__int64)Object,
            Process,
            v13,
            v31,
            v38,
            PageInformationLength,
            (unsigned int *)Pool,
            (unsigned __int64)Base,
            v9,
            Protect,
            &v40);
          SectionIntoVsmEnclave = v24;
        }
        else
        {
          v23 = (void *)PsReferencePrimaryTokenWithTag(Process, 0x746C6644u);
          SectionIntoVsmEnclave = MiLoadSectionIntoVsmEnclave(
                                    (__int64)Object,
                                    (_QWORD *)v13,
                                    v31,
                                    (__int64)v23,
                                    v38,
                                    PageInformationLength,
                                    Pool,
                                    v44);
          v13 = 0LL;
          ObfDereferenceObject(v23);
        }
        goto LABEL_46;
      }
      if ( PageInformationLength )
      {
        goto LABEL_12;
      }
      if ( v9 )
      {
        KiUnstackDetachProcess(v48, 0);
        v35 = 0;
        SectionIntoVsmEnclave = MiCopyPagesIntoEnclave(
                                  (_KPROCESS *)Object,
                                  v13,
                                  v31,
                                  v38,
                                  (unsigned __int64)Base,
                                  v9,
                                  Protect,
                                  &v40,
                                  &v37);
        v32[0] = SectionIntoVsmEnclave;
        goto LABEL_47;
      }
    }
    SectionIntoVsmEnclave = STATUS_INVALID_PARAMETER_4;
    goto LABEL_46;
  }
LABEL_12:
  SectionIntoVsmEnclave = STATUS_INFO_LENGTH_MISMATCH;
LABEL_46:
  v32[0] = SectionIntoVsmEnclave;
LABEL_47:
  v25 = v33;
  v26 = v34;
  if ( v13 )
  {
    MiUnlockAndDereferenceVad((PVOID)v13);
  }
  if ( v35 )
  {
    KiUnstackDetachProcess(v48, 0);
  }
  if ( !(unsigned int)Feature_4167460152__private_IsEnabledNoReporting() )
  {
    if ( Object && v25 != (HANDLE)-1LL )
    {
      ObfDereferenceObjectWithTag(Object, 'mVmM');
    }
    if ( Pool && Pool != (struct _MDL *)v49 )
    {
      ExFreePoolWithTag(Pool, 0);
    }
  }
  v28 = (volatile signed __int32 *)v44[0];
  if ( v44[0] )
  {
    DbgkMapViewOfSection(
      (_KPROCESS *)Object,
      0LL,
      *(void **)(v44[0] + 16LL),
      v27,
      Tag,
      *(_DWORD *)(v44[0] + 36LL),
      *(_DWORD *)(v44[0] + 40LL));
    MiDereferenceEnclaveModule(v28);
  }
  if ( (unsigned int)Feature_4167460152__private_IsEnabledNoReporting() )
  {
    if ( Object && v33 != (HANDLE)-1LL )
    {
      ObfDereferenceObjectWithTag(Object, 'mVmM');
    }
    if ( Pool && Pool != (struct _MDL *)v49 )
    {
      ExFreePoolWithTag(Pool, 0);
    }
  }
  if ( v26 )
  {
    *v26 = v40;
  }
  if ( EnclaveError )
  {
    *EnclaveError = v37;
  }
  return SectionIntoVsmEnclave;
}
