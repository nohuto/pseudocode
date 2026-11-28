/*
 * XREFs of ?_SetAccountImage@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJQEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x180212D20
 * Callers:
 *     ?SetAccountImage@CAccountImageSingleton@DataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x180211F08 (-SetAccountImage@CAccountImageSingleton@DataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAUIStorageF.c)
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18002DBB0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18005A504 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDele.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180107350 (McGenEventWrite_EventWriteTransfer.c)
 *     ?_SetFileAsUserTile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJQEAUHWND__@@PEAUIStorageFile@Storage@Windows@@W4AccountPictureType@23@@Z @ 0x180212E60 (-_SetFileAsUserTile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJQEAUHWND__@@PEAUIStora.c)
 *     ?_SetHistoryTileAsUserTile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJQEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x180212FC4 (-_SetHistoryTileAsUserTile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJQEAUHWND__@@PEA.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CAccountImageSingleton::_SetAccountImage(
        SystemSettings::DataModel::CAccountImageSingleton *this,
        HWND a2,
        struct Windows::Storage::IStorageFile *a3)
{
  unsigned int v5; // ebx
  int v6; // edi
  const unsigned __int16 *v7; // r8
  SystemSettings::DataModel::CAccountImageSingleton *v8; // rcx
  const unsigned __int16 *v9; // r8
  __int64 v10; // rcx
  const unsigned __int16 *v11; // r8
  const unsigned __int16 *v12; // r8
  int v13; // eax
  SystemSettings::DataModel *v15; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v16[16]; // [rsp+38h] [rbp-30h] BYREF

  if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 4) != 0 )
    McGenEventWrite_EventWriteTransfer(
      MICROSOFT_SYSTEMSETTINGSTHRESHOLD_PUBLISHER_Context,
      &AccountPicture_Change_Start,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v16);
  v5 = 0;
  v15 = 0LL;
  v6 = (*(__int64 (__fastcall **)(struct Windows::Storage::IStorageFile *, SystemSettings::DataModel **))(*(_QWORD *)a3 + 56LL))(
         a3,
         &v15);
  if ( v6 >= 0 )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(v15, (const WCHAR *)&stru_1803827D0, v7) )
    {
      v13 = SystemSettings::DataModel::CAccountImageSingleton::_SetHistoryTileAsUserTile(v8, a2, a3);
    }
    else
    {
      if ( SystemSettings::DataModel::IsHstringEqual(v15, (const WCHAR *)&stru_180382578, v9)
        || SystemSettings::DataModel::IsHstringEqual(v15, (const WCHAR *)&stru_180382598, v11)
        || SystemSettings::DataModel::IsHstringEqual(v15, (const WCHAR *)&stru_1803825B8, v12) )
      {
        v5 = 1;
      }
      v13 = SystemSettings::DataModel::CAccountImageSingleton::_SetFileAsUserTile(v10, a2, a3, v5);
    }
    v6 = v13;
  }
  if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 4) != 0 )
    McGenEventWrite_EventWriteTransfer(
      MICROSOFT_SYSTEMSETTINGSTHRESHOLD_PUBLISHER_Context,
      &AccountPicture_Change_Stop,
      (__int64)v7,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v16);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>((HSTRING *)&v15);
  return (unsigned int)v6;
}
