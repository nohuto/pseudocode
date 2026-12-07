/*
 * XREFs of ?_Throw_C_error@std@@YAXH@Z
 * Callers:
 *     ??0StringFeedbackEngineExternal@@QEAA@PEAUIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@@Z
 * Callees:
 *     ?_Throw_Cpp_error@std@@YAXH@Z
 */

void __fastcall std::_Throw_C_error(int a1)
{
  int v1; // ecx
  int v2; // ecx
  int v3; // ecx

  v1 = a1 - 1;
  if ( !v1 || (v2 = v1 - 1) == 0 )
  {
    std::_Throw_Cpp_error(6);
  }
  v3 = v2 - 1;
  if ( !v3 )
  {
    std::_Throw_Cpp_error(0);
  }
  if ( v3 == 1 )
  {
    std::_Throw_Cpp_error(1);
  }
}
