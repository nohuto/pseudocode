/*
 * XREFs of WfpCopyTriggerTimeEntryList
 * Callers:
 *     WfpSetVpnTriggerFilePaths
 *     WfpSetVpnTriggerSids
 * Callees:
 *     WfpPoolAllocNonPaged
 *     WfpReportError
 */

__int64 __fastcall WfpCopyTriggerTimeEntryList(_QWORD **a1, _RTL_DYNAMIC_HASH_TABLE_ENTRY *a2)
{
  _QWORD **v2; // rdi
  __int64 v3; // rbx
  _QWORD **v6; // r14
  __int64 v7; // rax
  _LIST_ENTRY *v8; // rcx
  _LIST_ENTRY *Blink; // rax
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF

  v2 = (_QWORD **)*a1;
  v3 = 0LL;
  if ( *a1 != a1 )
  {
    do
    {
      v6 = v2;
      v2 = (_QWORD **)*v2;
      if ( *((int *)v6 + 6) > 0 )
      {
        v11 = 0LL;
        v7 = WfpPoolAllocNonPaged(0x20uLL, 'npvA', &v11);
        v3 = v7;
        if ( v7 )
        {
          WfpReportError(v7, "WfpCopyTriggerTimeEntry");
          WfpReportError(v3, "WfpCopyTriggerTimeEntryList");
          return v3;
        }
        v8 = (_LIST_ENTRY *)v11;
        *(_DWORD *)(v11 + 24) = *((_DWORD *)v6 + 6);
        v8[1].Flink = (_LIST_ENTRY *)v6[2];
        Blink = a2->Linkage.Blink;
        if ( (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)Blink->Flink != a2 )
        {
          __fastfail(3u);
        }
        v8->Flink = &a2->Linkage;
        v8->Blink = Blink;
        Blink->Flink = v8;
        a2->Linkage.Blink = v8;
      }
    }
    while ( v2 != a1 );
  }
  return v3;
}
