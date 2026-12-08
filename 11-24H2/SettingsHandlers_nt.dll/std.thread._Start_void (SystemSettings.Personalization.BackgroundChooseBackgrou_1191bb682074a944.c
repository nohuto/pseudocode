/*
 * XREFs of ??$_Start@P8BackgroundChooseBackground@Personalization@SystemSettings@@EAAXXZAEBQEAV123@@thread@std@@AEAAX$$QEAP8BackgroundChooseBackground@Personalization@SystemSettings@@EAAXXZAEBQEAV234@@Z
 * Callers:
 *     _lambda_52043a0f89e12069f3c3a662ec78b31e_::operator()
 * Callees:
 *     ??1?$unique_ptr@USetLocationSyncProcData@DataModel@SystemSettings@@U?$default_delete@USetLocationSyncProcData@DataModel@SystemSettings@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::thread::_Start<void (SystemSettings::Personalization::BackgroundChooseBackground::*)(void),SystemSettings::Personalization::BackgroundChooseBackground * const &>(
        _Thrd_t *a1,
        _OWORD *a2,
        _QWORD *a3)
{
  char *v6; // rax
  void *v7; // rax
  __int64 v8; // [rsp+20h] [rbp-18h]
  void *v9; // [rsp+40h] [rbp+8h] BYREF

  v6 = (char *)operator new(24LL);
  *(_QWORD *)v6 = *a3;
  *(_OWORD *)(v6 + 8) = *a2;
  v9 = v6;
  LODWORD(v8) = 0;
  v7 = (void *)_o__beginthreadex(
                 0LL,
                 0LL,
                 (__int64)std::thread::_Invoke<std::tuple<void (SystemSettings::Personalization::BackgroundChooseBackground::*)(void),SystemSettings::Personalization::BackgroundChooseBackground *>,0,1>,
                 (__int64)v6,
                 v8,
                 (__int64)&a1->_Id);
  a1->_Hnd = v7;
  if ( !v7 )
  {
    a1->_Id = 0;
    std::_Throw_Cpp_error(6LL);
    __debugbreak();
    JUMPOUT(0x18015B35BLL);
  }
  v9 = 0LL;
  std::unique_ptr<SystemSettings::DataModel::SetLocationSyncProcData>::~unique_ptr<SystemSettings::DataModel::SetLocationSyncProcData>(&v9);
}
