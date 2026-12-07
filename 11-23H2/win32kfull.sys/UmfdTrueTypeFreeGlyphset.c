/*
 * XREFs of UmfdTrueTypeFreeGlyphset
 * Callers:
 *     ?vFreepfdg@PFEOBJ@@QEAAXXZ
 * Callees:
 *     ??0FontDriverDdiRequest@@IEAA@W4FontDriverDdiKind@@@Z
 *     ?ReleaseKernelmodeAllocation@UmfdAllocation@@SAXPEAX@Z
 *     ?UmfdClientSendAndWaitForCompletion@@YAJW4FontDriverType@@PEAVFontDriverDdiRequest@@@Z
 *     __security_check_cookie
 */

void __fastcall UmfdTrueTypeFreeGlyphset(__int64 a1, int a2, char *a3)
{
  _SLIST_ENTRY v6[2]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v7; // [rsp+48h] [rbp-20h]
  int v8; // [rsp+50h] [rbp-18h]

  FontDriverDdiRequest::FontDriverDdiRequest((__int64)v6, 15);
  v7 = a1;
  v6[0].Next = (_SLIST_ENTRY *)&TrueTypeFreeGlyphsetRequest::`vftable';
  v8 = a2;
  UmfdClientSendAndWaitForCompletion(0LL, v6);
  UmfdAllocation::ReleaseKernelmodeAllocation(a3);
}
