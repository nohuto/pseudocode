/*
 * XREFs of ?_Throw_Cpp_error@std@@YAXH@Z
 * Callers:
 *     ?_Throw_C_error@std@@YAXH@Z
 * Callees:
 *     ??0system_error@std@@QEAA@HAEBVerror_category@1@PEBD@Z
 *     ?generic_category@std@@YAAEBVerror_category@1@XZ
 *     _CxxThrowException_0
 */

void __fastcall __noreturn std::_Throw_Cpp_error(int a1)
{
  __int64 v1; // rbx
  void ***v2; // rax
  _BYTE pExceptionObject[56]; // [rsp+20h] [rbp-38h] BYREF

  v1 = a1;
  v2 = std::generic_category();
  std::system_error::system_error(
    (std::system_error *)pExceptionObject,
    dword_180498CD8[v1],
    (const struct std::error_category *)v2,
    (&off_1804510C8)[v1]);
  throw (std::system_error *)pExceptionObject;
}
