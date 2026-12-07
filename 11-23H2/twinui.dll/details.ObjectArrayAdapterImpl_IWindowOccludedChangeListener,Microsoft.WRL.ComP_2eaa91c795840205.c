/*
 * XREFs of ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIWindowOccludedChangeListener@@V?$ComPtr@UIWindowOccludedChangeListener@@@WRL@Microsoft@@@details@@AEAAXXZ
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_87656db770c78dcc8695638af9b6eece___::Run
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall details::ObjectArrayAdapterImpl<IWindowOccludedChangeListener,Microsoft::WRL::ComPtr<IWindowOccludedChangeListener>>::Iterator::GetCurrentObject(
        unsigned int *a1)
{
  __int64 v2; // rcx
  unsigned int *v3; // rcx
  __int64 result; // rax
  __int64 v5; // rsi
  __int64 (__fastcall *v6)(__int64, _QWORD, GUID *, unsigned int *); // rdi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = *((_QWORD *)a1 + 1);
  if ( v2 )
  {
    *((_QWORD *)a1 + 1) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v3 = (unsigned int *)*((_QWORD *)a1 + 2);
  result = v3[2];
  if ( *a1 < (unsigned int)result )
  {
    do
    {
      v5 = *(_QWORD *)v3;
      v6 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, unsigned int *))(**(_QWORD **)v3 + 32LL);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)a1 + 1);
      result = v6(v5, *a1, &GUID_3d2acb9f_0690_4569_b33a_da2d10adff4f, a1 + 2);
      if ( (int)result >= 0 )
      {
        break;
      }
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        53LL,
        (__int64)"shell\\inc\\ObjectArrayAdapter.h",
        (const char *)(unsigned int)result);
      result = ++*a1;
      v3 = (unsigned int *)*((_QWORD *)a1 + 2);
    }
    while ( (unsigned int)result < v3[2] );
  }
  return result;
}
