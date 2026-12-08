/*
 * XREFs of SegLibPvtDeferredChecksumIpv4HeaderNetBuffer
 * Callers:
 *     SegLibDeferredChecksumPacket
 * Callees:
 *     BLFlushBatchOpContextEx
 *     SegLibPvtDeferredChecksumMdlChain
 *     SegLibPvtReduceMdlChain
 */

__int64 __fastcall SegLibPvtDeferredChecksumIpv4HeaderNetBuffer(__int64 a1, _NET_BUFFER *a2, __int16 a3, __int64 a4)
{
  __int64 v7; // r8
  ULONG v8; // edx
  __int64 result; // rax
  unsigned int v10; // r9d
  _MDL *v11; // r8
  __int64 v12; // [rsp+28h] [rbp-20h]
  MDL *CurrentMdl; // [rsp+58h] [rbp+10h] BYREF
  ULONG CurrentMdlOffset; // [rsp+60h] [rbp+18h] BYREF

  LOWORD(CurrentMdlOffset) = a3;
  CurrentMdl = a2->CurrentMdl;
  CurrentMdlOffset = a2->CurrentMdlOffset;
  SegLibPvtReduceMdlChain((__int64 **)&CurrentMdl, &CurrentMdlOffset);
  LOBYTE(v7) = 1;
  BLFlushBatchOpContextEx(a1, 0, v7);
  v8 = 4 * (*(_BYTE *)a4 & 0xF);
  if ( v8 > a2->DataLength )
  {
    return 2147483653LL;
  }
  v10 = CurrentMdlOffset;
  v11 = CurrentMdl;
  *(_WORD *)(a4 + 10) = 0;
  result = SegLibPvtDeferredChecksumMdlChain(a1, 0, v11, v10, v8, v12, (__int16 *)(a4 + 10));
  if ( (int)result >= 0 )
  {
    return 0LL;
  }
  return result;
}
