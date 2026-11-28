/*
 * XREFs of ?_Throw_Cpp_error@std@@YAXH@Z @ 0x18009C3C8
 * Callers:
 *     ?_Throw_C_error@std@@YAXH@Z @ 0x18009C384 (-_Throw_C_error@std@@YAXH@Z.c)
 * Callees:
 *     ??0system_error@std@@QEAA@HAEBVerror_category@1@PEBD@Z @ 0x18009C330 (--0system_error@std@@QEAA@HAEBVerror_category@1@PEBD@Z.c)
 *     _CxxThrowException_0 @ 0x18009C763 (_CxxThrowException_0.c)
 *     ?generic_category@std@@YAAEBVerror_category@1@XZ @ 0x1800A5D18 (-generic_category@std@@YAAEBVerror_category@1@XZ.c)
 */

void __fastcall __noreturn std::_Throw_Cpp_error(int a1)
{
  __int64 v1; // rbx
  const struct std::error_category *v2; // rax
  _BYTE pExceptionObject[56]; // [rsp+20h] [rbp-38h] BYREF

  v1 = a1;
  v2 = std::generic_category();
  std::system_error::system_error((std::system_error *)pExceptionObject, dword_180498CD8[v1], v2, off_1804510C8[v1]);
  throw (std::system_error *)pExceptionObject;
}
