/*
 * XREFs of ?ndisOidPostPDOpenProvider@@YAXPEAU_NDIS_REQ_TRACKER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     WPP_RECORDER_SF_qqqqd
 *     WPP_RECORDER_SF_qqqqq
 */

void __fastcall ndisOidPostPDOpenProvider(struct _NDIS_REQ_TRACKER *a1, __int64 a2, __int64 a3, __int64 a4)
{
  ULONG_PTR v5; // rsi
  __int64 v6; // rbp
  ULONG_PTR *v7; // rdi
  int v8; // [rsp+20h] [rbp-38h]

  v5 = *(_QWORD *)a1;
  v6 = *(_QWORD *)(*((_QWORD *)a1 + 4) + 40LL);
  v7 = (ULONG_PTR *)((char *)a1 + 16);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqqqq(WPP_GLOBAL_Control->AutoLogContext, a2, a3, 0x1Au, v8, v5);
  }
  if ( !*(_QWORD *)a1 && !*((_DWORD *)a1 + 10) && *(_UNKNOWN **)(v6 + 16) != &unk_1C00D7520 )
  {
    ndisBugCheckEx(0x23uLL, 5uLL, *v7, v5);
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqqqd(WPP_GLOBAL_Control->AutoLogContext, a2, a3, a4, v8, v5);
  }
}
