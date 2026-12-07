/*
 * XREFs of ?_Reset0@?$_Ptr_base@VMenuSection@@@std@@QEAAXPEAVMenuSection@@PEAV_Ref_count_base@2@@Z
 * Callers:
 *     ??$make_shared@VMenuSection@@@std@@YA?AV?$shared_ptr@VMenuSection@@@0@XZ
 *     ??$make_shared@VMenuSection@@AEAPEAUHWND__@@@std@@YA?AV?$shared_ptr@VMenuSection@@@0@AEAPEAUHWND__@@@Z
 *     ??0?$shared_ptr@VMenuSection@@@std@@QEAA@AEBV01@@Z
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

void __fastcall std::_Ptr_base<MenuSection>::_Reset0(_QWORD *a1, __int64 a2, __int64 a3)
{
  std::_Ref_count_base *v5; // rcx

  v5 = (std::_Ref_count_base *)a1[1];
  if ( v5 )
  {
    std::_Ref_count_base::_Decref(v5);
  }
  *a1 = a2;
  a1[1] = a3;
}
