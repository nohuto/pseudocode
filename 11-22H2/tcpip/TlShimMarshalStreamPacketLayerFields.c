/*
 * XREFs of TlShimMarshalStreamPacketLayerFields @ 0x1C015D564
 * Callers:
 *     WfpTlShimInspectStreamPacket @ 0x1C015DB58 (WfpTlShimInspectStreamPacket.c)
 * Callees:
 *     WfpMarshalIncomingValues @ 0x1C00AFF08 (WfpMarshalIncomingValues.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 */

__int64 __fastcall TlShimMarshalStreamPacketLayerFields(
        __int16 a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        __int64 a7)
{
  __int64 *v7; // rax
  __int64 v8; // r10
  __int64 v9; // rbx
  __int64 v11; // rdx
  __int64 v12; // rax
  int **v13; // rdx
  __int64 v14; // rax
  int *v15; // rcx
  int *v16; // rax
  unsigned int v17; // r8d
  _QWORD v19[2]; // [rsp+28h] [rbp-91h] BYREF
  int v20; // [rsp+38h] [rbp-81h]
  __int64 v21; // [rsp+40h] [rbp-79h]
  int v22; // [rsp+48h] [rbp-71h]
  __int64 v23; // [rsp+50h] [rbp-69h]
  int v24; // [rsp+58h] [rbp-61h]
  __int64 v25; // [rsp+60h] [rbp-59h]
  int v26; // [rsp+68h] [rbp-51h]
  int **v27; // [rsp+70h] [rbp-49h]
  int v28; // [rsp+78h] [rbp-41h]
  __int64 v29; // [rsp+80h] [rbp-39h]
  int v30; // [rsp+88h] [rbp-31h]
  __int64 v31; // [rsp+90h] [rbp-29h]
  int v32; // [rsp+98h] [rbp-21h]
  __int64 v33; // [rsp+A0h] [rbp-19h]
  int v34; // [rsp+A8h] [rbp-11h]
  __int64 v35; // [rsp+B0h] [rbp-9h]
  int v36; // [rsp+B8h] [rbp-1h]
  __int64 v37; // [rsp+C0h] [rbp+7h]
  int v38; // [rsp+C8h] [rbp+Fh]
  __int64 v39; // [rsp+D0h] [rbp+17h]
  int v40; // [rsp+D8h] [rbp+1Fh]
  __int64 v41; // [rsp+E0h] [rbp+27h]

  v7 = (__int64 *)(a4 + 32);
  v8 = 0LL;
  v9 = a2;
  if ( !a4 )
    v7 = (__int64 *)a5;
  v11 = *v7;
  LODWORD(v19[0]) = 0;
  v20 = 1;
  v19[1] = **(_QWORD **)(v11 + 16);
  if ( a4 )
    v12 = *(_QWORD *)(a4 + 24);
  else
    v12 = *(_QWORD *)(a5 + 8);
  v13 = *(int ***)(v11 + 8);
  v21 = v12;
  v25 = a3;
  v22 = 3;
  v27 = v13 + 2;
  v29 = *((unsigned int *)v13 + 2);
  v23 = v9;
  v24 = 4;
  v26 = 18;
  v28 = 21;
  v30 = 16 - (a4 != 0);
  if ( a4 )
    v14 = *(unsigned int *)(a4 + 64);
  else
    v14 = *(unsigned int *)(a5 + 40);
  v15 = v13[6];
  v31 = v14;
  LOBYTE(v8) = a4 != 0;
  v35 = a6;
  v37 = (unsigned int)v15[5];
  v39 = (unsigned int)v15[6];
  v16 = *v13;
  v32 = 36;
  v33 = v8;
  v34 = 35;
  v41 = *v16;
  v36 = 19;
  v38 = 20;
  v40 = 47;
  WfpMarshalIncomingValues(a1, (__int64)v19, 0xCu, a7);
  return v17;
}
