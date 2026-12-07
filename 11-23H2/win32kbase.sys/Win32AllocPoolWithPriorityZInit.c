/*
 * XREFs of Win32AllocPoolWithPriorityZInit
 * Callers:
 *     <none>
 * Callees:
 *     NSInstrumentation::CLeakTrackingAllocator::AllocateCommon__lambda_70f2a9c1e788ab7a3937d193d982bb8e___
 */

PVOID __fastcall Win32AllocPoolWithPriorityZInit(__int64 a1, unsigned __int64 a2, unsigned int a3, int a4)
{
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF
  int *v6; // [rsp+30h] [rbp-18h]
  __int64 v7; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v8; // [rsp+60h] [rbp+18h] BYREF
  int v9; // [rsp+68h] [rbp+20h] BYREF

  v9 = a4;
  *(_QWORD *)&v5 = &v7;
  v7 = a1;
  *((_QWORD *)&v5 + 1) = &v8;
  v6 = &v9;
  v8 = a3;
  return NSInstrumentation::CLeakTrackingAllocator::AllocateCommon__lambda_70f2a9c1e788ab7a3937d193d982bb8e___(
           gpLeakTrackingAllocator,
           a2,
           a3,
           &v5);
}
