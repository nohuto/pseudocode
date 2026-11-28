/*
 * XREFs of ?_SetAccountImage@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJQEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x1801B61F4
 * Callers:
 *     ?SetAccountImage@CAccountImageSingleton@DataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x1801B5458 (-SetAccountImage@CAccountImageSingleton@DataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAUIStorageF.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180026CE8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18005F654 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x1800A8DB4 (McGenEventWrite_EventWriteTransfer.c)
 *     ?_SetFileAsUserTile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJQEAUHWND__@@PEAUIStorageFile@Storage@Windows@@W4AccountPictureType@23@@Z @ 0x1801B6340 (-_SetFileAsUserTile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJQEAUHWND__@@PEAUIStora.c)
 *     ?_SetHistoryTileAsUserTile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJQEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x1801B64E8 (-_SetHistoryTileAsUserTile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJQEAUHWND__@@PEA.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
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
    if ( SystemSettings::DataModel::IsHstringEqual(v15, (const WCHAR *)&stru_18030A690, v7) )
    {
      v13 = SystemSettings::DataModel::CAccountImageSingleton::_SetHistoryTileAsUserTile(v8, a2, a3);
    }
    else
    {
      if ( SystemSettings::DataModel::IsHstringEqual(v15, (const WCHAR *)&stru_18030A6D8, v9)
        || SystemSettings::DataModel::IsHstringEqual(v15, (const WCHAR *)&stru_18030A6F8, v11)
        || SystemSettings::DataModel::IsHstringEqual(v15, (const WCHAR *)&stru_18030A718, v12) )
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
  Windows::Internal::String::~String((HSTRING *)&v15);
  return (unsigned int)v6;
}
