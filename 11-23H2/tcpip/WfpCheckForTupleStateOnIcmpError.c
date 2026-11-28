/*
 * XREFs of WfpCheckForTupleStateOnIcmpError @ 0x1C015C5E0
 * Callers:
 *     WfpGetConnectionContext @ 0x1C00BFEE0 (WfpGetConnectionContext.c)
 * Callees:
 *     WfpAleGetTupleStateEntry @ 0x1C00C0010 (WfpAleGetTupleStateEntry.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     WfpHandOffTupleStateToTemporaryAleEntry @ 0x1C015CA8C (WfpHandOffTupleStateToTemporaryAleEntry.c)
 */

__int64 __fastcall WfpCheckForTupleStateOnIcmpError(unsigned __int16 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  struct _NET_BUFFER *v6; // rcx
  char v8; // cl
  __int128 v9; // xmm0
  __int16 v10; // r8
  __int128 v11; // xmm1
  char v12; // cl
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v13; // [rsp+30h] [rbp-59h] BYREF
  _BYTE Buf1[40]; // [rsp+38h] [rbp-51h] BYREF
  _OWORD v15[2]; // [rsp+60h] [rbp-29h] BYREF
  int v16; // [rsp+80h] [rbp-9h]
  _OWORD Storage[3]; // [rsp+88h] [rbp-1h] BYREF
  __int64 v18; // [rsp+B8h] [rbp+2Fh]

  result = a1;
  v6 = *(struct _NET_BUFFER **)(a2 + 8);
  v13 = 0LL;
  v16 = 0;
  v18 = 0LL;
  memset(v15, 0, sizeof(v15));
  memset(Storage, 0, sizeof(Storage));
  memset(Buf1, 0, sizeof(Buf1));
  if ( (_WORD)result == 2 )
  {
    if ( v6->DataLength < 0x24 )
      return result;
    result = (__int64)NdisGetDataBuffer(v6, 0x24u, v15, 4u, 0);
    if ( !result )
      return result;
    if ( (*(_BYTE *)(result + 8) & 0xF) != 5 )
      return result;
    v12 = *(_BYTE *)(result + 17);
    if ( v12 != 6 && v12 != 17 )
      return result;
    v10 = *(_WORD *)(result + 28);
    *(_DWORD *)&Buf1[2] = *(_DWORD *)(result + 24);
    *(_DWORD *)&Buf1[18] = *(_DWORD *)(result + 20);
    *(_WORD *)&Buf1[34] = *(_WORD *)(result + 30);
    *(_WORD *)Buf1 = 4;
    Buf1[38] = 6;
    if ( v12 != 6 )
      Buf1[38] = 17;
  }
  else
  {
    if ( (_WORD)result != 23 )
      return result;
    if ( v6->DataLength < 0x38 )
      return result;
    result = (__int64)NdisGetDataBuffer(v6, 0x38u, Storage, 4u, 0);
    if ( !result )
      return result;
    v8 = *(_BYTE *)(result + 14);
    if ( v8 != 6 && v8 != 17 )
      return result;
    v9 = *(_OWORD *)(result + 32);
    v10 = *(_WORD *)(result + 48);
    v11 = *(_OWORD *)(result + 16);
    *(_WORD *)Buf1 = 16;
    *(_WORD *)&Buf1[34] = *(_WORD *)(result + 50);
    *(_OWORD *)&Buf1[2] = v9;
    *(_OWORD *)&Buf1[18] = v11;
  }
  *(_WORD *)&Buf1[36] = v10;
  result = WfpAleGetTupleStateEntry(Buf1, 1LL, 0LL, &v13);
  if ( !result )
  {
    if ( v13 )
      return WfpHandOffTupleStateToTemporaryAleEntry(v13, a3, a4);
  }
  return result;
}
