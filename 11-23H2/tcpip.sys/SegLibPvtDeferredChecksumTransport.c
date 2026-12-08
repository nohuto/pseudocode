/*
 * XREFs of SegLibPvtDeferredChecksumTransport
 * Callers:
 *     SegLibDeferredChecksumPacket
 * Callees:
 *     SegLibPvtDeferredChecksumMdlChain
 *     SegLibPvtReduceMdlChain
 */

__int64 __fastcall SegLibPvtDeferredChecksumTransport(
        __int64 a1,
        _NET_BUFFER *a2,
        unsigned __int16 a3,
        char a4,
        __int16 *a5)
{
  ULONG v6; // r8d
  __int64 v8; // r11
  int v9; // r10d
  __int64 v11; // [rsp+28h] [rbp-20h]
  MDL *CurrentMdl; // [rsp+58h] [rbp+10h] BYREF
  ULONG v13; // [rsp+60h] [rbp+18h] BYREF

  v6 = a3 + a2->CurrentMdlOffset;
  CurrentMdl = a2->CurrentMdl;
  v13 = v6;
  SegLibPvtReduceMdlChain((__int64 **)&CurrentMdl, &v13);
  return SegLibPvtDeferredChecksumMdlChain(a1, a4, CurrentMdl, v13, *(_DWORD *)(v8 + 24) - v9, v11, a5);
}
