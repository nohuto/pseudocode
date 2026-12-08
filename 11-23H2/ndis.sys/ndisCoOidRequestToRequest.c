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
        PNDIS_OID_REQUEST a5)
{
  UINT *Pool2; // rax
  UINT *v10; // rbx
  unsigned int v11; // esi
  NDIS_REQUEST_TYPE RequestType; // edx
  __int32 v13; // edx
  UINT *v14; // r14
  UINT *v15; // r15
  UINT v16; // ecx

  Pool2 = (UINT *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xB0uLL, 'erDN');
  v10 = Pool2;
  if ( Pool2 )
  {
    Pool2[6] |= 0x400u;
    *((_QWORD *)Pool2 + 1) = a5;
    RequestType = a5->RequestType;
    Pool2[8] = RequestType;
    if ( RequestType )
    {
      v13 = RequestType - 1;
      if ( !v13 )
      {
        v14 = Pool2 + 15;
        Pool2[10] = a5->DATA.QUERY_INFORMATION.Oid;
        v15 = Pool2 + 16;
        *((_OWORD *)Pool2 + 3) = *(_OWORD *)&a5->DATA.METHOD_INFORMATION.InformationBuffer;
        Pool2[16] = a5->DATA.QUERY_INFORMATION.BytesNeeded;
LABEL_9:
        v11 = (*a1)(a2, a3, a4, Pool2);
        if ( v11 == 259 )
        {
          return v11;
        }
        v16 = *v15;
        a5->DATA.QUERY_INFORMATION.BytesWritten = *v14;
        a5->DATA.QUERY_INFORMATION.BytesNeeded = v16;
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
    Pool2[10] = a5->DATA.QUERY_INFORMATION.Oid;
    v14 = Pool2 + 15;
    *((_OWORD *)Pool2 + 3) = *(_OWORD *)&a5->DATA.METHOD_INFORMATION.InformationBuffer;
    Pool2[16] = a5->DATA.QUERY_INFORMATION.BytesNeeded;
    goto LABEL_9;
  }
  return (unsigned int)-1073741670;
}
