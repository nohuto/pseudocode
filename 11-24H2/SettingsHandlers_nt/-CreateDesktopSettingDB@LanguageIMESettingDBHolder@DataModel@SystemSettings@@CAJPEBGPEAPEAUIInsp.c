/*
 * XREFs of ?CreateDesktopSettingDB@LanguageIMESettingDBHolder@DataModel@SystemSettings@@CAJPEBGPEAPEAUIInspectable@@@Z @ 0x1801467DC
 * Callers:
 *     ?CreateInstance@LanguageIMESettingDBHolder@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180146F78 (-CreateInstance@LanguageIMESettingDBHolder@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@.c)
 * Callees:
 *     ?CreateInstance@CLanguageIMESettingsCHSPinyinDB@DataModel@SystemSettings@@SAJPEAPEAUIInspectable@@@Z @ 0x1801469BC (-CreateInstance@CLanguageIMESettingsCHSPinyinDB@DataModel@SystemSettings@@SAJPEAPEAUIInspectable.c)
 *     ?CreateInstance@CLanguageIMESettingsCHSWubiDB@DataModel@SystemSettings@@SAJPEAPEAUIInspectable@@@Z @ 0x180146A74 (-CreateInstance@CLanguageIMESettingsCHSWubiDB@DataModel@SystemSettings@@SAJPEAPEAUIInspectable@@.c)
 *     ?CreateInstance@CLanguageIMESettingsCHTBopomofoDB@DataModel@SystemSettings@@SAJPEAPEAUIInspectable@@@Z @ 0x180146B2C (-CreateInstance@CLanguageIMESettingsCHTBopomofoDB@DataModel@SystemSettings@@SAJPEAPEAUIInspectab.c)
 *     ?CreateInstance@CLanguageIMESettingsCHTChangjieDB@DataModel@SystemSettings@@SAJPEAPEAUIInspectable@@@Z @ 0x180146BE4 (-CreateInstance@CLanguageIMESettingsCHTChangjieDB@DataModel@SystemSettings@@SAJPEAPEAUIInspectab.c)
 *     ?CreateInstance@CLanguageIMESettingsCHTQuickDB@DataModel@SystemSettings@@SAJPEAPEAUIInspectable@@@Z @ 0x180146C9C (-CreateInstance@CLanguageIMESettingsCHTQuickDB@DataModel@SystemSettings@@SAJPEAPEAUIInspectable@.c)
 *     ?CreateInstance@CLanguageIMESettingsJapaneseDB@DataModel@SystemSettings@@SAJPEAPEAUIInspectable@@@Z @ 0x180146D54 (-CreateInstance@CLanguageIMESettingsJapaneseDB@DataModel@SystemSettings@@SAJPEAPEAUIInspectable@.c)
 *     ?CreateInstance@CLanguageIMESettingsKoreanDB@DataModel@SystemSettings@@SAJPEAPEAUIInspectable@@@Z @ 0x180146E0C (-CreateInstance@CLanguageIMESettingsKoreanDB@DataModel@SystemSettings@@SAJPEAPEAUIInspectable@@@.c)
 */

__int64 __fastcall SystemSettings::DataModel::LanguageIMESettingDBHolder::CreateDesktopSettingDB(
        LPCWCH lpString1,
        struct IInspectable **a2)
{
  *a2 = 0LL;
  if ( CompareStringOrdinal(
         lpString1,
         -1,
         L"0411:{03B5835F-F03C-411B-9CE2-AA23E1171E36}{A76C93D9-5523-4E90-AAFA-4DB112F9AC76}",
         -1,
         1) == 2 )
  {
    SystemSettings::DataModel::CLanguageIMESettingsJapaneseDB::CreateInstance(a2);
  }
  else if ( CompareStringOrdinal(
              lpString1,
              -1,
              L"0804:{81D4E9C9-1D3B-41BC-9E6C-4B40BF79E35E}{FA550B04-5AD7-411f-A5AC-CA038EC515D7}",
              -1,
              1) == 2
         || CompareStringOrdinal(
              lpString1,
              -1,
              L"0804:{5EC942F1-4FCF-4CA5-898C-F060E0065C6D}{6FD44D29-32D2-4478-8788-1551C35FA8DD}",
              -1,
              1) == 2 )
  {
    SystemSettings::DataModel::CLanguageIMESettingsCHSPinyinDB::CreateInstance(a2);
  }
  else if ( CompareStringOrdinal(
              lpString1,
              -1,
              L"0804:{6A498709-E00B-4C45-A018-8F9E4081AE40}{82590C13-F4DD-44f4-BA1D-8667246FDF8E}",
              -1,
              1) == 2
         || CompareStringOrdinal(
              lpString1,
              -1,
              L"0804:{6C026B84-553F-4636-902F-DA7E9B94AE60}{41352E78-3CC7-4DB3-B193-243408AB36F7}",
              -1,
              1) == 2 )
  {
    SystemSettings::DataModel::CLanguageIMESettingsCHSWubiDB::CreateInstance(a2);
  }
  else if ( CompareStringOrdinal(
              lpString1,
              -1,
              L"0404:{B115690A-EA02-48D5-A231-E3578D2FDF80}{B2F9C502-1742-11D4-9790-0080C882687E}",
              -1,
              1) == 2 )
  {
    SystemSettings::DataModel::CLanguageIMESettingsCHTBopomofoDB::CreateInstance(a2);
  }
  else if ( CompareStringOrdinal(
              lpString1,
              -1,
              L"0404:{531FDEBF-9B4C-4A43-A2AA-960E8FCDC732}{4BDF9F03-C7D3-11D4-B2AB-0080C882687E}",
              -1,
              1) == 2 )
  {
    SystemSettings::DataModel::CLanguageIMESettingsCHTChangjieDB::CreateInstance(a2);
  }
  else if ( CompareStringOrdinal(
              lpString1,
              -1,
              L"0404:{531FDEBF-9B4C-4A43-A2AA-960E8FCDC732}{6024B45F-5C54-11D4-B921-0080C882687E}",
              -1,
              1) == 2 )
  {
    SystemSettings::DataModel::CLanguageIMESettingsCHTQuickDB::CreateInstance(a2);
  }
  else if ( CompareStringOrdinal(
              lpString1,
              -1,
              L"0412:{A028AE76-01B1-46C2-99C4-ACD9858AE02F}{B5FE1F02-D5F2-4445-9C03-C568F23C99A1}",
              -1,
              1) == 2 )
  {
    SystemSettings::DataModel::CLanguageIMESettingsKoreanDB::CreateInstance(a2);
  }
  return 0LL;
}
