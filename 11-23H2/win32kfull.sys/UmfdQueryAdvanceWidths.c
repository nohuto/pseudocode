/*
 * XREFs of UmfdQueryAdvanceWidths
 * Callers:
 *     <none>
 * Callees:
 *     ??0FontDriverDdiRequest@@IEAA@W4FontDriverDdiKind@@@Z
 *     ?UmfdClientSendAndWaitForCompletion@@YAJW4FontDriverType@@PEAVFontDriverDdiRequest@@@Z
 */

__int64 __fastcall UmfdQueryAdvanceWidths(__int64 a1, __int64 a2, int a3, __int64 a4, __int64 a5, int a6)
{
  _SLIST_ENTRY v11[2]; // [rsp+28h] [rbp-29h] BYREF
  __int64 v12; // [rsp+50h] [rbp-1h]
  __int64 v13; // [rsp+58h] [rbp+7h]
  int v14; // [rsp+60h] [rbp+Fh]
  __int64 v15; // [rsp+68h] [rbp+17h]
  __int64 v16; // [rsp+70h] [rbp+1Fh]
  int v17; // [rsp+78h] [rbp+27h]
  __int64 v18; // [rsp+7Ch] [rbp+2Bh]
  int v19; // [rsp+84h] [rbp+33h]
  __int128 v20; // [rsp+88h] [rbp+37h]

  FontDriverDdiRequest::FontDriverDdiRequest((__int64)v11, 8);
  v12 = a1;
  v19 = 0;
  v11[0].Next = (_SLIST_ENTRY *)&QueryAdvanceWidthsRequest::`vftable';
  v16 = a5;
  v20 = 0LL;
  v18 = (unsigned int)(a3 != 1) - 1;
  v13 = a2;
  v14 = a3;
  v15 = a4;
  v17 = a6;
  UmfdClientSendAndWaitForCompletion(*(unsigned int *)(*(_QWORD *)(a2 + 24) + 8LL), v11);
  return (unsigned int)v18;
}
