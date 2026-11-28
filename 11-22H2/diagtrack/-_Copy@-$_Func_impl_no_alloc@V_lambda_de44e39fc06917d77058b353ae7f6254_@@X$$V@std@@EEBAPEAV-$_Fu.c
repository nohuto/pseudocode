/*
 * XREFs of ?_Copy@?$_Func_impl_no_alloc@V_lambda_de44e39fc06917d77058b353ae7f6254_@@X$$V@std@@EEBAPEAV?$_Func_base@X$$V@2@PEAX@Z @ 0x1801E2480
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18003B0D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 */

__int64 __fastcall std::_Func_impl_no_alloc<_lambda_de44e39fc06917d77058b353ae7f6254_,void,>::_Copy(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)a2 = &std::_Func_impl_no_alloc<_lambda_de44e39fc06917d77058b353ae7f6254_,void,>::`vftable';
  *(_QWORD *)(a2 + 8) = *(_QWORD *)(a1 + 8);
  *(_DWORD *)(a2 + 16) = *(_DWORD *)(a1 + 16);
  *(_DWORD *)(a2 + 20) = *(_DWORD *)(a1 + 20);
  std::wstring::wstring((_QWORD *)(a2 + 24), a1 + 24);
  return a2;
}
