/*
 * XREFs of ndisCoOidRequestToRequest
 * Callers:
 *     NdisCoOidRequest
 *     NdisMCmOidRequest
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall ndisCoOidRequestToRequest(
        __int64 (__fastcall **a1)(__int64, __int64, __int64, PVOID),
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  _DWORD *Pool2; // rax
  void *v10; // rbx
  unsigned int v11; // esi
  int v12; // edx
  int v13; // edx
  _DWORD *v14; // r14
  int *v15; // r15
  int v16; // ecx

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xB0uLL, 'erDN');
  v10 = Pool2;
  if ( Pool2 )
  {
    Pool2[6] |= 0x400u;
    *((_QWORD *)Pool2 + 1) = a5;
    v12 = *(_DWORD *)(a5 + 4);
    Pool2[8] = v12;
    if ( v12 )
    {
      v13 = v12 - 1;
      if ( !v13 )
      {
        v14 = Pool2 + 15;
        Pool2[10] = *(_DWORD *)(a5 + 32);
        v15 = Pool2 + 16;
        *((_QWORD *)Pool2 + 6) = *(_QWORD *)(a5 + 40);
        Pool2[14] = *(_DWORD *)(a5 + 48);
        Pool2[15] = *(_DWORD *)(a5 + 52);
        Pool2[16] = *(_DWORD *)(a5 + 56);
LABEL_9:
        v11 = (*a1)(a2, a3, a4, Pool2);
        if ( v11 == 259 )
        {
          return v11;
        }
        v16 = *v15;
        *(_DWORD *)(a5 + 52) = *v14;
        *(_DWORD *)(a5 + 56) = v16;
LABEL_11:
        ExFreePoolWithTag(v10, 0);
        return v11;
      }
      if ( v13 == 11 )
      {
        v11 = -1073741637;
        goto LABEL_11;
      }
    }
    v15 = Pool2 + 16;
    Pool2[10] = *(_DWORD *)(a5 + 32);
    v14 = Pool2 + 15;
    *((_QWORD *)Pool2 + 6) = *(_QWORD *)(a5 + 40);
    Pool2[14] = *(_DWORD *)(a5 + 48);
    Pool2[15] = *(_DWORD *)(a5 + 52);
    Pool2[16] = *(_DWORD *)(a5 + 56);
    goto LABEL_9;
  }
  return (unsigned int)-1073741670;
}
