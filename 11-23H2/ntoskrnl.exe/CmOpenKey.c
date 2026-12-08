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

__int64 __fastcall CmOpenKey(HANDLE *a1, int a2, POBJECT_ATTRIBUTES a3, int a4, __int64 a5, char a6)
{
  unsigned int v10; // r14d
  __int64 v11; // rcx
  __int64 v12; // rax
  unsigned __int64 ObjectName; // rcx
  unsigned __int64 v14; // rdx
  unsigned __int16 v15; // ax
  HANDLE RootDirectory; // rax
  POBJECT_TYPE *v17; // rbx
  _EJOB *CurrentSilo; // rax
  int v19; // ebx
  _OWORD *v20; // rax
  __int64 v21; // rcx
  __int64 v23; // rcx
  KPROCESSOR_MODE PreviousMode; // r9
  __int64 v25; // rcx
  PVOID Object; // [rsp+58h] [rbp-1F0h] BYREF
  HANDLE v27; // [rsp+60h] [rbp-1E8h]
  HANDLE Handle; // [rsp+68h] [rbp-1E0h] BYREF
  __int64 v29; // [rsp+70h] [rbp-1D8h]
  UNICODE_STRING v30; // [rsp+80h] [rbp-1C8h] BYREF
  HANDLE *v31; // [rsp+90h] [rbp-1B8h]
  POBJECT_ATTRIBUTES v32; // [rsp+98h] [rbp-1B0h]
  __m128i v33; // [rsp+A0h] [rbp-1A8h]
  _OWORD v34[2]; // [rsp+B0h] [rbp-198h] BYREF
  _OWORD v35[19]; // [rsp+D0h] [rbp-178h] BYREF

  v31 = a1;
  v32 = a3;
  Handle = 0LL;
  v30 = 0LL;
  v27 = 0LL;
  LODWORD(Object) = 0;
  memset(v34, 0, sizeof(v34));
  v29 = 0LL;
  if ( CmpTraceRoutine )
  {
    EtwGetKernelTraceTimestamp((LARGE_INTEGER *)v34, 0x20000u);
  }
  memset(v35, 0, 0x128uLL);
  LODWORD(v35[6]) = -1;
  *((_QWORD *)&v35[9] + 1) = &v35[9];
  *(_QWORD *)&v35[9] = &v35[9];
  *(_OWORD *)((char *)&v35[13] + 8) = 0LL;
  *(_OWORD *)((char *)&v35[14] + 8) = 0LL;
  *(_OWORD *)((char *)&v35[15] + 8) = 0LL;
  *(_OWORD *)((char *)&v35[16] + 8) = 0LL;
  *(_OWORD *)((char *)&v35[17] + 8) = 0LL;
  HIDWORD(v35[1]) = a2 & 0x300;
  v10 = a2 & 0xFFFFFCFF;
  if ( CmpAcquireShutdownRundown() )
  {
    if ( (a4 & 0x1C) == a4 )
    {
      if ( a6 == 1 )
      {
        v12 = (__int64)a1;
        if ( (unsigned __int64)a1 >= 0x7FFFFFFF0000LL )
        {
          v12 = 0x7FFFFFFF0000LL;
        }
        *(_QWORD *)v12 = 0LL;
        if ( ((unsigned __int8)a3 & 3) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        ObjectName = (unsigned __int64)a3->ObjectName;
        v33 = 0LL;
        if ( ObjectName >= 0x7FFFFFFF0000LL )
        {
          ObjectName = 0x7FFFFFFF0000LL;
        }
        v33.m128i_i32[0] = *(_DWORD *)ObjectName;
        v14 = *(_QWORD *)(ObjectName + 8);
        v33.m128i_i64[1] = v14;
        v30 = (UNICODE_STRING)v33;
        v15 = _mm_cvtsi128_si32(v33);
        if ( v15 )
        {
          if ( (v14 & 1) != 0 )
          {
            ExRaiseDatatypeMisalignment();
          }
          if ( v15 + v14 > 0x7FFFFFFF0000LL || v15 + v14 < v14 )
          {
            MEMORY[0x7FFFFFFF0000] = 0;
          }
        }
      }
      else
      {
        v30 = *a3->ObjectName;
      }
      RootDirectory = a3->RootDirectory;
      v27 = RootDirectory;
      if ( CmpTraceRoutine )
      {
        if ( RootDirectory )
        {
          PreviousMode = KeGetCurrentThread()->PreviousMode;
          Object = 0LL;
          if ( ObReferenceObjectByHandle(v27, 0, (POBJECT_TYPE)CmKeyObjectType, PreviousMode, &Object, 0LL) >= 0 )
          {
            v29 = *((_QWORD *)Object + 1);
            ObfDereferenceObject(Object);
          }
        }
      }
      *((_QWORD *)&v35[4] + 1) = a5;
      DWORD2(v35[1]) = a4;
      v17 = CmKeyObjectType;
      CurrentSilo = PsGetCurrentSilo();
      v19 = ObOpenObjectByNameEx((__int64)a3, (POBJECT_TYPE)v17, a6, 0LL, v10, (__int64)v35, CurrentSilo, &Handle);
      if ( v19 >= 0 )
      {
        *a1 = Handle;
      }
      if ( CmpTraceRoutine )
      {
        v25 = v29;
        LOBYTE(v25) = 11;
        CmpTraceRoutine(v25, v34, (unsigned int)v19, 0LL, v29, &v30);
      }
      if ( *((_QWORD *)&v35[5] + 1) )
      {
        CmpLockRegistry();
        CmpDereferenceKeyControlBlock(*((ULONG_PTR *)&v35[5] + 1));
        CmpUnlockRegistry();
      }
      v20 = *(_OWORD **)&v35[9];
      v21 = **(_QWORD **)&v35[9];
      if ( *(_OWORD **)(*(_QWORD *)&v35[9] + 8LL) == &v35[9] && *(_QWORD *)(v21 + 8) == *(_QWORD *)&v35[9] )
      {
        *(_QWORD *)&v35[9] = **(_QWORD **)&v35[9];
        *(_QWORD *)(v21 + 8) = &v35[9];
        if ( v20 == &v35[9] )
        {
LABEL_29:
          CmpReleaseShutdownRundown();
          return (unsigned int)v19;
        }
        while ( 1 )
        {
          CmpFreeExtraParameter(v20);
          v20 = *(_OWORD **)&v35[9];
          v23 = **(_QWORD **)&v35[9];
          if ( *(_OWORD **)(*(_QWORD *)&v35[9] + 8LL) != &v35[9] || *(_QWORD *)(v23 + 8) != *(_QWORD *)&v35[9] )
          {
            break;
          }
          *(_QWORD *)&v35[9] = **(_QWORD **)&v35[9];
          *(_QWORD *)(v23 + 8) = &v35[9];
          if ( v20 == &v35[9] )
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
      LOBYTE(v11) = 11;
      CmpTraceRoutine(v11, v34, 3221225865LL, 0LL, 0LL, 0LL);
    }
    return 3221225865LL;
  }
}
