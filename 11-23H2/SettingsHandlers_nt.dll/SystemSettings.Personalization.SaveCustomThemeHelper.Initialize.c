/*
 * XREFs of ?Initialize@SaveCustomThemeHelper@Personalization@SystemSettings@@AEAAXXZ
 * Callers:
 *     ?GetOrCreate@SaveCustomThemeHelper@Personalization@SystemSettings@@SA?AV?$shared_ptr@VSaveCustomThemeHelper@Personalization@SystemSettings@@@std@@XZ
 * Callees:
 *     ??1_Init_once_completer@std@@QEAA@XZ
 *     ?InitializeAsync@SaveCustomThemeHelper@Personalization@SystemSettings@@AEAA?AUfire_and_forget@winrt@@XZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Personalization::SaveCustomThemeHelper::Initialize(_RTL_RUN_ONCE *this)
{
  _RTL_RUN_ONCE *v2; // rdi
  _RTL_RUN_ONCE *v3; // [rsp+20h] [rbp-18h] BYREF
  int v4; // [rsp+28h] [rbp-10h]
  char v5; // [rsp+40h] [rbp+8h] BYREF
  BOOL fPending; // [rsp+48h] [rbp+10h] BYREF

  v2 = this + 3;
  if ( !__std_init_once_begin_initialize(this + 3, 0, &fPending, 0LL) )
  {
    abort();
  }
  if ( fPending )
  {
    v3 = v2;
    SystemSettings::Personalization::SaveCustomThemeHelper::InitializeAsync((__int64)this, &v5);
    v4 = 0;
    std::_Init_once_completer::~_Init_once_completer((std::_Init_once_completer *)&v3);
  }
}
