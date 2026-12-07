/*
 * XREFs of CreateUdpConnectRedirectCallbackContext
 * Callers:
 *     UdpConnectRedirect
 * Callees:
 *     memmove
 */

__int64 __fastcall CreateUdpConnectRedirectCallbackContext(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  _QWORD *Pool2; // rax
  _QWORD *v8; // rdi
  SIZE_T v9; // rdx
  PVOID v10; // rax

  v3 = 0;
  *(_QWORD *)a1 = 0LL;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'truC');
  *(_QWORD *)a1 = Pool2;
  v8 = Pool2;
  if ( !Pool2 )
  {
    return (unsigned int)-1073741801;
  }
  v9 = *(_QWORD *)(a2 + 40);
  if ( !v9 )
  {
    goto LABEL_5;
  }
  v10 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v9, 'truC');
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
  {
    ExFreePoolWithTag(v8, 'truC');
  }
  return v3;
}
