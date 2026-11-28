/*
 * XREFs of std::_Func_impl_no_alloc__lambda_2eb6c59614033fa2ab2477c798ae4e1a__void_::_Copy @ 0x1801AFEA0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18008C4A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 */

__int64 __fastcall std::_Func_impl_no_alloc__lambda_2eb6c59614033fa2ab2477c798ae4e1a__void_::_Copy(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rdi

  v3 = a1 + 8;
  *(_QWORD *)a2 = off_180338550;
  std::wstring::wstring((_QWORD *)(a2 + 8), a1 + 8);
  *(_DWORD *)(a2 + 40) = *(_DWORD *)(v3 + 32);
  *(_QWORD *)(a2 + 48) = *(_QWORD *)(v3 + 40);
  return a2;
}
