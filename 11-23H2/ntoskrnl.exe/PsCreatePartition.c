/*
 * XREFs of PsCreatePartition
 * Callers:
 *     MiInitializePartitionSpecialPurposeMemory
 *     NtCreatePartition
 *     PspInitializeSystemPartitionPhase0
 * Callees:
 *     ObCloseHandle
 *     PsDereferencePartition
 *     PspAllocatePartition
 *     PsReferencePartitionByHandle
 *     SeSinglePrivilegeCheck
 */

__int64 __fastcall PsCreatePartition(
        unsigned __int64 a1,
        HANDLE *a2,
        ACCESS_MASK a3,
        __int64 a4,
        KPROCESSOR_MODE PreviousMode,
        int a6)
{
  HANDLE *p_Handle; // r14
  int v11; // edi
  __int64 v13; // rcx
  HANDLE Handle; // [rsp+48h] [rbp-40h] BYREF
  void *v15; // [rsp+50h] [rbp-38h] BYREF
  __int64 v16[3]; // [rsp+58h] [rbp-30h] BYREF

  v15 = 0LL;
  Handle = 0LL;
  v16[0] = 0LL;
  if ( !PreviousMode )
  {
    goto LABEL_22;
  }
  v13 = 0x7FFFFFFF0000LL;
  if ( (unsigned __int64)a2 < 0x7FFFFFFF0000LL )
  {
    v13 = (__int64)a2;
  }
  *(_QWORD *)v13 = *(_QWORD *)v13;
  if ( a6 )
  {
    v11 = -1073741811;
  }
  else
  {
LABEL_22:
    if ( SeSinglePrivilegeCheck(SeLockMemoryPrivilege, PreviousMode) )
    {
      if ( !a1 || (v11 = PsReferencePartitionByHandle(a1, 2, PreviousMode, 1883468624, v16), v11 >= 0) )
      {
        p_Handle = &Handle;
        if ( (a6 & 1) != 0 )
        {
          p_Handle = 0LL;
        }
        v11 = PspAllocatePartition(a4, a3, PreviousMode, v16[0], a6, &v15, (__int64)p_Handle);
        if ( v11 >= 0 )
        {
          if ( p_Handle )
          {
            PsDereferencePartition((__int64)v15);
            *a2 = Handle;
          }
          else
          {
            PspSystemPartition = v15;
          }
        }
      }
    }
    else
    {
      v11 = -1073741727;
    }
  }
  if ( v16[0] )
  {
    PsDereferencePartition(v16[0]);
  }
  return (unsigned int)v11;
}
