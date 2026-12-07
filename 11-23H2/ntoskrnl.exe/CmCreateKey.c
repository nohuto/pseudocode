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
        ULONG_PTR a3,
        __int64 a4,
        __m128i *a5,
        int a6,
        _DWORD *a7,
        __int64 a8)
{
  HANDLE *v10; // r14
  unsigned int v11; // r12d
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  char v15; // si
  char PreviousMode; // si
  size_t v17; // rcx
  unsigned __int64 v18; // r8
  unsigned __int16 v19; // dx
  __int64 v20; // rax
  __int64 v21; // rcx
  unsigned __int64 v22; // rcx
  unsigned __int64 v23; // rdx
  unsigned __int16 v24; // ax
  struct _PRIVILEGE_SET *TransientPoolWithQuota; // rax
  struct _PRIVILEGE_SET *v26; // r14
  int v27; // ebx
  void *v28; // rax
  POBJECT_TYPE *v29; // rbx
  _EJOB *CurrentSilo; // rax
  _QWORD *v31; // rax
  __int64 v32; // rcx
  KPROCESSOR_MODE v34; // r9
  __int64 v35; // rcx
  __int64 v36; // rcx
  char v37; // [rsp+40h] [rbp-238h]
  HANDLE Handle; // [rsp+48h] [rbp-230h] BYREF
  unsigned int v39; // [rsp+50h] [rbp-228h]
  PVOID Object; // [rsp+58h] [rbp-220h] BYREF
  PPRIVILEGE_SET Privileges; // [rsp+60h] [rbp-218h]
  size_t Size; // [rsp+68h] [rbp-210h]
  __m128i v43; // [rsp+70h] [rbp-208h] BYREF
  __int64 v44; // [rsp+80h] [rbp-1F8h]
  HANDLE *v45; // [rsp+88h] [rbp-1F0h]
  __m128i v46; // [rsp+90h] [rbp-1E8h]
  __m128i v47; // [rsp+A0h] [rbp-1D8h]
  void *Src; // [rsp+B0h] [rbp-1C8h]
  HANDLE *v49; // [rsp+B8h] [rbp-1C0h]
  ULONG_PTR v50; // [rsp+C0h] [rbp-1B8h]
  _DWORD *v51; // [rsp+C8h] [rbp-1B0h]
  __m128i v52; // [rsp+D0h] [rbp-1A8h]
  _OWORD v53[19]; // [rsp+E0h] [rbp-198h] BYREF
  _OWORD v54[2]; // [rsp+210h] [rbp-68h] BYREF

  v10 = a1;
  v45 = a1;
  Size = (size_t)a5;
  v49 = a1;
  v50 = a3;
  v51 = a7;
  Handle = 0LL;
  v43 = 0LL;
  v46 = 0LL;
  Privileges = 0LL;
  LODWORD(Object) = 0;
  memset(v54, 0, sizeof(v54));
  v44 = 0LL;
  if ( CmpTraceRoutine )
  {
    EtwGetKernelTraceTimestamp((LARGE_INTEGER *)v54, 0x20000u);
  }
  memset(v53, 0, 0x128uLL);
  LODWORD(v53[6]) = -1;
  *((_QWORD *)&v53[9] + 1) = &v53[9];
  *(_QWORD *)&v53[9] = &v53[9];
  memset((char *)&v53[13] + 8, 0, 0x50uLL);
  HIDWORD(v53[1]) = a2 & 0x300;
  v11 = a2 & 0xFFFFFCFF;
  v39 = v11;
  v15 = CmpAcquireShutdownRundown(v13, v12, v14);
  v37 = v15;
  if ( v15 )
  {
    PreviousMode = KeGetCurrentThread()->PreviousMode;
    if ( PreviousMode == 1 )
    {
      if ( a5 )
      {
        v47 = 0LL;
        v17 = 0x7FFFFFFF0000LL;
        if ( Size < 0x7FFFFFFF0000LL )
        {
          v17 = Size;
        }
        v47.m128i_i32[0] = *(_DWORD *)v17;
        v18 = *(_QWORD *)(v17 + 8);
        Src = (void *)v18;
        v47.m128i_i64[1] = v18;
        v46 = v47;
        v19 = _mm_cvtsi128_si32(v47);
        if ( v19 )
        {
          if ( (v18 & 1) != 0 )
          {
            ExRaiseDatatypeMisalignment();
          }
          v17 = v19 + v18;
          if ( v17 > 0x7FFFFFFF0000LL || v19 + v18 < v18 )
          {
            MEMORY[0x7FFFFFFF0000] = 0;
          }
        }
        if ( (v47.m128i_i8[0] & 1) != 0 )
        {
          v27 = -1073741811;
          v15 = v37;
          goto LABEL_45;
        }
        if ( v19 )
        {
          Size = v19;
          TransientPoolWithQuota = (struct _PRIVILEGE_SET *)CmpAllocateTransientPoolWithQuota(v17, v19, 0x78634D43u);
          Privileges = TransientPoolWithQuota;
          if ( !TransientPoolWithQuota )
          {
            v27 = -1073741670;
            v15 = v37;
            goto LABEL_45;
          }
          v26 = TransientPoolWithQuota;
          memmove(TransientPoolWithQuota, Src, Size);
          v46.m128i_i64[1] = (__int64)v26;
          v10 = v45;
        }
      }
      v20 = (__int64)v10;
      if ( (unsigned __int64)v10 >= 0x7FFFFFFF0000LL )
      {
        v20 = 0x7FFFFFFF0000LL;
      }
      *(_QWORD *)v20 = 0LL;
      if ( a7 )
      {
        v21 = (__int64)a7;
        if ( (unsigned __int64)a7 >= 0x7FFFFFFF0000LL )
        {
          v21 = 0x7FFFFFFF0000LL;
        }
        *(_DWORD *)v21 = *(_DWORD *)v21;
      }
      if ( (a3 & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v22 = *(_QWORD *)(a3 + 16);
      v45 = (HANDLE *)v22;
      v52 = 0LL;
      if ( v22 >= 0x7FFFFFFF0000LL )
      {
        v22 = 0x7FFFFFFF0000LL;
      }
      v52.m128i_i32[0] = *(_DWORD *)v22;
      v23 = *(_QWORD *)(v22 + 8);
      v52.m128i_i64[1] = v23;
      v43 = v52;
      v24 = _mm_cvtsi128_si32(v52);
      if ( v24 )
      {
        if ( (v23 & 1) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        if ( v24 + v23 > 0x7FFFFFFF0000LL || v24 + v23 < v23 )
        {
          MEMORY[0x7FFFFFFF0000] = 0;
        }
      }
      if ( (v43.m128i_i8[0] & 1) != 0 )
      {
        v27 = -1073741811;
        v15 = v37;
        goto LABEL_45;
      }
      v28 = *(void **)(a3 + 8);
      Handle = v28;
    }
    else
    {
      if ( a5 )
      {
        v46 = *a5;
      }
      v43 = *(__m128i *)*(_QWORD *)(a3 + 16);
      v28 = *(void **)(a3 + 8);
      Handle = v28;
    }
    if ( CmpTraceRoutine )
    {
      if ( v28 )
      {
        v34 = KeGetCurrentThread()->PreviousMode;
        Object = 0LL;
        if ( ObReferenceObjectByHandle(Handle, 0, (POBJECT_TYPE)CmKeyObjectType, v34, &Object, 0LL) >= 0 )
        {
          v44 = *((_QWORD *)Object + 1);
          ObfDereferenceObject(Object);
        }
      }
    }
    if ( (a6 & 0x100001F) == a6 )
    {
      DWORD2(v53[1]) = a6;
      LODWORD(v53[0]) = 1;
      *((_QWORD *)&v53[0] + 1) = v46.m128i_i64[1];
      WORD2(v53[0]) = v46.m128i_i16[0];
      *((_QWORD *)&v53[4] + 1) = a8;
      v29 = CmKeyObjectType;
      CurrentSilo = PsGetCurrentSilo();
      v27 = ObOpenObjectByNameEx(a3, (__int64)v29, PreviousMode, 0LL, v11, (__int64)v53, CurrentSilo, &Handle);
      if ( v27 >= 0 )
      {
        *v10 = Handle;
        if ( a7 )
        {
          *a7 = v53[2];
        }
      }
      v15 = v37;
    }
    else
    {
      v27 = -1073741811;
      v15 = v37;
    }
  }
  else
  {
    if ( HvShutdownComplete && (PopShutdownCleanly & 8) != 0 )
    {
      KeBugCheckEx(0x51u, 0xEuLL, 1uLL, a3, 0LL);
    }
    v27 = -1073741431;
  }
LABEL_45:
  if ( CmpTraceRoutine )
  {
    v35 = v44;
    LOBYTE(v35) = 10;
    CmpTraceRoutine(v35, v54, (unsigned int)v27, 0LL, v44, &v43);
  }
  if ( Privileges )
  {
    CmSiFreeMemory(Privileges);
  }
  if ( *((_QWORD *)&v53[5] + 1) )
  {
    CmpLockRegistry();
    CmpDereferenceKeyControlBlock(*((ULONG_PTR *)&v53[5] + 1));
    CmpUnlockRegistry();
  }
  v31 = *(_QWORD **)&v53[9];
  v32 = **(_QWORD **)&v53[9];
  if ( *(_OWORD **)(*(_QWORD *)&v53[9] + 8LL) != &v53[9] || *(_QWORD *)(v32 + 8) != *(_QWORD *)&v53[9] )
  {
    goto LABEL_72;
  }
  *(_QWORD *)&v53[9] = **(_QWORD **)&v53[9];
  *(_QWORD *)(v32 + 8) = &v53[9];
  if ( v31 != (_QWORD *)&v53[9] )
  {
    while ( 1 )
    {
      CmpFreeExtraParameter(v31);
      v31 = *(_QWORD **)&v53[9];
      v36 = **(_QWORD **)&v53[9];
      if ( *(_OWORD **)(*(_QWORD *)&v53[9] + 8LL) != &v53[9] || *(_QWORD *)(v36 + 8) != *(_QWORD *)&v53[9] )
      {
        break;
      }
      *(_QWORD *)&v53[9] = **(_QWORD **)&v53[9];
      *(_QWORD *)(v36 + 8) = &v53[9];
      if ( v31 == (_QWORD *)&v53[9] )
      {
        goto LABEL_54;
      }
    }
LABEL_72:
    __fastfail(3u);
  }
LABEL_54:
  if ( v15 )
  {
    CmpReleaseShutdownRundown();
  }
  return (unsigned int)v27;
}
