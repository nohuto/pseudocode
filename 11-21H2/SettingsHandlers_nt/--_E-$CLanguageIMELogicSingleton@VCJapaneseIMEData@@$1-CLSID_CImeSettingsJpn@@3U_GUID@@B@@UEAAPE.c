/*
 * XREFs of ??_E?$CLanguageIMELogicSingleton@VCJapaneseIMEData@@$1?CLSID_CImeSettingsJpn@@3U_GUID@@B@@UEAAPEAXI@Z @ 0x1800EFBF0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1?$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x18002040C (--1-$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSe.c)
 */

_QWORD *__fastcall CLanguageIMELogicSingleton<CJapaneseIMEData,&_GUID const CLSID_CImeSettingsJpn>::`vector deleting destructor'(
        _QWORD *Block,
        char a2)
{
  void *v4; // rcx

  *Block = &CLanguageIMELogicSingleton<CJapaneseIMEData,&_GUID const CLSID_CImeSettingsJpn>::`vftable';
  v4 = (void *)Block[21];
  Block[21] = 0LL;
  if ( v4 )
    operator delete(v4);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>::~CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>((__int64)Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
