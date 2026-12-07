/*
 * XREFs of ?CreateInstance@CTrayIconList@NotificationsDataModel@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Make@VCTrayIconList@NotificationsDataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTrayIconList@NotificationsDataModel@SystemSettings@@@12@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::CTrayIconList::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // edi
  SystemSettings::NotificationsDataModel::CTrayIconList *v5; // rcx
  SystemSettings::NotificationsDataModel::CTrayIconList *v7; // [rsp+40h] [rbp+18h] BYREF

  v4 = -2147024882;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::CTrayIconList,>(&v7);
  v5 = v7;
  if ( v7 )
  {
    if ( a1 )
    {
      *((_QWORD *)v7 + 11) = *((_QWORD *)a1 + 5);
      v5 = v7;
    }
    *((_QWORD *)v5 + 12) = a1;
    v4 = (**(__int64 (__fastcall ***)(SystemSettings::NotificationsDataModel::CTrayIconList *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v7)(
           v7,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           a2);
    v5 = v7;
  }
  if ( v5 )
  {
    v7 = 0LL;
    (*(void (__fastcall **)(SystemSettings::NotificationsDataModel::CTrayIconList *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v4;
}
