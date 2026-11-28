/*
 * XREFs of WfpCopyTriggerTimeEntryList @ 0x1C016BF50
 * Callers:
 *     WfpSetVpnTriggerFilePaths @ 0x1C016D3F0 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSids @ 0x1C016DB80 (WfpSetVpnTriggerSids.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0056974 (WfpPoolAllocNonPaged.c)
 *     WfpReportError @ 0x1C00C08EC (WfpReportError.c)
 */

__int64 __fastcall WfpCopyTriggerTimeEntryList(_QWORD **a1, __int64 a2)
{
  _QWORD *v2; // rdi
  __int64 v3; // rbx
  _QWORD *v6; // r14
  __int64 v7; // rax
  _QWORD *v8; // rcx
  _QWORD *v9; // rax
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF

  v2 = *a1;
  v3 = 0LL;
  while ( v2 != a1 )
  {
    v6 = v2;
    v2 = (_QWORD *)*v2;
    if ( *((int *)v6 + 6) > 0 )
    {
      v11 = 0LL;
      v7 = WfpPoolAllocNonPaged(32LL, 0x6E707641u, &v11);
      v3 = v7;
      if ( v7 )
      {
        WfpReportError(v7, (int)"WfpCopyTriggerTimeEntry");
        WfpReportError(v3, (int)"WfpCopyTriggerTimeEntryList");
        return v3;
      }
      v8 = (_QWORD *)v11;
      *(_DWORD *)(v11 + 24) = *((_DWORD *)v6 + 6);
      v8[2] = v6[2];
      v9 = *(_QWORD **)(a2 + 8);
      if ( *v9 != a2 )
        __fastfail(3u);
      *v8 = a2;
      v8[1] = v9;
      *v9 = v8;
      *(_QWORD *)(a2 + 8) = v8;
    }
  }
  return v3;
}
