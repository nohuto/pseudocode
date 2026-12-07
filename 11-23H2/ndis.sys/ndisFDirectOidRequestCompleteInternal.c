/*
 * XREFs of ?ndisFDirectOidRequestCompleteInternal@@YAXPEAX@Z
 * Callers:
 *     ?ndisStackExpansionFallbackWorker@@YAXPEAX@Z
 * Callees:
 *     ?ndisDereferenceRef@@YAEPEAU_REFERENCE_EX@@E@Z
 *     ?ndisOidRequestComplete@@YAXPEAU_NDIS_REQ_TRACKER@@@Z
 *     ?ndisReferenceRefNoCheck@@YAXPEAU_REFERENCE_EX@@E@Z
 *     WPP_RECORDER_SF_qq
 *     WPP_RECORDER_SF_qqD
 */

void __fastcall ndisFDirectOidRequestCompleteInternal(_QWORD *Parameter)
{
  __int64 v1; // rdi
  __int64 v2; // rsi
  int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  int v7; // [rsp+38h] [rbp-40h]
  _QWORD v8[5]; // [rsp+40h] [rbp-38h] BYREF
  int v9; // [rsp+68h] [rbp-10h]
  int v10; // [rsp+6Ch] [rbp-Ch]

  v1 = Parameter[3];
  v2 = Parameter[1];
  v3 = *(_DWORD *)(v1 + 80);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v7 = *(_DWORD *)(v1 + 80);
    WPP_RECORDER_SF_qqD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x17u,
      (LPGUID)&WPP_405c908af2143fed945d9a560d683c7b_Traceguids,
      v2,
      v1,
      v7);
  }
  v9 = v3;
  v8[0] = 0LL;
  v8[1] = 0LL;
  v8[3] = 0LL;
  v10 = 0;
  v8[2] = v2;
  v8[4] = v1;
  ndisReferenceRefNoCheck((PKSPIN_LOCK)(v2 + 312), 0x14u);
  ndisOidRequestComplete((struct _NDIS_REQ_TRACKER *)v8, v4, v5, v6);
  ndisDereferenceRef((PKSPIN_LOCK)(v2 + 312), 0x14u);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x18u,
      (LPGUID)&WPP_405c908af2143fed945d9a560d683c7b_Traceguids,
      v2,
      v1);
  }
}
