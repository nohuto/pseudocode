/*
 * XREFs of NlShimFwLayerDirectClassify @ 0x1C0161380
 * Callers:
 *     WfpNlShimInspectForwardDatagram @ 0x1C0161FE8 (WfpNlShimInspectForwardDatagram.c)
 *     WfpNlShimInspectvSwitchForwardDatagram @ 0x1C0162578 (WfpNlShimInspectvSwitchForwardDatagram.c)
 * Callees:
 *     WfpShimGetStorageForClassifyValues @ 0x1C0056C1C (WfpShimGetStorageForClassifyValues.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x1C0056CBC (WfpShimReturnStorageForClassifyValues.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C005EBA0 (WfpShimIndicateDiscardGeneral.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     NlShimSetFwLayerMetadata @ 0x1C00DD6F2 (NlShimSetFwLayerMetadata.c)
 *     ShimIndicateDiscardNoClassify @ 0x1C015C3B0 (ShimIndicateDiscardNoClassify.c)
 *     NlShimSetvSwitchLayerMetadata @ 0x1C0161C2C (NlShimSetvSwitchLayerMetadata.c)
 *     WfpNlShimMarshalForwardFields @ 0x1C0162EF0 (WfpNlShimMarshalForwardFields.c)
 */

char __fastcall NlShimFwLayerDirectClassify(
        __int64 a1,
        unsigned __int16 a2,
        _QWORD *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        int *a8)
{
  _DWORD *v11; // rdi
  int v13; // esi
  __int64 *v14; // rbx
  void *v15; // rbx
  int v16; // r8d
  int v17; // [rsp+20h] [rbp-79h]
  int v18; // [rsp+30h] [rbp-69h]
  KIRQL v19; // [rsp+40h] [rbp-59h] BYREF
  _BYTE v20[7]; // [rsp+41h] [rbp-58h] BYREF
  void *v21; // [rsp+48h] [rbp-51h] BYREF
  void *v22; // [rsp+50h] [rbp-49h] BYREF
  __int64 v23; // [rsp+58h] [rbp-41h] BYREF
  void *v24; // [rsp+60h] [rbp-39h]
  __int64 v25; // [rsp+68h] [rbp-31h]
  __int128 v26; // [rsp+70h] [rbp-29h] BYREF
  __int128 v27; // [rsp+80h] [rbp-19h]
  int v28; // [rsp+90h] [rbp-9h]

  v25 = a6;
  v26 = 0LL;
  v28 = 0;
  v27 = 0LL;
  v22 = 0LL;
  v21 = 0LL;
  v19 = 0;
  v20[0] = 0;
  if ( (_QWORD *)*a3 == a3 )
  {
    *a8 = 0;
  }
  else if ( WfpShimGetStorageForClassifyValues(&v22, &v21, v20, &v19) )
  {
    v11 = v21;
    memset(v21, 0, 0x290uLL);
    *v11 = 0;
    v11[56] = 0;
    if ( a5 )
    {
      NlShimSetFwLayerMetadata(a4, (__int64)v11);
      *((_QWORD *)v11 + 1) = a5;
    }
    else
    {
      NlShimSetvSwitchLayerMetadata(a6, a7, 0LL, v11);
    }
    if ( !(unsigned __int8)KfdDirectClassify(a2, a3[2], v11, *(_QWORD *)(a4 + 64), a3, &v26) )
    {
      WfpShimReturnStorageForClassifyValues(&v22, (__int64)&v21, v20, &v19);
      return 0;
    }
    if ( (_DWORD)v26 == 4097 )
    {
      if ( (BYTE12(v27) & 1) != 0 )
      {
        v13 = 3;
      }
      else
      {
        v14 = (__int64 *)a3[2];
        v23 = 0LL;
        v13 = 1;
        LODWORD(v24) = 0;
        WORD2(v24) = 0;
        if ( !v14 )
        {
          v15 = v22;
          WfpNlShimMarshalForwardFields(a5, v22);
          v24 = v15;
          v14 = &v23;
          HIDWORD(v23) = 15;
          LOWORD(v23) = a2;
        }
        memset(v11, 0, 0x290uLL);
        if ( a5 )
        {
          NlShimSetFwLayerMetadata(a4, (__int64)v11);
          WfpShimIndicateDiscardGeneral(a2, (int)v14, (int)v11, *(_QWORD *)(a4 + 64), 0, (__int64)&v26);
        }
        else
        {
          NlShimSetvSwitchLayerMetadata(v25, a7, 0LL, v11);
          ShimIndicateDiscardNoClassify(a2, (__int64)v14, (__int64)v11, *(_QWORD *)(a4 + 64), v16 & v17, v27, v16 & v18);
        }
      }
    }
    else
    {
      v13 = 0;
    }
    WfpShimReturnStorageForClassifyValues(&v22, (__int64)&v21, v20, &v19);
    *a8 = v13;
  }
  else
  {
    *a8 = 1;
  }
  return 1;
}
