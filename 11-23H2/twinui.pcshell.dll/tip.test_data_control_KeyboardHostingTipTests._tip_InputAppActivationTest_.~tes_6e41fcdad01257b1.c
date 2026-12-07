/*
 * XREFs of ??1?$test_data_control@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@@tip@@QEAA@XZ
 * Callers:
 *     __lambda_ca8ece6d0ba6e230db3589fff51d060c_::operator()_::_1_::dtor$4
 *     __lambda_ca8ece6d0ba6e230db3589fff51d060c_::operator()_::_1_::dtor$7
 *     _lambda_a09f288fb701b6a3bb133eb64dd6b836_::operator()
 *     _lambda_ca8ece6d0ba6e230db3589fff51d060c_::operator()
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?close@?$test_data_control@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@@tip@@QEAAXXZ
 */

void __fastcall tip::test_data_control<KeyboardHostingTipTests::_tip_InputAppActivationTest>::~test_data_control<KeyboardHostingTipTests::_tip_InputAppActivationTest>(
        __int64 *a1)
{
  std::_Ref_count_base *v2; // rcx

  tip::test_data_control<KeyboardHostingTipTests::_tip_InputAppActivationTest>::close(a1);
  v2 = (std::_Ref_count_base *)a1[1];
  if ( v2 )
  {
    std::_Ref_count_base::_Decref(v2);
  }
}
