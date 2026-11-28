/*
 * XREFs of ?Initialize@SaveCustomThemeHelper@Personalization@SystemSettings@@AEAAXXZ @ 0x1801EDD4C
 * Callers:
 *     ?GetOrCreate@SaveCustomThemeHelper@Personalization@SystemSettings@@SA?AV?$shared_ptr@VSaveCustomThemeHelper@Personalization@SystemSettings@@@std@@XZ @ 0x1801EDC94 (-GetOrCreate@SaveCustomThemeHelper@Personalization@SystemSettings@@SA-AV-$shared_ptr@VSaveCustom.c)
 * Callees:
 *     ??1_Init_once_completer@std@@QEAA@XZ @ 0x1800A4F6C (--1_Init_once_completer@std@@QEAA@XZ.c)
 *     ?InitializeAsync@SaveCustomThemeHelper@Personalization@SystemSettings@@AEAA?AUfire_and_forget@winrt@@XZ @ 0x1801EE078 (-InitializeAsync@SaveCustomThemeHelper@Personalization@SystemSettings@@AEAA-AUfire_and_forget@wi.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Personalization::SaveCustomThemeHelper::Initialize(_RTL_RUN_ONCE *this)
{
  _RTL_RUN_ONCE *v2; // rdi
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF
  char v4; // [rsp+40h] [rbp+8h] BYREF
  BOOL fPending; // [rsp+48h] [rbp+10h] BYREF

  v2 = this + 3;
  fPending = 0;
  if ( !__std_init_once_begin_initialize(this + 3, 0, &fPending, 0LL) )
    abort();
  if ( fPending )
  {
    v3[0] = v2;
    SystemSettings::Personalization::SaveCustomThemeHelper::InitializeAsync(this, &v4);
    v3[1] = 0LL;
    std::_Init_once_completer::~_Init_once_completer((std::_Init_once_completer *)v3);
  }
}
