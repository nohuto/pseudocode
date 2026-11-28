/*
 * XREFs of WfpAleConnectCompletionNotification @ 0x1C0007BE0
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C000B6B0 (ProcessALEForTransportPacket.c)
 *     WfpAleHandleSendCompletion @ 0x1C015BE8C (WfpAleHandleSendCompletion.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1C015D550 (WfpAlepAuthorizeSendSecureCompletion.c)
 * Callees:
 *     WfpAlepFlowEstablishedNotification @ 0x1C0012C20 (WfpAlepFlowEstablishedNotification.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 */

__int64 __fastcall WfpAleConnectCompletionNotification(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int16 a5,
        unsigned int *a6,
        __int16 a7,
        int a8,
        char a9,
        char a10,
        __int64 a11,
        __int64 a12,
        __int64 a13)
{
  char v15; // cl
  __int16 v17; // ax
  __int16 v18; // r8
  unsigned int **v19; // rax
  unsigned __int16 v20; // r12
  int v21; // r9d
  unsigned __int16 v22; // r13
  __int64 v23; // rax
  __int64 result; // rax
  __int64 *v25; // rax
  char v26; // [rsp+B0h] [rbp-80h]
  __int16 v27; // [rsp+B6h] [rbp-7Ah]
  _DWORD v29[2]; // [rsp+C8h] [rbp-68h] BYREF
  unsigned int *v30; // [rsp+D0h] [rbp-60h]
  _DWORD v31[2]; // [rsp+D8h] [rbp-58h] BYREF
  __int64 v32; // [rsp+E0h] [rbp-50h]
  void *v33; // [rsp+E8h] [rbp-48h]
  __int64 v34; // [rsp+F0h] [rbp-40h]
  __int64 v35; // [rsp+F8h] [rbp-38h]
  __int64 v36; // [rsp+100h] [rbp-30h]
  unsigned int *v37; // [rsp+108h] [rbp-28h]
  _OWORD v38[2]; // [rsp+110h] [rbp-20h] BYREF
  __int64 v39; // [rsp+130h] [rbp+0h]

  v15 = *(_BYTE *)(a4 + 24);
  v36 = a11;
  v35 = a12;
  v34 = a13;
  v31[1] = 0;
  v29[1] = 0;
  DWORD1(v38[0]) = 0;
  v17 = *(_WORD *)(a2 + 60);
  v18 = a5;
  v37 = a6;
  v27 = v17;
  v26 = v15;
  if ( v17 == 2 )
  {
    v19 = *(unsigned int ***)(a4 + 16);
    v20 = 52;
    v33 = &unk_1C01D8EE8;
    v18 = a5;
    v21 = 3;
    v31[0] = 3;
    v22 = 20;
    LODWORD(v32) = _byteswap_ulong(**v19);
    LODWORD(v30) = _byteswap_ulong(*a6);
  }
  else
  {
    v20 = 54;
    v33 = &unk_1C01D8F3A;
    v25 = *(__int64 **)(a4 + 16);
    v21 = 11;
    v31[0] = 11;
    v22 = 22;
    v32 = *v25;
    v30 = a6;
  }
  v29[0] = v21;
  if ( (*(_DWORD *)(a1 + 52) & 0x10) == 0 )
    *(_QWORD *)(a1 + 472) = a4;
  *(_WORD *)(a1 + 62) = v18;
  if ( (unsigned __int8)KfdIsLayerEmpty(v20) && (unsigned int)KfdIsLayerEmpty(v22) )
  {
    if ( a10 )
    {
      *(_DWORD *)(a2 + 44) = a8;
      _InterlockedOr((volatile signed __int32 *)(a2 + 48), 0x100000u);
    }
    return 0LL;
  }
  else
  {
    v39 = 0LL;
    v23 = *(_QWORD *)(a4 + 8);
    memset(v38, 0, sizeof(v38));
    result = WfpAlepFlowEstablishedNotification(
               a1,
               v20,
               (_DWORD)v33,
               a3,
               v27,
               a4,
               (__int64)v31,
               a5,
               v26,
               *(_QWORD *)(v23 + 16),
               (__int64)v37,
               (__int64)v29,
               a7,
               a9,
               v36,
               a2,
               a10 == 0,
               a8,
               v35,
               0,
               v34,
               (__int64)v38);
    if ( !result )
    {
      *(_DWORD *)(a2 + 44) = a8;
      if ( a10 )
        _InterlockedOr((volatile signed __int32 *)(a2 + 48), 0x100000u);
    }
  }
  return result;
}
