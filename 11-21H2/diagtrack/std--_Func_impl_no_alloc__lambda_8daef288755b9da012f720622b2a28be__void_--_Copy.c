/*
 * XREFs of std::_Func_impl_no_alloc__lambda_8daef288755b9da012f720622b2a28be__void_::_Copy @ 0x1801AFF40
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18008C4A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 */

__int64 __fastcall std::_Func_impl_no_alloc__lambda_8daef288755b9da012f720622b2a28be__void_::_Copy(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)a2 = off_1803377E0;
  *(_QWORD *)(a2 + 8) = *(_QWORD *)(a1 + 8);
  std::wstring::wstring((_QWORD *)(a2 + 16), a1 + 16);
  *(_DWORD *)(a2 + 48) = *(_DWORD *)(a1 + 48);
  return a2;
}
