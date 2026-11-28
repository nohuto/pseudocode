/*
 * XREFs of ?_Rethrow_if_exception@promise_type@?$generator@V?$basic_string_view@GU?$char_traits@G@std@@@std@@V?$allocator@D@2@@experimental@std@@QEAAXXZ @ 0x180495D5C
 * Callers:
 *     ?FindChildNode@?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@AEBA?AV?$tuple@_NV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVHString@Wrappers@WRL@Microsoft@@V?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@@std@@@std@@@std@@@std@@V12@@std@@V?$basic_string_view@GU?$char_traits@G@std@@@5@_N@Z @ 0x180494960 (-FindChildNode@-$NamespaceMap@V-$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U-$nt_path_segm.c)
 * Callees:
 *     ??0exception_ptr@std@@QEAA@AEBV01@@Z @ 0x1804942A8 (--0exception_ptr@std@@QEAA@AEBV01@@Z.c)
 *     ?rethrow_exception@std@@YAXVexception_ptr@1@@Z @ 0x180496078 (-rethrow_exception@std@@YAXVexception_ptr@1@@Z.c)
 */

bool __fastcall std::experimental::generator<std::basic_string_view<unsigned short>,std::allocator<char>>::promise_type::_Rethrow_if_exception(
        __int64 a1)
{
  const struct std::exception_ptr *v1; // rbx
  bool result; // al
  std::exception_ptr *v3; // rax
  _BYTE v4[24]; // [rsp+20h] [rbp-18h] BYREF

  v1 = (const struct std::exception_ptr *)(a1 + 8);
  result = __ExceptionPtrToBool((const void *)(a1 + 8));
  if ( result )
  {
    v3 = std::exception_ptr::exception_ptr((std::exception_ptr *)v4, v1);
    std::rethrow_exception(v3);
    __debugbreak();
  }
  return result;
}
