/*
 * XREFs of InetTlNotifyAttachClient
 * Callers:
 *     <none>
 * Callees:
 *     InetCreateClient
 *     InetDereferenceClient
 */

__int64 __fastcall InetTlNotifyAttachClient(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        volatile signed __int32 **a6,
        __int64 *a7)
{
  __int64 v7; // rdi
  volatile signed __int32 *Pool2; // rax
  volatile signed __int32 *v11; // rbx
  __int64 v12; // rdx
  int Client; // edi
  int v15[6]; // [rsp+30h] [rbp-18h] BYREF

  v7 = a2 - 24;
  Pool2 = (volatile signed __int32 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, *(unsigned int *)(a2 - 24 + 112), 'lTnI');
  v11 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  *(_QWORD *)v15 = a4;
  *a6 = Pool2;
  v12 = *(_QWORD *)(v7 + 104);
  *a7 = v12;
  *(_QWORD *)&v15[2] = a5;
  Client = InetCreateClient(v7, v12, (__int128 *)v15, a1, Pool2);
  if ( Client < 0 )
  {
    ExFreePoolWithTag((PVOID)v11, 0);
  }
  else
  {
    InetDereferenceClient((__int64)v11);
  }
  return (unsigned int)Client;
}
