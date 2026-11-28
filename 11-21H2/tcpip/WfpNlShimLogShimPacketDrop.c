/*
 * XREFs of WfpNlShimLogShimPacketDrop @ 0x1C0153D10
 * Callers:
 *     WfpNlShimInspectForwardDatagram @ 0x1C0152FD4 (WfpNlShimInspectForwardDatagram.c)
 * Callees:
 *     IndicateDropAudit @ 0x1C00190A0 (IndicateDropAudit.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C0063F08 (WfpShimGetStorageForClassifyValues.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x1C00CDE50 (WfpShimReturnStorageForClassifyValues.c)
 *     NlShimSetFwLayerMetadata @ 0x1C00CED38 (NlShimSetFwLayerMetadata.c)
 *     NlShimFillFwEdgeInfo @ 0x1C0152290 (NlShimFillFwEdgeInfo.c)
 *     WfpNlShimMarshalForwardFields @ 0x1C0153EA8 (WfpNlShimMarshalForwardFields.c)
 */

void __fastcall WfpNlShimLogShimPacketDrop(char a1, int a2, __int64 a3, __int64 *a4, void *a5, unsigned __int16 a6)
{
  unsigned __int16 v6; // r15
  char StorageForClassifyValues; // di
  char v11; // al
  char v12; // cl
  int v13; // r8d
  _SLIST_ENTRY *v14; // rbx
  void *v15; // rbx
  __int64 v16; // r9
  __int64 v17; // rax
  _BYTE v18[8]; // [rsp+38h] [rbp-39h] BYREF
  void *v19; // [rsp+40h] [rbp-31h] BYREF
  _SLIST_ENTRY *v20; // [rsp+48h] [rbp-29h] BYREF
  __int64 v21; // [rsp+50h] [rbp-21h] BYREF
  _SLIST_ENTRY *v22; // [rsp+58h] [rbp-19h]
  int v23[2]; // [rsp+60h] [rbp-11h] BYREF
  __int64 v24; // [rsp+68h] [rbp-9h]
  _OWORD v25[2]; // [rsp+70h] [rbp-1h] BYREF
  __int64 v26; // [rsp+90h] [rbp+1Fh]
  int v27; // [rsp+98h] [rbp+27h]
  int v28; // [rsp+9Ch] [rbp+2Bh]
  KIRQL v29; // [rsp+C8h] [rbp+57h] BYREF

  v6 = a6;
  v20 = 0LL;
  v19 = 0LL;
  StorageForClassifyValues = 0;
  v26 = 0LL;
  v27 = 0;
  v21 = 0LL;
  LODWORD(v22) = 0;
  WORD2(v22) = 0;
  v29 = 0;
  v18[0] = 0;
  memset(v25, 0, sizeof(v25));
  if ( a1 )
  {
    v15 = a5;
  }
  else
  {
    StorageForClassifyValues = WfpShimGetStorageForClassifyValues(&v20, (PSLIST_ENTRY *)&v19, v18, &v29);
    if ( !StorageForClassifyValues )
      return;
    v11 = *(_BYTE *)(a3 + 12);
    v12 = *(_BYTE *)(a3 + 28);
    v13 = -(*(_BYTE *)(a3 + 72) != 0);
    LODWORD(v25[0]) = a2;
    *((_QWORD *)&v25[0] + 1) = a3;
    v28 = (v11 != 0 ? 0x40000 : 0) | (v12 != 0 ? 0x80000 : 0) | v13 & 0x40;
    NlShimFillFwEdgeInfo(a3, (__int64)v25);
    v14 = v20;
    WfpNlShimMarshalForwardFields(v25, v20);
    v22 = v14;
    a4 = &v21;
    v15 = v19;
    HIDWORD(v21) = 15;
    LOWORD(v21) = v6;
    memset(v19, 0, 0x290uLL);
    NlShimSetFwLayerMetadata(a3, (__int64)v15);
  }
  v16 = *(_QWORD *)(a3 + 64);
  v17 = 0LL;
  if ( v16 )
    v17 = *(_QWORD *)(v16 + 248) & 0x7FFFFFFFFFFFFFFFLL;
  v24 = 0LL;
  v23[0] = 2;
  v23[1] = 1;
  IndicateDropAudit(v6, (__int64)a4, (__int64)v15, v23, v17);
  if ( StorageForClassifyValues )
    WfpShimReturnStorageForClassifyValues(&v20, (_SLIST_ENTRY **)&v19, v18, &v29);
}
