/*
 * XREFs of ?_Destroy@?$_Ref_count_obj2@V?$function@$$A6AXXZ@std@@@std@@EEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ
 */

__int64 __fastcall std::_Ref_count_obj2<std::function<void (void)>>::_Destroy(__int64 a1, __int64 a2)
{
  return std::_Func_class<void,>::_Tidy(a1 + 16, a2);
}
