/*
 * XREFs of ?ConvertHandleAndVerifyLoc@@YAPEAXPEAX@Z
 * Callers:
 *     xxxSafeLoadKeyboardLayoutEx
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     __security_check_cookie
 *     _wcsnicmp
 *     GetWindowsDirectoryDevicePath
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 */

HANDLE __fastcall ConvertHandleAndVerifyLoc(HANDLE Handle)
{
  NSInstrumentation::CLeakTrackingAllocator *v1; // rdi
  int v2; // eax
  PVOID v4; // rsi
  __int64 Pool2; // rbx
  NTSTATUS v6; // eax
  const WCHAR *v7; // rdx
  WCHAR *v8; // rdx
  WCHAR *v9; // rcx
  NTSTATUS v10; // eax
  HANDLE v11; // rdx
  _QWORD *v13; // rax
  POOL_FLAGS v14; // r10
  __int16 ProcessMachine; // ax
  ULONG Destination; // [rsp+68h] [rbp-A0h] BYREF
  UNICODE_STRING Destination_8; // [rsp+70h] [rbp-98h] BYREF
  HANDLE FileHandle; // [rsp+80h] [rbp-88h] BYREF
  PVOID Object[2]; // [rsp+88h] [rbp-80h] BYREF
  ULONG ReturnLength; // [rsp+98h] [rbp-70h] BYREF
  __int64 v21; // [rsp+A0h] [rbp-68h] BYREF
  SIZE_T v22; // [rsp+A8h] [rbp-60h] BYREF
  UNICODE_STRING DestinationString; // [rsp+B0h] [rbp-58h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+C0h] [rbp-48h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+F0h] [rbp-18h] BYREF
  __m128i BackTrace[10]; // [rsp+108h] [rbp+0h] BYREF
  _OBJECT_NAME_INFORMATION ObjectNameInfo; // [rsp+1A8h] [rbp+A0h] BYREF

  v1 = gpLeakTrackingAllocator;
  FileHandle = 0LL;
  ReturnLength = 0;
  v22 = 520LL;
  v2 = *(_DWORD *)gpLeakTrackingAllocator;
  Destination = 1651209045;
  v21 = 260LL;
  v4 = 0LL;
  Destination_8 = 0LL;
  if ( !v2 )
  {
    Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, 0x208uLL, 'bksU');
    if ( Pool2 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v1 + 14);
    }
    goto LABEL_4;
  }
  if ( v2 != 1 )
  {
    if ( v2 == 2 )
    {
      Object[0] = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(
              gpLeakTrackingAllocator,
              1651209045,
              (unsigned __int64 *)Object) )
      {
        Object[0] = &v21;
        Object[1] = &Destination;
        Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                           (__int64)v1,
                           (__int64)Object,
                           &v22);
        goto LABEL_4;
      }
      Pool2 = (__int64)ExAllocatePool2(v14, 0x218uLL, 'bksU');
      if ( Pool2 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)v1 + 16);
        NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
        if ( (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                 (__int64)v1,
                 (unsigned __int64 *)Pool2,
                 (__int64)Object[0],
                 BackTrace) )
          {
            Pool2 += 16LL;
            goto LABEL_4;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                    (__int64)v1,
                    Pool2,
                    (__int64)Object[0],
                    BackTrace) )
        {
          goto LABEL_4;
        }
        _InterlockedIncrement64((volatile signed __int64 *)v1 + 17);
        _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
      }
    }
LABEL_34:
    Pool2 = 0LL;
    goto LABEL_4;
  }
  if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x626B7355u) )
  {
    goto LABEL_34;
  }
  v13 = ExAllocatePool2((POOL_FLAGS)(v21 & 0xFFFFFFFFFFFFFFFDuLL), 0x218uLL, Destination);
  Pool2 = (__int64)v13;
  if ( !v13
    || (_InterlockedIncrement64((volatile signed __int64 *)v1 + 14),
        *v13 = 1651209045LL,
        Pool2 = (__int64)(v13 + 2),
        v13 == (_QWORD *)-16LL) )
  {
    NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
      *((NSInstrumentation::CPointerHashTable **)v1 + 1),
      0x626B7355uLL);
  }
LABEL_4:
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  DestinationString = 0LL;
  IoStatusBlock = 0LL;
  if ( !Pool2 )
  {
    return FileHandle;
  }
  if ( Handle )
  {
    Object[0] = 0LL;
    v6 = ObReferenceObjectByHandle(Handle, 1u, (POBJECT_TYPE)IoFileObjectType, 1, Object, 0LL);
    v4 = Object[0];
    if ( v6 >= 0 && ObQueryNameString(Object[0], &ObjectNameInfo, 0x218u, &ReturnLength) >= 0 )
    {
      Destination_8.Buffer = (PWCH)Pool2;
      *(_DWORD *)&Destination_8.Length = 34078720;
      if ( (int)GetWindowsDirectoryDevicePath(&Destination_8) >= 0 )
      {
        if ( (*((_DWORD *)gptiCurrent + 124) & 0x100) == 0 )
        {
LABEL_10:
          v7 = L"\\system32\\";
          goto LABEL_11;
        }
        ProcessMachine = PsWow64GetProcessMachine(**((_QWORD **)gptiCurrent + 54));
        if ( ProcessMachine == 332 )
        {
          v7 = L"\\SysWoW64\\";
        }
        else
        {
          if ( ProcessMachine != 452 )
          {
            goto LABEL_10;
          }
          v7 = L"\\SysArm32\\";
        }
LABEL_11:
        RtlAppendUnicodeToString(&Destination_8, v7);
        if ( !wcsnicmp(ObjectNameInfo.Name.Buffer, Destination_8.Buffer, (unsigned __int64)Destination_8.Length >> 1) )
        {
          v8 = &ObjectNameInfo.Name.Buffer[(unsigned __int64)Destination_8.Length >> 1];
          v9 = &v8[(unsigned int)((ObjectNameInfo.Name.Length - (unsigned __int64)Destination_8.Length) >> 1)];
          while ( v8 < v9 )
          {
            if ( *v8 == 92 )
            {
              goto LABEL_19;
            }
            ++v8;
          }
          RtlInitUnicodeString(&DestinationString, ObjectNameInfo.Name.Buffer);
          ObjectAttributes.Length = 48;
          ObjectAttributes.RootDirectory = 0LL;
          ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
          ObjectAttributes.ObjectName = &DestinationString;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          v10 = ZwCreateFile(
                  &FileHandle,
                  FILE_READ_DATA,
                  &ObjectAttributes,
                  &IoStatusBlock,
                  0LL,
                  0,
                  FILE_SHARE_READ,
                  FILE_OPEN,
                  FILE_SEQUENTIAL_ONLY|FILE_SYNCHRONOUS_IO_NONALERT,
                  0LL,
                  0);
          v11 = FileHandle;
          if ( v10 < 0 )
          {
            v11 = 0LL;
          }
          FileHandle = v11;
        }
      }
    }
  }
LABEL_19:
  NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)Pool2);
  if ( v4 )
  {
    ObfDereferenceObject(v4);
  }
  return FileHandle;
}
