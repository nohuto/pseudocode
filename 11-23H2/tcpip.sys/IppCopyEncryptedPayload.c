/*
 * XREFs of IppCopyEncryptedPayload
 * Callers:
 *     IppReceiveEsp
 * Callees:
 *     <none>
 */

__int64 __fastcall IppCopyEncryptedPayload(__int64 a1, __int64 a2)
{
  unsigned int v2; // esi
  int v3; // edi
  _QWORD *Pool2; // rax
  void *v7; // rcx
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(_DWORD *)(a1 + 48);
  v3 = 0;
  v9 = 0LL;
  if ( !*(_QWORD *)(a1 + 320) )
  {
    v3 = NetioRetreatNetBufferList(*(_QWORD *)(a1 + 8), v2, 0LL);
    if ( v3 >= 0 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, *(unsigned int *)(a2 + 24) + 16LL, 'bEpI');
      *(_QWORD *)(a1 + 320) = Pool2;
      if ( Pool2 )
      {
        Pool2[1] = 1LL;
        RtlCopyMdlToBuffer(
          *(_QWORD *)(a2 + 32),
          *(unsigned int *)(a2 + 40),
          *(_QWORD *)(a1 + 320) + 16LL,
          *(unsigned int *)(a2 + 24),
          (__int64)&v9);
        **(_DWORD **)(a1 + 320) = v9;
        NetioAdvanceNetBufferList(*(_QWORD *)(a1 + 8), v2);
        return (unsigned int)v3;
      }
      NetioAdvanceNetBufferList(*(_QWORD *)(a1 + 8), v2);
      v3 = -1073741670;
    }
    v7 = *(void **)(a1 + 320);
    if ( v7 )
    {
      ExFreePoolWithTag(v7, 'bEpI');
      *(_QWORD *)(a1 + 320) = 0LL;
    }
  }
  return (unsigned int)v3;
}
