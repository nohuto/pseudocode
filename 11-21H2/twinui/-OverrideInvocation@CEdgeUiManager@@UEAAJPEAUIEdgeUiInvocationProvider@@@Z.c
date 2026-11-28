/*
 * XREFs of ?OverrideInvocation@CEdgeUiManager@@UEAAJPEAUIEdgeUiInvocationProvider@@@Z @ 0x1801FD380
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CEdgeUiManager::OverrideInvocation(CEdgeUiManager *this, struct IEdgeUiInvocationProvider *a2)
{
  struct IEdgeUiInvocationProvider *v4; // rcx

  v4 = (struct IEdgeUiInvocationProvider *)*((_QWORD *)this + 57);
  if ( v4 != a2 )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(struct IEdgeUiInvocationProvider *))(*(_QWORD *)a2 + 8LL))(a2);
      v4 = (struct IEdgeUiInvocationProvider *)*((_QWORD *)this + 57);
    }
    *((_QWORD *)this + 57) = a2;
    if ( v4 )
      (*(void (__fastcall **)(struct IEdgeUiInvocationProvider *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return 0LL;
}
