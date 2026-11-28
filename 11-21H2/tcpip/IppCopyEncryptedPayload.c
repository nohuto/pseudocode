/*
 * XREFs of IppCopyEncryptedPayload @ 0x1C00C8558
 * Callers:
 *     IppReceiveEsp @ 0x1C01909B0 (IppReceiveEsp.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppCopyEncryptedPayload(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // esi
  int v5; // edi
  __int64 Pool2; // rax
  void *v9; // rcx
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF

  v4 = *(_DWORD *)(a1 + 48);
  v5 = 0;
  v11 = 0LL;
  if ( !*(_QWORD *)(a1 + 320) )
  {
    v5 = NetioRetreatNetBufferList(*(_QWORD *)(a1 + 8), v4, 0LL, a4);
    if ( v5 >= 0 )
    {
      Pool2 = ExAllocatePool2(64LL, *(unsigned int *)(a2 + 24) + 16LL, 1648717897LL);
      *(_QWORD *)(a1 + 320) = Pool2;
      if ( Pool2 )
      {
        *(_QWORD *)(Pool2 + 8) = 1LL;
        RtlCopyMdlToBuffer(
          *(_QWORD *)(a2 + 32),
          *(unsigned int *)(a2 + 40),
          *(_QWORD *)(a1 + 320) + 16LL,
          *(unsigned int *)(a2 + 24),
          &v11);
        **(_DWORD **)(a1 + 320) = v11;
        NetioAdvanceNetBufferList(*(_QWORD *)(a1 + 8), v4);
        return (unsigned int)v5;
      }
      NetioAdvanceNetBufferList(*(_QWORD *)(a1 + 8), v4);
      v5 = -1073741670;
    }
    v9 = *(void **)(a1 + 320);
    if ( v9 )
    {
      ExFreePoolWithTag(v9, 0x62457049u);
      *(_QWORD *)(a1 + 320) = 0LL;
    }
  }
  return (unsigned int)v5;
}
