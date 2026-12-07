/*
 * XREFs of ?_Destroy@?$_Ref_count@VDDAScreenCapture@@@std@@EEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??_GDDAScreenCapture@@QEAAPEAXI@Z
 */

DDAScreenCapture *__fastcall std::_Ref_count<DDAScreenCapture>::_Destroy(__int64 a1)
{
  DDAScreenCapture *v1; // rcx
  DDAScreenCapture *result; // rax

  v1 = *(DDAScreenCapture **)(a1 + 16);
  if ( v1 )
  {
    return DDAScreenCapture::`scalar deleting destructor'(v1);
  }
  return result;
}
