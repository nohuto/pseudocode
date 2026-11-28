/*
 * XREFs of sub_1800EA118 @ 0x1800EA118
 * Callers:
 *     sub_1800EB1A0 @ 0x1800EB1A0 (sub_1800EB1A0.c)
 *     sub_1800EB1C0 @ 0x1800EB1C0 (sub_1800EB1C0.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1800E5834 @ 0x1800E5834 (sub_1800E5834.c)
 *     sub_1800F0084 @ 0x1800F0084 (sub_1800F0084.c)
 *     sub_1800FD3C0 @ 0x1800FD3C0 (sub_1800FD3C0.c)
 */

__int64 __fastcall sub_1800EA118(WNF_STATE_NAME a1, __int64 a2, _QWORD *a3)
{
  NTSTATUS v5; // eax
  __int64 v6; // rdx
  unsigned __int64 v8; // rbx
  unsigned __int64 i; // rcx
  ULONG ChangeStamp; // [rsp+30h] [rbp-20h] BYREF
  ULONG BufferSize; // [rsp+34h] [rbp-1Ch] BYREF
  WNF_STATE_NAME StateName; // [rsp+38h] [rbp-18h] BYREF
  void *retaddr; // [rsp+68h] [rbp+18h]

  StateName = a1;
  sub_1800E5834(a2);
  ChangeStamp = 0;
  BufferSize = 0;
  v5 = NtQueryWnfStateData(&StateName, 0LL, 0LL, &ChangeStamp, 0LL, &BufferSize);
  if ( v5 != -1073741789 && v5 < 0 )
  {
    v6 = 57LL;
    return sub_1800FD3C0(retaddr, v6, "mincore\\featuretuning\\inc\\fc_util.h", (unsigned int)v5);
  }
  if ( BufferSize )
  {
    if ( (BufferSize & 3) != 0 )
      return 2147942487LL;
    v8 = (unsigned __int64)BufferSize >> 2;
    if ( v8 > *(_QWORD *)(a2 + 8) && !(unsigned __int8)sub_1800F0084(a2, (unsigned __int64)BufferSize >> 2) )
    {
      sub_180013598((int)retaddr, 72, (int)"mincore\\featuretuning\\inc\\fc_util.h", -2147024882);
      return 2147942414LL;
    }
    for ( i = *(_QWORD *)(a2 + 16); i < v8; ++i )
      *(_DWORD *)(*(_QWORD *)a2 + 4 * i) = 0;
    *(_QWORD *)(a2 + 16) = v8;
    v5 = NtQueryWnfStateData(&StateName, 0LL, 0LL, &ChangeStamp, *(PVOID *)a2, &BufferSize);
    if ( v5 < 0 )
    {
      v6 = 73LL;
      return sub_1800FD3C0(retaddr, v6, "mincore\\featuretuning\\inc\\fc_util.h", (unsigned int)v5);
    }
  }
  *a3 = ChangeStamp;
  return 0LL;
}
