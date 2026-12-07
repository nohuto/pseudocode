/*
 * XREFs of _lambda_e810a50df65146e26d3c731c6ecf4f33_::operator()
 * Callers:
 *     wistd::__function::__func__lambda_e810a50df65146e26d3c731c6ecf4f33__void___cdecl(void)_::operator()
 * Callees:
 *     ??$_Start@P8BackgroundChooseBackground@Personalization@SystemSettings@@EAAXXZAEBQEAV123@@thread@std@@AEAAX$$QEAP8BackgroundChooseBackground@Personalization@SystemSettings@@EAAXXZAEBQEAV234@@Z
 *     ??1thread@std@@QEAA@XZ
 *     ??R?$_Func_class@X$$V@std@@QEBAXXZ
 *     ?_Check_C_return@std@@YAHH@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_e810a50df65146e26d3c731c6ecf4f33_::operator()(_QWORD *a1)
{
  int v2; // eax
  _Thrd_t v3; // [rsp+20h] [rbp-28h] BYREF
  _Thrd_t v4; // [rsp+30h] [rbp-18h] BYREF

  std::_Func_class<void,>::operator()(*a1 + 248LL);
  v4._Hnd = SystemSettings::Personalization::BackgroundChooseBackground::Unsubscribe;
  v4._Id = 0;
  std::thread::_Start<void (SystemSettings::Personalization::BackgroundChooseBackground::*)(void),SystemSettings::Personalization::BackgroundChooseBackground * const &>(
    (__int64)&v3,
    &v4,
    a1);
  if ( !v3._Id )
  {
    std::_Throw_Cpp_error(1LL);
    __debugbreak();
  }
  v4 = v3;
  v2 = _Thrd_detach(&v4);
  std::_Check_C_return(v2);
  v3 = 0LL;
  std::thread::~thread((std::thread *)&v3);
}
