/*
 * XREFs of std::_Func_impl_no_alloc__lambda_f29286e1d649b6578541cd9b16bc3970__void_::_Copy @ 0x180231630
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18008C4A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 */

__int64 __fastcall std::_Func_impl_no_alloc__lambda_f29286e1d649b6578541cd9b16bc3970__void_::_Copy(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)a2 = off_18033A0C0;
  *(_QWORD *)(a2 + 8) = *(_QWORD *)(a1 + 8);
  *(_DWORD *)(a2 + 16) = *(_DWORD *)(a1 + 16);
  std::wstring::wstring((_QWORD *)(a2 + 24), a1 + 24);
  return a2;
}
