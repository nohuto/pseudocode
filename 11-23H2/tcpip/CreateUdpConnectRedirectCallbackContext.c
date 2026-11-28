/*
 * XREFs of CreateUdpConnectRedirectCallbackContext @ 0x1C005BB94
 * Callers:
 *     UdpConnectRedirect @ 0x1C005B9BC (UdpConnectRedirect.c)
 * Callees:
 *     memmove @ 0x1C00D4E40 (memmove.c)
 */

__int64 __fastcall CreateUdpConnectRedirectCallbackContext(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 Pool2; // rax
  _QWORD *v8; // rdi
  __int64 v9; // rdx
  void *v10; // rax

  v3 = 0;
  *(_QWORD *)a1 = 0LL;
  Pool2 = ExAllocatePool2(64LL, 32LL, 1953658179LL);
  *(_QWORD *)a1 = Pool2;
  v8 = (_QWORD *)Pool2;
  if ( !Pool2 )
    return (unsigned int)-1073741801;
  v9 = *(_QWORD *)(a2 + 40);
  if ( !v9 )
    goto LABEL_5;
  v10 = (void *)ExAllocatePool2(66LL, v9, 1953658179LL);
  v8 = *(_QWORD **)a1;
  *(_QWORD *)(*(_QWORD *)a1 + 16LL) = v10;
  if ( v10 )
  {
    memmove(v10, *(const void **)(a2 + 32), *(_QWORD *)(a2 + 40));
LABEL_5:
    *v8 = *(_QWORD *)a2;
    v8[1] = *(_QWORD *)(a2 + 8);
    v8[3] = a3;
    return v3;
  }
  v3 = -1073741801;
  if ( v8 )
    ExFreePoolWithTag(v8, 0x74727543u);
  return v3;
}
