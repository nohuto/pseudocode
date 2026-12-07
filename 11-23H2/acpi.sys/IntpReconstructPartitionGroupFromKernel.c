/*
 * XREFs of IntpReconstructPartitionGroupFromKernel
 * Callers:
 *     IntPartArbInit
 * Callees:
 *     __security_check_cookie
 *     IntpAllocateGroupContext
 *     RtlNumberOfSetBitsUlongPtr_0
 */

__int64 __fastcall IntpReconstructPartitionGroupFromKernel(__int64 a1, char **a2)
{
  int InterruptPartitionCount; // eax
  __int64 v4; // rcx
  int InterruptPartitionInformation; // edi
  unsigned __int8 v6; // r14
  char *GroupContext; // rsi
  unsigned __int8 v8; // bp
  __int64 v9; // rbx
  int v11; // [rsp+20h] [rbp-38h] BYREF
  ULONG_PTR Target[2]; // [rsp+28h] [rbp-30h] BYREF

  v11 = 0;
  *(_OWORD *)Target = 0LL;
  InterruptPartitionCount = KeQueryInterruptPartitionCount(0LL, (__int64)&v11);
  InterruptPartitionInformation = InterruptPartitionCount;
  if ( InterruptPartitionCount != 259 && InterruptPartitionCount >= 0 )
  {
    v6 = v11;
    GroupContext = IntpAllocateGroupContext(v4, v11);
    if ( GroupContext )
    {
      v8 = 0;
      if ( v6 )
      {
        while ( 1 )
        {
          InterruptPartitionInformation = KeQueryInterruptPartitionInformation(0LL, v8, (__int64)Target);
          if ( InterruptPartitionInformation < 0 )
          {
            break;
          }
          v9 = 2LL * v8;
          *(_QWORD *)&GroupContext[16 * v8++ + 16] = Target[0];
          GroupContext[8 * v9 + 9] = RtlNumberOfSetBitsUlongPtr_0(Target[0]);
          if ( v8 >= v6 )
          {
            goto LABEL_8;
          }
        }
        ExFreePoolWithTag(GroupContext, 0);
      }
      else
      {
LABEL_8:
        *a2 = GroupContext;
      }
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return (unsigned int)InterruptPartitionInformation;
}
