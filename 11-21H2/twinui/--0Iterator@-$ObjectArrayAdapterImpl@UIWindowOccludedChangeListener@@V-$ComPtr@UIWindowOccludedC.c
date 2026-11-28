/*
 * XREFs of ??0Iterator@?$ObjectArrayAdapterImpl@UIWindowOccludedChangeListener@@V?$ComPtr@UIWindowOccludedChangeListener@@@WRL@Microsoft@@@details@@QEAA@QEAV12@I@Z @ 0x18006BC90
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_87656db770c78dcc8695638af9b6eece___::Run @ 0x18006BB30 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_87656db770c78dcc8695638af9b6eece___--Run.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
unsigned int *__fastcall details::ObjectArrayAdapterImpl<IWindowOccludedChangeListener,Microsoft::WRL::ComPtr<IWindowOccludedChangeListener>>::Iterator::Iterator(
        unsigned int *a1,
        _DWORD *a2,
        unsigned int a3)
{
  __int64 v4; // rsi
  __int64 (__fastcall *v5)(__int64, _QWORD, GUID *, unsigned int *); // rbp
  __int64 v6; // rcx
  int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a1 = a3;
  *((_QWORD *)a1 + 1) = 0LL;
  for ( *((_QWORD *)a1 + 2) = a2; *a1 < a2[2]; a2 = (_DWORD *)*((_QWORD *)a1 + 2) )
  {
    v4 = *(_QWORD *)a2;
    v5 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, unsigned int *))(**(_QWORD **)a2 + 32LL);
    v6 = *((_QWORD *)a1 + 1);
    if ( v6 )
    {
      *((_QWORD *)a1 + 1) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    v7 = v5(v4, *a1, &GUID_3d2acb9f_0690_4569_b33a_da2d10adff4f, a1 + 2);
    if ( v7 >= 0 )
      break;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x35,
      (int)"Shell\\inc\\ObjectArrayAdapter.h",
      (const char *)(unsigned int)v7);
    ++*a1;
  }
  return a1;
}
