/*
 * XREFs of WfpCopyTriggerProcessEntryList
 * Callers:
 *     WfpSetVpnTriggerSecurityDescriptor
 * Callees:
 *     WfpPoolAllocNonPaged
 *     WfpReportError
 */

__int64 __fastcall WfpCopyTriggerProcessEntryList(_QWORD **a1, __int64 a2)
{
  _QWORD *v2; // rdi
  __int64 v3; // rbx
  _QWORD *v6; // r14
  __int64 v7; // rax
  _QWORD *v8; // rcx
  _QWORD *v9; // rax
  _QWORD *v11; // [rsp+40h] [rbp+8h] BYREF

  v2 = *a1;
  v3 = 0LL;
  if ( *a1 != a1 )
  {
    while ( 1 )
    {
      v11 = 0LL;
      v6 = v2;
      v2 = (_QWORD *)*v2;
      v7 = WfpPoolAllocNonPaged(0x18uLL, 'npvA', &v11);
      v3 = v7;
      if ( v7 )
      {
        break;
      }
      v8 = v11;
      v11[2] = v6[2];
      v9 = *(_QWORD **)(a2 + 8);
      if ( *v9 != a2 )
      {
        __fastfail(3u);
      }
      *v8 = a2;
      v8[1] = v9;
      *v9 = v8;
      *(_QWORD *)(a2 + 8) = v8;
      if ( v2 == a1 )
      {
        return v3;
      }
    }
    WfpReportError(v7, "WfpCopyTriggerProcessEntry");
    WfpReportError(v3, "WfpCopyTriggerProcessEntryList");
  }
  return v3;
}
