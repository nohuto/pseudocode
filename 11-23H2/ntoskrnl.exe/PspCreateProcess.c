/*
 * XREFs of PspCreateProcess
 * Callers:
 *     NtCreateProcessEx
 *     PspInitPhase0
 * Callees:
 *     __security_check_cookie
 *     ExRaiseDatatypeMisalignment
 *     memset
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     ObReferenceObjectByHandle
 *     PsCreateMinimalProcess
 *     PspAllocateProcess
 *     PspCreateObjectHandle
 *     PspGetProcessProtectionRequirementsFromImage
 *     PspInsertProcess
 *     PspReferenceTokenForNewProcess
 *     PspRundownSingleProcess
 *     SepDeleteAccessState
 *     SeQuerySigningPolicy
 *     SeReleaseSubjectContext
 */

NTSTATUS __fastcall PspCreateProcess(
        _QWORD *a1,
        int a2,
        __int64 a3,
        ULONG_PTR a4,
        KPROCESSOR_MODE AccessMode,
        int a6,
        HANDLE Handle,
        void *a8,
        void *a9)
{
  PVOID v11; // r12
  _BYTE *v12; // r14
  __int64 v13; // rdx
  int SigningPolicy; // esi
  char v15; // bl
  char v16; // r13
  char v17; // al
  int v18; // eax
  int v19; // ebx
  char v20; // al
  NTSTATUS result; // eax
  __int64 v22; // rax
  int v23; // eax
  int v24; // eax
  const void **v25; // rdx
  char v26; // [rsp+80h] [rbp-248h] BYREF
  char v27; // [rsp+81h] [rbp-247h] BYREF
  char v28; // [rsp+82h] [rbp-246h] BYREF
  _BYTE v29[5]; // [rsp+83h] [rbp-245h] BYREF
  int v30; // [rsp+88h] [rbp-240h]
  PVOID Object; // [rsp+90h] [rbp-238h] BYREF
  PVOID v32; // [rsp+98h] [rbp-230h] BYREF
  int v33; // [rsp+A0h] [rbp-228h]
  PVOID v34; // [rsp+A8h] [rbp-220h] BYREF
  PVOID v35; // [rsp+B0h] [rbp-218h] BYREF
  void *v36; // [rsp+B8h] [rbp-210h]
  __int64 v37; // [rsp+C0h] [rbp-208h] BYREF
  _QWORD *v38; // [rsp+C8h] [rbp-200h]
  PVOID v39; // [rsp+D0h] [rbp-1F8h]
  HANDLE v40; // [rsp+D8h] [rbp-1F0h]
  _BYTE v41[400]; // [rsp+F0h] [rbp-1D8h] BYREF

  v33 = a2;
  v38 = a1;
  v40 = a8;
  v36 = a9;
  v37 = 0LL;
  v29[0] = 0;
  v34 = 0LL;
  Object = 0LL;
  v27 = 0;
  v28 = 0;
  v32 = 0LL;
  if ( (a6 & 0xFFF94048) != 0
    || (BYTE2(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 7) != 0 && AccessMode )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( (a6 & 0x4000) != 0 && (a6 & 0x2000) == 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v30 = a6 & 0x800;
  if ( (a6 & 0x2000) != 0 && (a6 & 0x800) == 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( (a6 & 0x800) != 0 )
  {
    if ( AccessMode )
    {
      return STATUS_INVALID_PARAMETER;
    }
    if ( a3 )
    {
      if ( *(_QWORD *)(a3 + 8) )
      {
        return STATUS_INVALID_PARAMETER;
      }
      v22 = *(_QWORD *)(a3 + 16);
      if ( !v22
        || !*(_QWORD *)(v22 + 8)
        || !*(_WORD *)v22
        || *(_DWORD *)(a3 + 24) != 512
        || *(_QWORD *)(a3 + 32)
        || *(_QWORD *)(a3 + 40) )
      {
        return STATUS_INVALID_PARAMETER;
      }
    }
    if ( Handle || a8 || !a4 )
    {
      return STATUS_INVALID_PARAMETER;
    }
  }
  if ( (a6 & 0x20000) != 0 && (AccessMode || (a6 & 0x800) == 0) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  memset(v41, 0, sizeof(v41));
  v41[388] = AccessMode;
  if ( a3 )
  {
    if ( AccessMode )
    {
      if ( (a3 & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v23 = *(_DWORD *)(a3 + 24);
      *(_DWORD *)&v41[384] = v23;
    }
    else
    {
      v23 = *(_DWORD *)(a3 + 24);
    }
    if ( AccessMode )
    {
      v24 = v23 & 0x1DF2;
    }
    else
    {
      v24 = v23 & 0x11FF2;
    }
    *(_DWORD *)&v41[384] = v24;
  }
  if ( Handle )
  {
    v35 = 0LL;
    result = ObReferenceObjectByHandle(Handle, 8u, MmSectionObjectType, AccessMode, &v35, 0LL);
    v11 = v35;
    v39 = v35;
    if ( result < 0 )
    {
      return result;
    }
  }
  else
  {
    v11 = 0LL;
    v39 = 0LL;
  }
  if ( !a4
    || (SigningPolicy = ObpReferenceObjectByHandleWithTag(
                          a4,
                          128,
                          (__int64)PsProcessType,
                          AccessMode,
                          'rCsP',
                          &v34,
                          0LL,
                          0LL),
        SigningPolicy >= 0) )
  {
    v12 = v34;
    SigningPolicy = PspReferenceTokenForNewProcess((__int64)v34, a9, AccessMode, &v32);
    if ( SigningPolicy < 0 )
    {
      goto LABEL_28;
    }
    if ( v12 )
    {
      if ( v11 )
      {
        v26 = 0;
        SigningPolicy = SeQuerySigningPolicy(
                          v32,
                          0LL,
                          0,
                          0,
                          (unsigned __int8 *)&v27,
                          (unsigned __int8 *)&v28,
                          (unsigned __int8 *)&v26);
        if ( SigningPolicy < 0 )
        {
          goto LABEL_27;
        }
        v16 = v27;
        if ( (unsigned __int8)v27 > 1u || (v15 = v26) != 0 )
        {
LABEL_72:
          SigningPolicy = -1073741637;
          goto LABEL_27;
        }
LABEL_15:
        if ( !v11 )
        {
          goto LABEL_16;
        }
        LOBYTE(v13) = v15;
        SigningPolicy = PspGetProcessProtectionRequirementsFromImage((__int64)v11, v13, (__int64)v29);
        if ( SigningPolicy >= 0 )
        {
          if ( v15 == v29[0] )
          {
LABEL_16:
            if ( v30 )
            {
              if ( a3 )
              {
                v25 = *(const void ***)(a3 + 16);
              }
              else
              {
                v25 = 0LL;
              }
              SigningPolicy = PsCreateMinimalProcess(
                                (__int64)v12,
                                v25,
                                0LL,
                                v15,
                                (void *)((unsigned __int64)v32 & -(__int64)(v36 != 0LL)),
                                a6,
                                0,
                                0LL,
                                0LL,
                                0LL,
                                v38);
            }
            else
            {
              v18 = PspAllocateProcess(
                      (__int64)v12,
                      AccessMode,
                      (PVOID *)a3,
                      v15,
                      v16,
                      v28,
                      v11,
                      v32,
                      a6,
                      0,
                      0LL,
                      v36 != 0LL,
                      0LL,
                      &v37,
                      &Object);
              SigningPolicy = v18;
              if ( v18 >= 0 )
              {
                v19 = v18;
                v30 = v18;
                v20 = 1;
                if ( (_DWORD)v37 )
                {
                  v20 = 3;
                }
                SigningPolicy = PspInsertProcess(
                                  Object,
                                  (__int64)v12,
                                  v33,
                                  a6,
                                  v40,
                                  v20,
                                  0LL,
                                  (struct _ACCESS_STATE *)v41);
                if ( SigningPolicy >= 0 )
                {
                  SigningPolicy = PspCreateObjectHandle(Object, (__int64)v41, (struct _OBJECT_TYPE *)PsProcessType);
                  if ( SigningPolicy >= 0 )
                  {
                    *v38 = *(_QWORD *)&v41[392];
                    SigningPolicy = v19;
                  }
                  SepDeleteAccessState((__int64)v41);
                  SeReleaseSubjectContext((PSECURITY_SUBJECT_CONTEXT)&v41[32]);
                }
                if ( SigningPolicy < 0 )
                {
                  PspRundownSingleProcess((ULONG_PTR)Object, 0);
                }
                ObfDereferenceObjectWithTag(Object, 'rCsP');
              }
            }
            goto LABEL_27;
          }
          goto LABEL_72;
        }
LABEL_27:
        ObfDereferenceObject(v32);
LABEL_28:
        if ( v12 )
        {
          ObfDereferenceObjectWithTag(v12, 'rCsP');
        }
        goto LABEL_30;
      }
      v15 = v12[2170];
      v17 = v12[2169];
      v16 = v12[2168];
    }
    else
    {
      v15 = 114;
      v16 = 30;
      v17 = 28;
    }
    v28 = v17;
    v27 = v16;
    v26 = v15;
    goto LABEL_15;
  }
LABEL_30:
  if ( v11 )
  {
    ObfDereferenceObject(v11);
  }
  return SigningPolicy;
}
