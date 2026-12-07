/*
 * XREFs of ?reset@?$shared_ptr@VCPowerReference@@@std@@QEAAXXZ
 * Callers:
 *     ??1CVADServer@@UEAA@XZ
 *     ?DestroyStream@CVADServer@@UEAAJ_K@Z
 *     _lambda_4cf3c136a642c8dee72a13c9ea3c1a02_::operator()
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

void __fastcall std::shared_ptr<CPowerReference>::reset(_QWORD *a1)
{
  std::_Ref_count_base *v1; // rax

  v1 = (std::_Ref_count_base *)a1[1];
  a1[1] = 0LL;
  *a1 = 0LL;
  if ( v1 )
  {
    std::_Ref_count_base::_Decref(v1);
  }
}
