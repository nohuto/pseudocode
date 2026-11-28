/*
 * XREFs of ??0Iterator@?$ObjectArrayAdapterImpl@UIWindowOccludedChangeListener@@V?$ComPtr@UIWindowOccludedChangeListener@@@WRL@Microsoft@@@details@@QEAA@QEAV12@I@Z @ 0x180050590
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_87656db770c78dcc8695638af9b6eece___::Run @ 0x180050430 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_87656db770c78dcc8695638af9b6eece___--Run.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059224 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
unsigned int *__fastcall details::ObjectArrayAdapterImpl<IWindowOccludedChangeListener,Microsoft::WRL::ComPtr<IWindowOccludedChangeListener>>::Iterator::Iterator(
        unsigned int *a1,
        _DWORD *a2,
        unsigned int a3)
{
  _DWORD *i; // rcx
  __int64 v5; // rsi
  __int64 (__fastcall *v6)(__int64, _QWORD, GUID *, unsigned int *); // rbp
  __int64 v7; // rcx
  int v8; // eax
  int v10; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a1 = a3;
  *((_QWORD *)a1 + 1) = 0LL;
  *((_QWORD *)a1 + 2) = a2;
  for ( i = a2; *a1 < i[2]; i = (_DWORD *)*((_QWORD *)a1 + 2) )
  {
    v5 = *(_QWORD *)i;
    v6 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, unsigned int *))(**(_QWORD **)i + 32LL);
    v7 = *((_QWORD *)a1 + 1);
    if ( v7 )
    {
      *((_QWORD *)a1 + 1) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    v8 = v6(v5, *a1, &GUID_3d2acb9f_0690_4569_b33a_da2d10adff4f, a1 + 2);
    if ( v8 >= 0 )
      break;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x35,
      (unsigned int)"shell\\inc\\ObjectArrayAdapter.h",
      (const char *)(unsigned int)v8,
      v10);
    ++*a1;
  }
  return a1;
}
