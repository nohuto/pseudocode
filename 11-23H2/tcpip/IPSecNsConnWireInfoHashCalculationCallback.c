/*
 * XREFs of IPSecNsConnWireInfoHashCalculationCallback @ 0x1C0264AC0
 * Callers:
 *     <none>
 * Callees:
 *     WfpUpdateHash @ 0x1C00695FC (WfpUpdateHash.c)
 *     WfpFinalHash @ 0x1C00DF4E6 (WfpFinalHash.c)
 *     WfpInitializeHashContext @ 0x1C00DF4F2 (WfpInitializeHashContext.c)
 */

__int64 IPSecNsConnWireInfoHashCalculationCallback()
{
  __int64 v0; // r11
  __int64 v1; // r11
  unsigned int v2; // r10d
  __int64 v3; // r11
  int v4; // r10d
  __int64 v5; // r11
  int v6; // r10d
  int v7; // r10d
  __int64 v8; // r11
  int v9; // r10d
  __int64 v10; // r11
  unsigned __int8 *v11; // rcx
  __int64 v12; // r11
  __int64 v14; // [rsp+30h] [rbp+8h] BYREF

  v14 = 0LL;
  WfpInitializeHashContext(&v14);
  WfpUpdateHash((unsigned __int8 *)(v0 + 4), 4u, &v14);
  WfpUpdateHash((unsigned __int8 *)(v1 + 8), v2, &v14);
  WfpUpdateHash((unsigned __int8 *)(v3 + 12), v4 - 2, &v14);
  WfpUpdateHash((unsigned __int8 *)(v5 + 14), v6 - 2, &v14);
  WfpUpdateHash((unsigned __int8 *)(v8 + 64), v7 - 3, &v14);
  v11 = (unsigned __int8 *)(v10 + 66);
  if ( *(_BYTE *)(v10 + 64) != 1 )
  {
    WfpUpdateHash(v11, v9 - 2, &v14);
    v11 = (unsigned __int8 *)(v12 + 70);
  }
  WfpUpdateHash(v11, 2u, &v14);
  return WfpFinalHash((__int64)&v14);
}
