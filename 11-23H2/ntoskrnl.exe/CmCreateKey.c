/*
 * XREFs of CmCreateKey
 * Callers:
 *     NtCreateKey
 *     NtCreateKeyTransacted
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     CmpAcquireShutdownRundown
 *     CmpAllocateTransientPoolWithQuota
 *     CmpDereferenceKeyControlBlock
 *     CmpFreeExtraParameter
 *     CmpLockRegistry
 *     CmpReleaseShutdownRundown
 *     CmpUnlockRegistry
 *     CmSiFreeMemory
 *     EtwGetKernelTraceTimestamp
 *     ExRaiseDatatypeMisalignment
 *     KeBugCheckEx
 *     memmove
 *     memset
 *     ObCloseHandle
 *     ObfDereferenceObject
 *     ObOpenObjectByNameEx
 *     ObReferenceObjectByHandle
 *     PsGetCurrentSilo
 */

__int64 __fastcall CmCreateKey(
        HANDLE *a1,
        int a2,
        POBJECT_ATTRIBUTES a3,
        __int64 a4,
        __m128i *a5,
        int a6,
        _DWORD *a7,
        __int64 a8)
{
  HANDLE *v10; // r14
  unsigned int v11; // r12d
  BOOLEAN v12; // si
  char PreviousMode; // si
  size_t v14; // rcx
  unsigned __int64 v15; // r8
  unsigned __int16 v16; // dx
  __int64 v17; // rax
  __int64 v18; // rcx
  unsigned __int64 ObjectName; // rcx
  unsigned __int64 v20; // rdx
  unsigned __int16 v21; // ax
  struct _PRIVILEGE_SET *TransientPoolWithQuota; // rax
  struct _PRIVILEGE_SET *v23; // r14
  int v24; // ebx
  HANDLE RootDirectory; // rax
  POBJECT_TYPE *v26; // rbx
  _EJOB *CurrentSilo; // rax
  _QWORD *v28; // rax
  __int64 v29; // rcx
  KPROCESSOR_MODE v31; // r9
  __int64 v32; // rcx
  __int64 v33; // rcx
  BOOLEAN v34; // [rsp+40h] [rbp-238h]
  HANDLE Handle; // [rsp+48h] [rbp-230h] BYREF
  unsigned int v36; // [rsp+50h] [rbp-228h]
  PVOID Object; // [rsp+58h] [rbp-220h] BYREF
  PPRIVILEGE_SET Privileges; // [rsp+60h] [rbp-218h]
  size_t Size; // [rsp+68h] [rbp-210h]
  UNICODE_STRING v40; // [rsp+70h] [rbp-208h] BYREF
  __int64 v41; // [rsp+80h] [rbp-1F8h]
  HANDLE *v42; // [rsp+88h] [rbp-1F0h]
  __m128i v43; // [rsp+90h] [rbp-1E8h]
  __m128i v44; // [rsp+A0h] [rbp-1D8h]
  void *Src; // [rsp+B0h] [rbp-1C8h]
  HANDLE *v46; // [rsp+B8h] [rbp-1C0h]
  POBJECT_ATTRIBUTES v47; // [rsp+C0h] [rbp-1B8h]
  _DWORD *v48; // [rsp+C8h] [rbp-1B0h]
  __m128i v49; // [rsp+D0h] [rbp-1A8h]
  _OWORD v50[19]; // [rsp+E0h] [rbp-198h] BYREF
  _OWORD v51[2]; // [rsp+210h] [rbp-68h] BYREF

  v10 = a1;
  v42 = a1;
  Size = (size_t)a5;
  v46 = a1;
  v47 = a3;
  v48 = a7;
  Handle = 0LL;
  v40 = 0LL;
  v43 = 0LL;
  Privileges = 0LL;
  LODWORD(Object) = 0;
  memset(v51, 0, sizeof(v51));
  v41 = 0LL;
  if ( CmpTraceRoutine )
  {
    EtwGetKernelTraceTimestamp((LARGE_INTEGER *)v51, 0x20000u);
  }
  memset(v50, 0, 0x128uLL);
  LODWORD(v50[6]) = -1;
  *((_QWORD *)&v50[9] + 1) = &v50[9];
  *(_QWORD *)&v50[9] = &v50[9];
  memset((char *)&v50[13] + 8, 0, 0x50uLL);
  HIDWORD(v50[1]) = a2 & 0x300;
  v11 = a2 & 0xFFFFFCFF;
  v36 = v11;
  v12 = CmpAcquireShutdownRundown();
  v34 = v12;
  if ( v12 )
  {
    PreviousMode = KeGetCurrentThread()->PreviousMode;
    if ( PreviousMode == 1 )
    {
      if ( a5 )
      {
        v44 = 0LL;
        v14 = 0x7FFFFFFF0000LL;
        if ( Size < 0x7FFFFFFF0000LL )
        {
          v14 = Size;
        }
        v44.m128i_i32[0] = *(_DWORD *)v14;
        v15 = *(_QWORD *)(v14 + 8);
        Src = (void *)v15;
        v44.m128i_i64[1] = v15;
        v43 = v44;
        v16 = _mm_cvtsi128_si32(v44);
        if ( v16 )
        {
          if ( (v15 & 1) != 0 )
          {
            ExRaiseDatatypeMisalignment();
          }
          v14 = v16 + v15;
          if ( v14 > 0x7FFFFFFF0000LL || v16 + v15 < v15 )
          {
            MEMORY[0x7FFFFFFF0000] = 0;
          }
        }
        if ( (v44.m128i_i8[0] & 1) != 0 )
        {
          v24 = -1073741811;
          v12 = v34;
          goto LABEL_45;
        }
        if ( v16 )
        {
          Size = v16;
          TransientPoolWithQuota = (struct _PRIVILEGE_SET *)CmpAllocateTransientPoolWithQuota(v14, v16, 0x78634D43u);
          Privileges = TransientPoolWithQuota;
          if ( !TransientPoolWithQuota )
          {
            v24 = -1073741670;
            v12 = v34;
            goto LABEL_45;
          }
          v23 = TransientPoolWithQuota;
          memmove(TransientPoolWithQuota, Src, Size);
          v43.m128i_i64[1] = (__int64)v23;
          v10 = v42;
        }
      }
      v17 = (__int64)v10;
      if ( (unsigned __int64)v10 >= 0x7FFFFFFF0000LL )
      {
        v17 = 0x7FFFFFFF0000LL;
      }
      *(_QWORD *)v17 = 0LL;
      if ( a7 )
      {
        v18 = (__int64)a7;
        if ( (unsigned __int64)a7 >= 0x7FFFFFFF0000LL )
        {
          v18 = 0x7FFFFFFF0000LL;
        }
        *(_DWORD *)v18 = *(_DWORD *)v18;
      }
      if ( ((unsigned __int8)a3 & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      ObjectName = (unsigned __int64)a3->ObjectName;
      v42 = (HANDLE *)ObjectName;
      v49 = 0LL;
      if ( ObjectName >= 0x7FFFFFFF0000LL )
      {
        ObjectName = 0x7FFFFFFF0000LL;
      }
      v49.m128i_i32[0] = *(_DWORD *)ObjectName;
      v20 = *(_QWORD *)(ObjectName + 8);
      v49.m128i_i64[1] = v20;
      v40 = (UNICODE_STRING)v49;
      v21 = _mm_cvtsi128_si32(v49);
      if ( v21 )
      {
        if ( (v20 & 1) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        if ( v21 + v20 > 0x7FFFFFFF0000LL || v21 + v20 < v20 )
        {
          MEMORY[0x7FFFFFFF0000] = 0;
        }
      }
      if ( (v40.Length & 1) != 0 )
      {
        v24 = -1073741811;
        v12 = v34;
        goto LABEL_45;
      }
      RootDirectory = a3->RootDirectory;
      Handle = RootDirectory;
    }
    else
    {
      if ( a5 )
      {
        v43 = *a5;
      }
      v40 = *a3->ObjectName;
      RootDirectory = a3->RootDirectory;
      Handle = RootDirectory;
    }
    if ( CmpTraceRoutine )
    {
      if ( RootDirectory )
      {
        v31 = KeGetCurrentThread()->PreviousMode;
        Object = 0LL;
        if ( ObReferenceObjectByHandle(Handle, 0, (POBJECT_TYPE)CmKeyObjectType, v31, &Object, 0LL) >= 0 )
        {
          v41 = *((_QWORD *)Object + 1);
          ObfDereferenceObject(Object);
        }
      }
    }
    if ( (a6 & 0x100001F) == a6 )
    {
      DWORD2(v50[1]) = a6;
      LODWORD(v50[0]) = 1;
      *((_QWORD *)&v50[0] + 1) = v43.m128i_i64[1];
      WORD2(v50[0]) = v43.m128i_i16[0];
      *((_QWORD *)&v50[4] + 1) = a8;
      v26 = CmKeyObjectType;
      CurrentSilo = PsGetCurrentSilo();
      v24 = ObOpenObjectByNameEx(
              (__int64)a3,
              (POBJECT_TYPE)v26,
              PreviousMode,
              0LL,
              v11,
              (__int64)v50,
              CurrentSilo,
              &Handle);
      if ( v24 >= 0 )
      {
        *v10 = Handle;
        if ( a7 )
        {
          *a7 = v50[2];
        }
      }
      v12 = v34;
    }
    else
    {
      v24 = -1073741811;
      v12 = v34;
    }
  }
  else
  {
    if ( HvShutdownComplete && (PopShutdownCleanly & 8) != 0 )
    {
      KeBugCheckEx(0x51u, 0xEuLL, 1uLL, (ULONG_PTR)a3, 0LL);
    }
    v24 = -1073741431;
  }
LABEL_45:
  if ( CmpTraceRoutine )
  {
    v32 = v41;
    LOBYTE(v32) = 10;
    CmpTraceRoutine(v32, v51, (unsigned int)v24, 0LL, v41, &v40);
  }
  if ( Privileges )
  {
    CmSiFreeMemory(Privileges);
  }
  if ( *((_QWORD *)&v50[5] + 1) )
  {
    CmpLockRegistry();
    CmpDereferenceKeyControlBlock(*((ULONG_PTR *)&v50[5] + 1));
    CmpUnlockRegistry();
  }
  v28 = *(_QWORD **)&v50[9];
  v29 = **(_QWORD **)&v50[9];
  if ( *(_OWORD **)(*(_QWORD *)&v50[9] + 8LL) != &v50[9] || *(_QWORD *)(v29 + 8) != *(_QWORD *)&v50[9] )
  {
    goto LABEL_72;
  }
  *(_QWORD *)&v50[9] = **(_QWORD **)&v50[9];
  *(_QWORD *)(v29 + 8) = &v50[9];
  if ( v28 != (_QWORD *)&v50[9] )
  {
    while ( 1 )
    {
      CmpFreeExtraParameter(v28);
      v28 = *(_QWORD **)&v50[9];
      v33 = **(_QWORD **)&v50[9];
      if ( *(_OWORD **)(*(_QWORD *)&v50[9] + 8LL) != &v50[9] || *(_QWORD *)(v33 + 8) != *(_QWORD *)&v50[9] )
      {
        break;
      }
      *(_QWORD *)&v50[9] = **(_QWORD **)&v50[9];
      *(_QWORD *)(v33 + 8) = &v50[9];
      if ( v28 == (_QWORD *)&v50[9] )
      {
        goto LABEL_54;
      }
    }
LABEL_72:
    __fastfail(3u);
  }
LABEL_54:
  if ( v12 )
  {
    CmpReleaseShutdownRundown();
  }
  return (unsigned int)v24;
}
