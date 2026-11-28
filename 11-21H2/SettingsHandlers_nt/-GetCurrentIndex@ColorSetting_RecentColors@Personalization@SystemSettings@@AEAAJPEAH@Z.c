/*
 * XREFs of ?GetCurrentIndex@ColorSetting_RecentColors@Personalization@SystemSettings@@AEAAJPEAH@Z @ 0x18011286C
 * Callers:
 *     ?GetValue@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180112D80 (-GetValue@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180113000 (-SetValue@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foun.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsSuggestedColor@ColorSetting_RecentColors@Personalization@SystemSettings@@AEAA_NK@Z @ 0x180112E58 (-IsSuggestedColor@ColorSetting_RecentColors@Personalization@SystemSettings@@AEAA_NK@Z.c)
 *     ?GetRegBoolean@ColorSingleton@Personalization@SystemSettings@@KAJPEAUHKEY__@@PEAG1PEAE@Z @ 0x180149B5C (-GetRegBoolean@ColorSingleton@Personalization@SystemSettings@@KAJPEAUHKEY__@@PEAG1PEAE@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Personalization::ColorSetting_RecentColors::GetCurrentIndex(
        SystemSettings::Personalization::ColorSetting_RecentColors *this,
        int *a2)
{
  int v3; // ebx
  int v5; // eax
  SystemSettings::Personalization::ColorSetting_RecentColors *v6; // rcx
  unsigned int v7; // edi
  unsigned int v9; // edi
  int v10; // edx
  _DWORD *v11; // rcx
  int v12; // edi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned __int8 v14; // [rsp+48h] [rbp+10h] BYREF
  unsigned __int8 v15; // [rsp+50h] [rbp+18h] BYREF
  unsigned __int8 v16; // [rsp+51h] [rbp+19h]
  unsigned __int8 v17; // [rsp+52h] [rbp+1Ah]
  unsigned __int8 v18; // [rsp+53h] [rbp+1Bh]

  *a2 = -1;
  v3 = 0;
  v14 = 0;
  if ( (int)SystemSettings::Personalization::ColorSingleton::GetRegBoolean(
              (HKEY)this,
              L"Control Panel\\Desktop",
              L"AutoColorization",
              &v14) < 0
    || !v14 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned __int8 *))(*(_QWORD *)qword_1803354A8 + 72LL))(
           qword_1803354A8,
           3LL,
           &v15);
    v7 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB5,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorhistory.cpp",
        (const char *)(unsigned int)v5);
      return v7;
    }
    v9 = v16 | ((v17 | ((v18 | (v15 << 8)) << 8)) << 8);
    if ( *((_BYTE *)this + 296) || !SystemSettings::Personalization::ColorSetting_RecentColors::IsSuggestedColor(v6, v9) )
    {
      v10 = *((_DWORD *)this + 73);
      *((_BYTE *)this + 296) = 0;
      if ( v10 > 0 )
      {
        v11 = (_DWORD *)((char *)this + 240);
        v12 = v9 & 0xFFFFFF;
        while ( v12 != (*v11 & 0xFFFFFF) )
        {
          ++v3;
          ++v11;
          if ( v3 >= v10 )
            return 0LL;
        }
        *a2 = v3;
      }
    }
    else
    {
      SystemSettings::Personalization::ColorSingleton::s_colorWasUpdatedFromHistory = 0;
    }
  }
  return 0LL;
}
