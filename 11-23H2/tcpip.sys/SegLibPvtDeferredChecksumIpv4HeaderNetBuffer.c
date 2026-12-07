/*
 * XREFs of SegLibPvtDeferredChecksumIpv4HeaderNetBuffer
 * Callers:
 *     SegLibDeferredChecksumPacket
 * Callees:
 *     BLFlushBatchOpContextEx
 *     SegLibPvtDeferredChecksumMdlChain
 *     SegLibPvtReduceMdlChain
 */

__int64 __fastcall SegLibPvtDeferredChecksumIpv4HeaderNetBuffer(__int64 a1, __int64 a2, __int16 a3, __int64 a4)
{
  __int64 v7; // r8
  unsigned int v8; // edx
  __int64 result; // rax
  unsigned int v10; // r9d
  _MDL *v11; // r8
  __int64 v12; // [rsp+28h] [rbp-20h]
  _MDL *v13; // [rsp+58h] [rbp+10h] BYREF
  unsigned int v14; // [rsp+60h] [rbp+18h] BYREF

  LOWORD(v14) = a3;
  v13 = *(_MDL **)(a2 + 8);
  v14 = *(_DWORD *)(a2 + 16);
  SegLibPvtReduceMdlChain((__int64 **)&v13, &v14);
  LOBYTE(v7) = 1;
  BLFlushBatchOpContextEx(a1, 0, v7);
  v8 = 4 * (*(_BYTE *)a4 & 0xF);
  if ( v8 > *(_DWORD *)(a2 + 24) )
  {
    return 2147483653LL;
  }
  v10 = v14;
  v11 = v13;
  *(_WORD *)(a4 + 10) = 0;
  result = SegLibPvtDeferredChecksumMdlChain(a1, 0, v11, v10, v8, v12, (__int16 *)(a4 + 10));
  if ( (int)result >= 0 )
  {
    return 0LL;
  }
  return result;
}
