/*
 * XREFs of GetIoRingInfo @ 0x1801334E0
 * Callers:
 *     <none>
 * Callees:
 *     _anonymous_namespace_::VerifyValidIoRingHandle @ 0x180103150 (_anonymous_namespace_--VerifyValidIoRingHandle.c)
 */

__int64 __fastcall GetIoRingInfo(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  int v5; // ecx
  int v6; // edx
  __int64 v7; // [rsp+40h] [rbp+18h]

  result = anonymous_namespace_::VerifyValidIoRingHandle(a1);
  if ( (int)result >= 0 )
  {
    v5 = *(_DWORD *)(a1 + 20);
    v6 = *(_DWORD *)(a1 + 28);
    v7 = *(_QWORD *)(a1 + 12);
    *(_DWORD *)a2 = *(_DWORD *)(a1 + 8);
    *(_QWORD *)(a2 + 4) = v7;
    result = 0LL;
    *(_DWORD *)(a2 + 12) = v5;
    *(_DWORD *)(a2 + 16) = v6;
  }
  return result;
}
