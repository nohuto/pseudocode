/*
 * XREFs of _lambda_f388ba99653cfb86d5d2a92c071f58bb_::_lambda_f388ba99653cfb86d5d2a92c071f58bb_
 * Callers:
 *     Microsoft::WRL::Details::Make_ObservablePropertyCallback__lambda_f388ba99653cfb86d5d2a92c071f58bb_____lambda_f388ba99653cfb86d5d2a92c071f58bb__&_void___&_
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 */

__int64 *__fastcall lambda_f388ba99653cfb86d5d2a92c071f58bb_::_lambda_f388ba99653cfb86d5d2a92c071f58bb_(
        __int64 *a1,
        __int64 *a2)
{
  *a1 = *a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(a1);
  a1[1] = a2[1];
  return a1;
}
