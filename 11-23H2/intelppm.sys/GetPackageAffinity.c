/*
 * XREFs of GetPackageAffinity
 * Callers:
 *     HwDebugCreateRegisterGroup
 *     InitCpcStatesInternal
 * Callees:
 *     <none>
 */

__int64 __fastcall GetPackageAffinity(__int64 a1, __int64 a2)
{
  NTSTATUS v4; // ebx
  PVOID Pool2; // rsi
  unsigned int v6; // ebp
  _QWORD *v7; // rdi
  unsigned __int16 i; // r14
  __int64 v10; // rax
  ULONG ReturnLength; // [rsp+80h] [rbp+18h] BYREF
  int InputBuffer; // [rsp+88h] [rbp+20h] BYREF

  KeReinitializeAffinityEx(a2);
  ReturnLength = 0;
  InputBuffer = 3;
  v4 = NtQuerySystemInformationEx(
         SystemLogicalProcessorAndGroupInformation,
         &InputBuffer,
         (ULONG)4,
         0LL,
         (ULONG)0,
         &ReturnLength);
  if ( v4 == STATUS_INFO_LENGTH_MISMATCH && ReturnLength )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)ReturnLength, (ULONG)1919119952);
    if ( Pool2 )
    {
      InputBuffer = 3;
      v4 = NtQuerySystemInformationEx(
             SystemLogicalProcessorAndGroupInformation,
             &InputBuffer,
             (ULONG)4,
             Pool2,
             ReturnLength,
             &ReturnLength);
      if ( v4 >= 0 && ReturnLength )
      {
        v6 = 0;
        v7 = Pool2;
        v4 = STATUS_NOT_FOUND;
        while ( 1 )
        {
          for ( i = 0; i < *((_WORD *)v7 + 15); ++i )
          {
            KeAddGroupAffinityEx(a2, LOWORD(v7[2 * i + 5]), v7[2 * i + 4]);
          }
          if ( (unsigned int)KeCheckProcessorAffinityEx(a2, *(unsigned int *)(a1 + 56)) )
          {
            break;
          }
          v10 = *((unsigned int *)v7 + 1);
          v6 += v10;
          v7 = (_QWORD *)((char *)v7 + v10);
          KeReinitializeAffinityEx(a2);
          if ( v6 >= ReturnLength )
          {
            goto LABEL_11;
          }
        }
        v4 = 0;
      }
LABEL_11:
      ExFreePoolWithTag(Pool2, (ULONG)1919119952);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return (unsigned int)v4;
}
