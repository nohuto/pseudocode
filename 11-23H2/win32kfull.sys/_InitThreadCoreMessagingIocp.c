/*
 * XREFs of _InitThreadCoreMessagingIocp
 * Callers:
 *     NtUserInitThreadCoreMessagingIocp
 * Callees:
 *     UserSetLastError
 */

__int64 __fastcall InitThreadCoreMessagingIocp(__int64 a1)
{
  __int64 v1; // rdi
  int v4; // ecx
  _QWORD v5[2]; // [rsp+20h] [rbp-48h] BYREF
  OBJECT_ATTRIBUTES v6; // [rsp+30h] [rbp-38h] BYREF

  v1 = 0LL;
  *(&v6.Length + 1) = 0;
  *(&v6.Attributes + 1) = 0;
  if ( gptiCurrent != *(_QWORD *)(a1 + 16) )
  {
    v4 = 5;
LABEL_9:
    UserSetLastError(v4);
    return v1;
  }
  if ( *(_QWORD *)(gptiCurrent + 1512LL) )
  {
    v4 = 1247;
    goto LABEL_9;
  }
  v6.Length = 48;
  v6.RootDirectory = 0LL;
  v6.Attributes = OBJ_KERNEL_HANDLE;
  v6.ObjectName = 0LL;
  *(_OWORD *)&v6.SecurityDescriptor = 0LL;
  if ( ZwAllocateReserveObject((PHANDLE)(gptiCurrent + 1504LL), &v6, MemoryReserveIoCompletion) < 0 )
  {
    UserSetLastError(14);
    *(_QWORD *)(gptiCurrent + 1504LL) = 0LL;
  }
  else
  {
    v1 = *(_QWORD *)(gptiCurrent + 1480LL);
    if ( v1 )
    {
      v5[0] = gptiCurrent + 1512LL;
      v5[1] = a1;
      HMAssignmentLock((__int64)v5, 0LL);
    }
  }
  return v1;
}
