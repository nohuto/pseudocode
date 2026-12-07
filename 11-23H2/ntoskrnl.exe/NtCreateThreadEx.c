/*
 * XREFs of NtCreateThreadEx
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     memset
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     PspBuildCreateProcessContext
 *     PspCreateThread
 *     PspCreateUserContext
 *     PspDeleteCreateProcessContext
 *     RtlGetExtendedContextLength2
 *     RtlInitializeExtendedContext2
 */

NTSTATUS NtCreateThreadEx(
        PHANDLE ThreadHandle,
        ACCESS_MASK DesiredAccess,
        PCOBJECT_ATTRIBUTES ObjectAttributes,
        HANDLE ProcessHandle,
        PUSER_THREAD_START_ROUTINE StartRoutine,
        PVOID Argument,
        ULONG CreateFlags,
        SIZE_T ZeroBits,
        SIZE_T StackSize,
        SIZE_T MaximumStackSize,
        PPS_ATTRIBUTE_LIST AttributeList)
{
  char *v13; // r14
  ULONG *v14; // rdi
  NTSTATUS result; // eax
  void *v16; // rbx
  ULONG64 v17; // r12
  unsigned __int64 v18; // rax
  void *v19; // rsp
  PUSER_THREAD_START_ROUTINE v20; // r12
  NTSTATUS Thread; // ebx
  __int64 v22; // rcx
  ULONG v23[20]; // [rsp+50h] [rbp-70h] BYREF
  char v24; // [rsp+A0h] [rbp-20h] BYREF
  SIZE_T v25; // [rsp+A8h] [rbp-18h]
  SIZE_T v26; // [rsp+B0h] [rbp-10h]
  SIZE_T v27; // [rsp+B8h] [rbp-8h]
  ULONG ContextLength; // [rsp+C0h] [rbp+0h] BYREF
  ULONG ContextFlags[2]; // [rsp+C8h] [rbp+8h] BYREF
  ACCESS_MASK v30; // [rsp+D0h] [rbp+10h]
  PUSER_THREAD_START_ROUTINE v31; // [rsp+D8h] [rbp+18h]
  PVOID v32; // [rsp+E0h] [rbp+20h]
  ULONG *v33; // [rsp+E8h] [rbp+28h]
  PCONTEXT_EX ContextEx; // [rsp+F0h] [rbp+30h] BYREF
  __int64 v35; // [rsp+F8h] [rbp+38h]
  PCOBJECT_ATTRIBUTES v36; // [rsp+100h] [rbp+40h]
  __int64 v37[64]; // [rsp+110h] [rbp+50h] BYREF

  v36 = ObjectAttributes;
  v30 = DesiredAccess;
  v31 = StartRoutine;
  v32 = Argument;
  *(_WORD *)((char *)v37 + 1) = 0;
  BYTE3(v37[0]) = 0;
  *(_QWORD *)ContextFlags = 0LL;
  ContextEx = 0LL;
  ContextLength = 0;
  v33 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  if ( (CreateFlags & 0xFFFFFF80) != 0 )
  {
    return STATUS_INVALID_PARAMETER_7;
  }
  if ( KeGetCurrentThread()->PreviousMode )
  {
    v22 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)ThreadHandle < 0x7FFFFFFF0000LL )
    {
      v22 = (__int64)ThreadHandle;
    }
    *(_QWORD *)v22 = *(_QWORD *)v22;
  }
  memset(v37, 0, 0x1F8uLL);
  if ( !AttributeList
    || (result = PspBuildCreateProcessContext(
                   &AttributeList->TotalLength,
                   KeGetCurrentThread()->PreviousMode,
                   1,
                   (__int64)v37),
        result >= 0) )
  {
    result = ObpReferenceObjectByHandleWithTag(
               (ULONG_PTR)ProcessHandle,
               2,
               (__int64)PsProcessType,
               KeGetCurrentThread()->PreviousMode,
               'rCsP',
               ContextFlags,
               0LL,
               0LL);
    if ( result >= 0 )
    {
      v16 = *(void **)ContextFlags;
      if ( (*(_BYTE *)(*(_QWORD *)ContextFlags + 992LL) & 1) != 0 )
      {
        v20 = v31;
      }
      else
      {
        v13 = &v24;
        v24 = 0;
        v26 = StackSize;
        v27 = MaximumStackSize;
        v25 = ZeroBits;
        v33 = v23;
        memset(v23, 0, 0x48uLL);
        v17 = (*(_DWORD *)(*(_QWORD *)ContextFlags + 2516LL) & 0x4000) != 0 ? 0x800 : 0;
        ContextFlags[0] = (*(_DWORD *)(*(_QWORD *)ContextFlags + 2516LL) & 0x4000) != 0 ? 1048651 : 1048587;
        v35 = qword_140D1F330;
        RtlGetExtendedContextLength2(ContextFlags[0], &ContextLength, (unsigned int)v17);
        v18 = ContextLength + 15LL;
        if ( v18 <= ContextLength )
        {
          v18 = 0xFFFFFFFFFFFFFF0LL;
        }
        v19 = alloca(v18 & 0xFFFFFFFFFFFFFFF0uLL);
        v14 = v23;
        memset(v23, 0, ContextLength);
        RtlInitializeExtendedContext2((PCONTEXT)v23, ContextFlags[0], &ContextEx, v17);
        v20 = v31;
        PspCreateUserContext((__int64)v23, 1, v35, (__int64)v31, (__int64)v32);
      }
      ObfDereferenceObjectWithTag(v16, 'rCsP');
      Thread = PspCreateThread(
                 (__int64)ThreadHandle,
                 v30,
                 (ULONG_PTR)v36,
                 (__int64)ProcessHandle,
                 0LL,
                 (__int64)v37,
                 v37[2],
                 (__int64)v14,
                 v33,
                 CreateFlags,
                 (__int64)v20,
                 (__int64)v32,
                 (__int64)v13);
      PspDeleteCreateProcessContext((__int64)v37);
      return Thread;
    }
  }
  return result;
}
