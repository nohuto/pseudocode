/*
 * XREFs of _lambda_e810a50df65146e26d3c731c6ecf4f33_::operator() @ 0x180107040
 * Callers:
 *     wistd::__function::__func__lambda_e810a50df65146e26d3c731c6ecf4f33__void___cdecl(void)_::operator() @ 0x180107160 (wistd--__function--__func__lambda_e810a50df65146e26d3c731c6ecf4f33__void___cdecl(void)_--operato.c)
 * Callees:
 *     ??R?$_Func_class@X$$V@std@@QEBAXXZ @ 0x180060970 (--R-$_Func_class@X$$V@std@@QEBAXXZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x180063938 (-_Check_C_return@std@@YAHH@Z.c)
 *     ??$_Start@P8BackgroundChooseBackground@Personalization@SystemSettings@@EAAXXZAEBQEAV123@@thread@std@@AEAAX$$QEAP8BackgroundChooseBackground@Personalization@SystemSettings@@EAAXXZAEBQEAV234@@Z @ 0x180104084 (--$_Start@P8BackgroundChooseBackground@Personalization@SystemSettings@@EAAXXZAEBQEAV123@@thread@.c)
 *     ??1thread@std@@QEAA@XZ @ 0x18010683C (--1thread@std@@QEAA@XZ.c)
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
    std::_Throw_Cpp_error(1);
    __debugbreak();
  }
  v4 = v3;
  v2 = _Thrd_detach(&v4);
  std::_Check_C_return(v2);
  v3 = 0LL;
  std::thread::~thread((std::thread *)&v3);
}
