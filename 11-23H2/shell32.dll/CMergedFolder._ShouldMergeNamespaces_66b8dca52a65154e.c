/*
 * XREFs of ?_ShouldMergeNamespaces@CMergedFolder@@AEAAHHH@Z
 * Callers:
 *     ?_Compare@CMergedFolder@@CAHPEBX0_J@Z
 * Callees:
 *     ?_ShouldMergeNamespaces@CMergedFolder@@IEAAHPEBVCMergedFldrNamespace@@0@Z
 *     DPA_GetPtr
 */

bool __fastcall CMergedFolder::_ShouldMergeNamespaces(CMergedFolder *this, int a2, int a3)
{
  const struct CMergedFldrNamespace *v3; // rbx
  INT_PTR v4; // rsi
  struct _DPA *v6; // rcx
  const struct CMergedFldrNamespace *Ptr; // rbp
  struct _DPA *v8; // rcx

  v3 = 0LL;
  v4 = a2;
  if ( !*((_DWORD *)this + 38) || a2 < 0 || a3 < 0 )
  {
    return 1;
  }
  v6 = (struct _DPA *)*((_QWORD *)this + 12);
  if ( v6 )
  {
    Ptr = (const struct CMergedFldrNamespace *)DPA_GetPtr(v6, a3);
  }
  else
  {
    Ptr = 0LL;
  }
  v8 = (struct _DPA *)*((_QWORD *)this + 12);
  if ( v8 )
  {
    v3 = (const struct CMergedFldrNamespace *)DPA_GetPtr(v8, v4);
  }
  return CMergedFolder::_ShouldMergeNamespaces(this, v3, Ptr);
}
