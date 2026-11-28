/*
 * XREFs of NlShimMarshalFwLayerFields @ 0x1C0162394
 * Callers:
 *     WfpNlShimInspectForwardDatagram @ 0x1C0162C58 (WfpNlShimInspectForwardDatagram.c)
 *     WfpNlShimMarshalForwardFields @ 0x1C0163B60 (WfpNlShimMarshalForwardFields.c)
 * Callees:
 *     WfpMarshalIncomingValues @ 0x1C00B0838 (WfpMarshalIncomingValues.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 */

__int64 __fastcall NlShimMarshalFwLayerFields(__int16 a1, __int64 a2, __int64 a3)
{
  int ***v6; // r8
  int **v7; // rdx
  int **v8; // rcx
  __int64 v9; // rax
  int *v10; // rax
  unsigned int v11; // r8d
  int v13; // [rsp+20h] [rbp-E0h] BYREF
  int **v14; // [rsp+28h] [rbp-D8h]
  int v15; // [rsp+30h] [rbp-D0h]
  int **v16; // [rsp+38h] [rbp-C8h]
  int v17; // [rsp+40h] [rbp-C0h]
  __int64 v18; // [rsp+48h] [rbp-B8h]
  int v19; // [rsp+50h] [rbp-B0h]
  int **v20; // [rsp+58h] [rbp-A8h]
  int v21; // [rsp+60h] [rbp-A0h]
  int **v22; // [rsp+68h] [rbp-98h]
  int v23; // [rsp+70h] [rbp-90h]
  __int64 v24; // [rsp+78h] [rbp-88h]
  int v25; // [rsp+80h] [rbp-80h]
  __int64 v26; // [rsp+88h] [rbp-78h]
  int v27; // [rsp+90h] [rbp-70h]
  __int64 v28; // [rsp+98h] [rbp-68h]
  int v29; // [rsp+A0h] [rbp-60h]
  __int64 v30; // [rsp+A8h] [rbp-58h]
  int v31; // [rsp+B0h] [rbp-50h]
  __int64 v32; // [rsp+B8h] [rbp-48h]
  int v33; // [rsp+C0h] [rbp-40h]
  __int64 v34; // [rsp+C8h] [rbp-38h]
  int v35; // [rsp+D0h] [rbp-30h]
  __int64 v36; // [rsp+D8h] [rbp-28h]
  int v37; // [rsp+E0h] [rbp-20h]
  __int64 v38; // [rsp+E8h] [rbp-18h]
  int v39; // [rsp+F0h] [rbp-10h]
  __int64 v40; // [rsp+F8h] [rbp-8h]
  int v41; // [rsp+100h] [rbp+0h]
  __int64 v42; // [rsp+108h] [rbp+8h]

  v13 = 23;
  v15 = 24;
  v17 = 8;
  v6 = *(int ****)(a2 + 8);
  v19 = 18;
  v21 = 25;
  v23 = 26;
  v7 = *v6;
  v8 = v6[2];
  v14 = v6[4];
  v16 = v6[5];
  v18 = *((unsigned __int8 *)v6 + 48);
  v20 = v7 + 2;
  v22 = v8 + 2;
  v24 = *((unsigned int *)v7 + 2);
  v26 = *((unsigned int *)v6 + 2);
  v28 = *((unsigned int *)v8 + 2);
  v30 = *((unsigned int *)v6 + 6);
  v32 = *(unsigned int *)(a2 + 44);
  v34 = a2 + 16;
  v36 = *(unsigned int *)(a2 + 24);
  v38 = a2 + 32;
  v9 = *(unsigned int *)(a2 + 40);
  v35 = 17;
  v39 = 17;
  v40 = v9;
  v10 = *v7;
  v25 = 27;
  v27 = 28;
  v29 = 29;
  v42 = *v10;
  v31 = 35;
  v33 = 9;
  v37 = 10;
  v41 = 47;
  WfpMarshalIncomingValues(a1, (__int64)&v13, 0xFu, a3);
  return v11;
}
