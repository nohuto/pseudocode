/*
 * XREFs of ?get_at_current@?$vector_range_nothrow@U?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@@wil@@QEAAXI@Z @ 0x1800313B4
 * Callers:
 *     ?CreateStateRepoProgidArray@StateRepoHelpers@@YAJW4AssociationType@Launch@Internal@System@Windows@@PEBGAEAVCProgidArray@@@Z @ 0x18002FE9C (-CreateStateRepoProgidArray@StateRepoHelpers@@YAJW4AssociationType@Launch@Internal@System@Window.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

int *__fastcall wil::vector_range_nothrow<Windows::Foundation::Collections::IVectorView<HSTRING__ *>>::get_at_current(
        __int64 *a1,
        unsigned int a2)
{
  int *result; // rax
  __int64 v5; // rsi
  _QWORD *v6; // rbx
  __int64 (__fastcall *v7)(__int64, _QWORD, _QWORD *); // rdi

  result = (int *)a1[2];
  if ( *result >= 0 && a2 < *((_DWORD *)a1 + 2) )
  {
    v5 = *a1;
    v6 = a1 + 4;
    v7 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)*a1 + 48LL);
    WindowsDeleteString((HSTRING)a1[4]);
    *v6 = 0LL;
    result = (int *)v7(v5, a2, v6);
    *(_DWORD *)a1[2] = (_DWORD)result;
  }
  return result;
}
