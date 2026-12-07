/*
 * XREFs of CmOpenKey
 * Callers:
 *     CmOpenKeyForBugCheckRecovery
 *     NtOpenKey
 *     NtOpenKeyEx
 *     NtOpenKeyTransactedEx
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     CmpAcquireShutdownRundown
 *     CmpDereferenceKeyControlBlock
 *     CmpFreeExtraParameter
 *     CmpLockRegistry
 *     CmpReleaseShutdownRundown
 *     CmpUnlockRegistry
 *     EtwGetKernelTraceTimestamp
 *     ExRaiseDatatypeMisalignment
 *     memset
 *     NtClose
 *     ObfDereferenceObject
 *     ObOpenObjectByNameEx
 *     ObReferenceObjectByHandle
 *     PsGetCurrentSilo
 */

__int64 __fastcall CmOpenKey(HANDLE *a1, int a2, __int64 a3, int a4, __int64 a5, char a6)
{
  unsigned int v10; // r14d
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rax
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rdx
  unsigned __int16 v18; // ax
  void *v19; // rax
  POBJECT_TYPE *v20; // rbx
  _EJOB *CurrentSilo; // rax
  int v22; // ebx
  _OWORD *v23; // rax
  __int64 v24; // rcx
  __int64 v26; // rcx
  KPROCESSOR_MODE PreviousMode; // r9
  __int64 v28; // rcx
  PVOID Object; // [rsp+58h] [rbp-1F0h] BYREF
  HANDLE v30; // [rsp+60h] [rbp-1E8h]
  HANDLE Handle; // [rsp+68h] [rbp-1E0h] BYREF
  __int64 v32; // [rsp+70h] [rbp-1D8h]
  __m128i v33; // [rsp+80h] [rbp-1C8h] BYREF
  HANDLE *v34; // [rsp+90h] [rbp-1B8h]
  __int64 v35; // [rsp+98h] [rbp-1B0h]
  __m128i v36; // [rsp+A0h] [rbp-1A8h]
  _OWORD v37[2]; // [rsp+B0h] [rbp-198h] BYREF
  _OWORD v38[19]; // [rsp+D0h] [rbp-178h] BYREF

  v34 = a1;
  v35 = a3;
  Handle = 0LL;
  v33 = 0LL;
  v30 = 0LL;
  LODWORD(Object) = 0;
  memset(v37, 0, sizeof(v37));
  v32 = 0LL;
  if ( CmpTraceRoutine )
  {
    EtwGetKernelTraceTimestamp((LARGE_INTEGER *)v37, 0x20000u);
  }
  memset(v38, 0, 0x128uLL);
  LODWORD(v38[6]) = -1;
  *((_QWORD *)&v38[9] + 1) = &v38[9];
  *(_QWORD *)&v38[9] = &v38[9];
  *(_OWORD *)((char *)&v38[13] + 8) = 0LL;
  *(_OWORD *)((char *)&v38[14] + 8) = 0LL;
  *(_OWORD *)((char *)&v38[15] + 8) = 0LL;
  *(_OWORD *)((char *)&v38[16] + 8) = 0LL;
  *(_OWORD *)((char *)&v38[17] + 8) = 0LL;
  HIDWORD(v38[1]) = a2 & 0x300;
  v10 = a2 & 0xFFFFFCFF;
  if ( (unsigned __int8)CmpAcquireShutdownRundown(v12, v11, v13) )
  {
    if ( (a4 & 0x1C) == a4 )
    {
      if ( a6 == 1 )
      {
        v15 = (__int64)a1;
        if ( (unsigned __int64)a1 >= 0x7FFFFFFF0000LL )
        {
          v15 = 0x7FFFFFFF0000LL;
        }
        *(_QWORD *)v15 = 0LL;
        if ( (a3 & 3) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        v16 = *(_QWORD *)(a3 + 16);
        v36 = 0LL;
        if ( v16 >= 0x7FFFFFFF0000LL )
        {
          v16 = 0x7FFFFFFF0000LL;
        }
        v36.m128i_i32[0] = *(_DWORD *)v16;
        v17 = *(_QWORD *)(v16 + 8);
        v36.m128i_i64[1] = v17;
        v33 = v36;
        v18 = _mm_cvtsi128_si32(v36);
        if ( v18 )
        {
          if ( (v17 & 1) != 0 )
          {
            ExRaiseDatatypeMisalignment();
          }
          if ( v18 + v17 > 0x7FFFFFFF0000LL || v18 + v17 < v17 )
          {
            MEMORY[0x7FFFFFFF0000] = 0;
          }
        }
      }
      else
      {
        v33 = *(__m128i *)*(_QWORD *)(a3 + 16);
      }
      v19 = *(void **)(a3 + 8);
      v30 = v19;
      if ( CmpTraceRoutine )
      {
        if ( v19 )
        {
          PreviousMode = KeGetCurrentThread()->PreviousMode;
          Object = 0LL;
          if ( ObReferenceObjectByHandle(v30, 0, (POBJECT_TYPE)CmKeyObjectType, PreviousMode, &Object, 0LL) >= 0 )
          {
            v32 = *((_QWORD *)Object + 1);
            ObfDereferenceObject(Object);
          }
        }
      }
      *((_QWORD *)&v38[4] + 1) = a5;
      DWORD2(v38[1]) = a4;
      v20 = CmKeyObjectType;
      CurrentSilo = PsGetCurrentSilo();
      v22 = ObOpenObjectByNameEx(a3, (__int64)v20, a6, 0LL, v10, (__int64)v38, CurrentSilo, &Handle);
      if ( v22 >= 0 )
      {
        *a1 = Handle;
      }
      if ( CmpTraceRoutine )
      {
        v28 = v32;
        LOBYTE(v28) = 11;
        CmpTraceRoutine(v28, v37, (unsigned int)v22, 0LL, v32, &v33);
      }
      if ( *((_QWORD *)&v38[5] + 1) )
      {
        CmpLockRegistry();
        CmpDereferenceKeyControlBlock(*((ULONG_PTR *)&v38[5] + 1));
        CmpUnlockRegistry();
      }
      v23 = *(_OWORD **)&v38[9];
      v24 = **(_QWORD **)&v38[9];
      if ( *(_OWORD **)(*(_QWORD *)&v38[9] + 8LL) == &v38[9] && *(_QWORD *)(v24 + 8) == *(_QWORD *)&v38[9] )
      {
        *(_QWORD *)&v38[9] = **(_QWORD **)&v38[9];
        *(_QWORD *)(v24 + 8) = &v38[9];
        if ( v23 == &v38[9] )
        {
LABEL_29:
          CmpReleaseShutdownRundown();
          return (unsigned int)v22;
        }
        while ( 1 )
        {
          CmpFreeExtraParameter(v23);
          v23 = *(_OWORD **)&v38[9];
          v26 = **(_QWORD **)&v38[9];
          if ( *(_OWORD **)(*(_QWORD *)&v38[9] + 8LL) != &v38[9] || *(_QWORD *)(v26 + 8) != *(_QWORD *)&v38[9] )
          {
            break;
          }
          *(_QWORD *)&v38[9] = **(_QWORD **)&v38[9];
          *(_QWORD *)(v26 + 8) = &v38[9];
          if ( v23 == &v38[9] )
          {
            goto LABEL_29;
          }
        }
      }
      __fastfail(3u);
    }
    CmpReleaseShutdownRundown();
    return 3221225714LL;
  }
  else
  {
    if ( CmpTraceRoutine )
    {
      LOBYTE(v14) = 11;
      CmpTraceRoutine(v14, v37, 3221225865LL, 0LL, 0LL, 0LL);
    }
    return 3221225865LL;
  }
}
