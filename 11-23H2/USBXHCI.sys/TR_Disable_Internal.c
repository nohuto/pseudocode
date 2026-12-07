/*
 * XREFs of TR_Disable_Internal
 * Callers:
 *     Endpoint_Disable_Internal
 * Callees:
 *     _guard_dispatch_icall_nop
 *     TR_FreeSecureTransferSegments
 *     XilCoreCommonBuffer_ReleaseBuffers
 */

void __fastcall TR_Disable_Internal(__int64 a1, char a2)
{
  __int64 v4; // rsi
  _QWORD **v5; // rdx
  _QWORD **v6; // rdx
  _MDL *v7; // rcx

  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 120LL);
  (*(void (**)(void))(*(_QWORD *)(a1 + 32) + 40LL))();
  _InterlockedExchange((volatile __int32 *)(a1 + 108), 0);
  if ( a2 )
  {
    if ( *(_BYTE *)(a1 + 280) )
    {
      TR_FreeSecureTransferSegments((_QWORD *)a1);
    }
    v5 = (_QWORD **)(a1 + 208);
    if ( *v5 != v5 )
    {
      XilCoreCommonBuffer_ReleaseBuffers(v4 + 88, v5);
    }
    v6 = (_QWORD **)(a1 + 224);
    if ( *v6 != v6 )
    {
      XilCoreCommonBuffer_ReleaseBuffers(v4 + 88, v6);
    }
    v7 = *(_MDL **)(a1 + 120);
    if ( v7 )
    {
      IoFreeMdl(v7);
      *(_QWORD *)(a1 + 120) = 0LL;
    }
  }
}
