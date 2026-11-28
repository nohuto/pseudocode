/*
 * XREFs of ?FindThemeInCollection@ThemeAction_CapAtSix@Personalization@SystemSettings@@EEAAJHPEAH@Z @ 0x180135030
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FindThemeInCollection@ThemeHelper@Personalization@SystemSettings@@AEAAJHV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@PEAH@Z @ 0x180151D28 (-FindThemeInCollection@ThemeHelper@Personalization@SystemSettings@@AEAAJHV-$ComPtr@V-$AgileObser.c)
 */

__int64 __fastcall SystemSettings::Personalization::ThemeAction_CapAtSix::FindThemeInCollection(
        __int64 this,
        unsigned int a2,
        int *a3)
{
  __int64 v3; // r9
  bool v4; // zf
  SystemSettings::Personalization::ThemeAction_CapAtSix *v5; // rax
  signed __int32 v6; // eax
  int ThemeInCollection; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v11; // [rsp+48h] [rbp+20h] BYREF

  v3 = qword_18033CF48;
  v11 = qword_18033CF48;
  if ( qword_18033CF48 )
  {
    this = *(_QWORD *)(qword_18033CF48 + 80);
    while ( this >= 0 )
    {
      if ( (_DWORD)this != 0x7FFFFFFF )
      {
        v5 = (SystemSettings::Personalization::ThemeAction_CapAtSix *)_InterlockedCompareExchange64(
                                                                        (volatile signed __int64 *)(v3 + 80),
                                                                        this + 1,
                                                                        this);
        v4 = this == (_QWORD)v5;
        this = (__int64)v5;
        if ( !v4 )
          continue;
      }
      goto LABEL_9;
    }
    do
      v6 = *(_DWORD *)(2 * this + 0x10);
    while ( v6 != 0x7FFFFFFF
         && v6 != _InterlockedCompareExchange((volatile signed __int32 *)(2 * this + 16), v6 + 1, v6) );
  }
LABEL_9:
  ThemeInCollection = SystemSettings::Personalization::ThemeHelper::FindThemeInCollection(this, a2, &v11, a3);
  v8 = ThemeInCollection;
  if ( ThemeInCollection >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xC7,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themeaction.cpp",
    (const char *)(unsigned int)ThemeInCollection);
  return v8;
}
