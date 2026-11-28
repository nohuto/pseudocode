/*
 * XREFs of ?get_IsEnabled@ColorSetting_ColorPrevalence@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180112320
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get_IsEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z @ 0x18014ABEC (-get_IsEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Personalization::ColorSetting_ColorPrevalence::get_IsEnabled(
        SystemSettings::Personalization::ColorSetting_ColorPrevalence *this,
        bool *a2)
{
  int IsEnabled; // edi
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v7; // [rsp+38h] [rbp+10h] BYREF
  unsigned __int16 v8; // [rsp+39h] [rbp+11h]
  unsigned __int8 v9; // [rsp+3Bh] [rbp+13h]

  *a2 = 0;
  IsEnabled = SystemSettings::Personalization::ColorSingleton::get_IsEnabled(this, (unsigned __int8 *)a2);
  if ( IsEnabled < 0 )
  {
    v4 = 502LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
      (const char *)(unsigned int)IsEnabled);
    return (unsigned int)IsEnabled;
  }
  if ( *a2 )
  {
    IsEnabled = (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)qword_1803354A8 + 72LL))(
                  qword_1803354A8,
                  8LL,
                  &v7);
    if ( IsEnabled < 0 )
    {
      v4 = 508LL;
      goto LABEL_3;
    }
    *a2 = ((unsigned int)(v9 | ((HIBYTE(v8) | ((unsigned __int8)v8 << 8)) << 8)) >> 16)
        + 5 * ((unsigned __int16)(v9 | (unsigned __int16)(_byteswap_ushort(v8) << 8)) >> 8)
        + 2 * v9 <= 0x400;
  }
  return 0LL;
}
