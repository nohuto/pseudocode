/*
 * XREFs of Ipv6pAuthenticateRoutingHeader
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     IppPerformDeferredAhProcessing
 *     memmove
 *     NetioAdvanceNetBuffer
 */

void __fastcall Ipv6pAuthenticateRoutingHeader(
        __int64 a1,
        _NET_BUFFER *a2,
        _BYTE *a3,
        unsigned __int8 *a4,
        void **a5,
        char *a6)
{
  void *v10; // r8
  char v11; // r9
  _BYTE *DataBuffer; // rax
  ULONG v13; // esi
  unsigned __int8 *v14; // rax
  unsigned __int8 *v15; // rbx
  unsigned __int8 *v16; // rax
  unsigned __int8 *v17; // rdi
  __int128 v18; // xmm0
  unsigned __int8 AlignOffset; // [rsp+20h] [rbp-78h]
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+30h] [rbp-68h] BYREF
  __int64 Storage; // [rsp+40h] [rbp-58h] BYREF

  AlignOffset = *a4;
  v10 = *a5;
  v11 = *a6;
  Storage = 0LL;
  IppPerformDeferredAhProcessing((__int64)&Ipv6Global, a1, v10, v11, AlignOffset, 43);
  *a4 = 43;
  DataBuffer = NdisGetDataBuffer(a2, 8u, &Storage, 1u, 0);
  *a3 = *DataBuffer;
  v13 = 8 * (unsigned __int8)DataBuffer[1] + 8;
  v14 = (unsigned __int8 *)NdisGetDataBuffer(a2, v13, 0LL, 1u, 0);
  *a6 = 0;
  v15 = v14;
  if ( !v14 || v14[3] )
  {
    ExtendedParameters.Reserved2 = 0LL;
    ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
    v16 = (unsigned __int8 *)ExAllocatePool3(
                               POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED,
                               v13,
                               'gnpI',
                               &ExtendedParameters,
                               1u);
    v17 = v16;
    if ( v16 )
    {
      *a6 = 1;
      if ( v15 )
      {
        memmove(v16, v15, v13);
      }
      else
      {
        NdisGetDataBuffer(a2, v13, v16, 1u, 0);
      }
      if ( v17[3] )
      {
        memmove(v17 + 24, v17 + 8, 16LL * v17[3] - 16);
        v18 = *(_OWORD *)*(_QWORD *)(a1 + 240);
        v17[3] = 0;
        *(_OWORD *)(v17 + 8) = v18;
      }
      v15 = v17;
    }
  }
  *a5 = v15;
  NetioAdvanceNetBuffer(a2, v13);
}
