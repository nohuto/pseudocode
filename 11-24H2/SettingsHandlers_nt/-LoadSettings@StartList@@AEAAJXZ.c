/*
 * XREFs of ?LoadSettings@StartList@@AEAAJXZ @ 0x18027CE2C
 * Callers:
 *     ?GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z @ 0x18027951C (-GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z.c)
 *     ?Add@StartList@@QEAAJPEAVAccommodation@@@Z @ 0x18027B540 (-Add@StartList@@QEAAJPEAVAccommodation@@@Z.c)
 *     ?Remove@StartList@@QEAAJPEAVAccommodation@@@Z @ 0x18027D4EC (-Remove@StartList@@QEAAJPEAVAccommodation@@@Z.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x18027DC94 (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 * Callees:
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x180043198 (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x180043200 (-Close@CRegKey@ATL@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     memset_0 @ 0x18005EBBC (memset_0.c)
 *     ?SetStringValue@CRegKey@ATL@@QEAAJPEBG0K@Z @ 0x1800686A0 (-SetStringValue@CRegKey@ATL@@QEAAJPEBG0K@Z.c)
 *     ?QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z @ 0x1800D4D9C (-QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z.c)
 *     WPP_SF_d @ 0x180267E64 (WPP_SF_d.c)
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@PEBG@Z @ 0x180278C3C (--0-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@PEBG@Z.c)
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ @ 0x180278CA8 (--0-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ.c)
 *     ?Release@CStringData@ATL@@QEAAXXZ @ 0x180279E64 (-Release@CStringData@ATL@@QEAAXXZ.c)
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z @ 0x18027A41C (-SetString@-$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z.c)
 *     ?Append@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z @ 0x18027ABB0 (-Append@-$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z.c)
 *     ?BuildConfigList@StartList@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEAV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@3@@Z @ 0x18027B698 (-BuildConfigList@StartList@@SAXAEAV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@.c)
 *     ?BuildSessionListStringBasedOnCurrentSessionContext@StartList@@AEBAXHAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEAVCRegKey@3@@Z @ 0x18027B88C (-BuildSessionListStringBasedOnCurrentSessionContext@StartList@@AEBAXHAEAV-$CStringT@GV-$StrTrait.c)
 *     ?GetSessionValue@StartList@@AEBAXPEAGIAEAVCRegKey@ATL@@_N@Z @ 0x18027C1C4 (-GetSessionValue@StartList@@AEBAXPEAGIAEAVCRegKey@ATL@@_N@Z.c)
 *     ?GetSettingConfigurationValue@StartList@@AEAAXPEAGIAEAVCRegKey@ATL@@@Z @ 0x18027C2C8 (-GetSettingConfigurationValue@StartList@@AEAAXPEAGIAEAVCRegKey@ATL@@@Z.c)
 *     ?GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z @ 0x18027C444 (-GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z.c)
 *     ?GetUserValue@StartList@@AEAAJPEAGIAEAVCRegKey@ATL@@@Z @ 0x18027C5DC (-GetUserValue@StartList@@AEAAJPEAGIAEAVCRegKey@ATL@@@Z.c)
 *     ?HandleFirstTime@StartList@@AEAAJAEBV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@AEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@3@AEAVCRegKey@3@@Z @ 0x18027C718 (-HandleFirstTime@StartList@@AEAAJAEBV-$CAtlList@V-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@AT.c)
 *     ?IsDesktopOOBERunning@CATUtils@@SA_NXZ @ 0x180282CCC (-IsDesktopOOBERunning@CATUtils@@SA_NXZ.c)
 *     ?IsInteractiveUser@CATUtils@@SAHXZ @ 0x180282D24 (-IsInteractiveUser@CATUtils@@SAHXZ.c)
 *     _alloca_probe @ 0x1802AE630 (_alloca_probe.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall StartList::LoadSettings(StartList *this)
{
  StartList *v3; // rcx
  unsigned int v4; // r8d
  int IsInteractiveUser; // edi
  __int64 v6; // rcx
  char *v7; // rbx
  unsigned int v8; // r8d
  StartList *v9; // rcx
  unsigned int v10; // r8d
  int UserValue; // eax
  int Time; // edi
  __int64 v13; // rcx
  _QWORD *v14; // rcx
  USHORT v15; // dx
  __int64 v16; // rdi
  LSTATUS v17; // r9d
  HANDLE v18; // rax
  StartList *v19; // rcx
  unsigned int v20; // r8d
  HANDLE v21; // rdi
  __int64 v22; // rdi
  __int64 v23; // rdi
  __int64 v24; // r8
  unsigned int v25; // [rsp+20h] [rbp-E0h]
  _DWORD *v26; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v27[2]; // [rsp+38h] [rbp-C8h] BYREF
  char *v28; // [rsp+40h] [rbp-C0h] BYREF
  HKEY v29; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v30; // [rsp+50h] [rbp-B0h]
  __int64 v31; // [rsp+58h] [rbp-A8h]
  __int64 v32; // [rsp+60h] [rbp-A0h] BYREF
  HKEY v33[3]; // [rsp+68h] [rbp-98h] BYREF
  HKEY v34[4]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 v35[1024]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 v36[1024]; // [rsp+8A0h] [rbp+7A0h] BYREF
  unsigned __int16 v37[1024]; // [rsp+10A0h] [rbp+FA0h] BYREF

  if ( *((_DWORD *)this + 72) )
    return 0LL;
  *((_DWORD *)this + 72) = 1;
  if ( CATUtils::IsDesktopOOBERunning() )
  {
    memset_0(v36, 0, sizeof(v36));
    v29 = 0LL;
    v30 = 0LL;
    v31 = 0LL;
    StartList::GetSettingConfigurationValue(v3, (BYTE *)v36, v4, &v29);
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
      &v28,
      (__int64)v36);
    StartList::BuildConfigList((__int64)&v28, (__int64 *)this + 18);
    ATL::CStringData::Release((ATL::CStringData *)(v28 - 24));
    ATL::CRegKey::Close(&v29);
  }
  IsInteractiveUser = CATUtils::IsInteractiveUser();
  memset(v34, 0, 24);
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&v28);
  StartList::BuildSessionListStringBasedOnCurrentSessionContext(
    v6,
    IsInteractiveUser,
    (const void **)&v28,
    (struct ATL::CRegKey *)v34);
  StartList::BuildConfigList((__int64)&v28, (__int64 *)this + 6);
  memset_0(v35, 0, sizeof(v35));
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&v26);
  v7 = v28;
  if ( !IsInteractiveUser )
  {
    v18 = OpenMutexW(0x100000u, 0, L"Global\\Windows.Machine.OOBE");
    v21 = v18;
    if ( v18 )
      CloseHandle(v18);
    if ( !v21 )
    {
      StartList::GetSessionValue(v19, (BYTE *)v35, v20, v34, 1);
      v23 = -1LL;
      v24 = -1LL;
      do
        ++v24;
      while ( v35[v24] );
      ATL::CSimpleStringT<unsigned short,0>::SetString((const void **)&v26, v35, v24);
      if ( *(v26 - 4) )
      {
        do
          ++v23;
        while ( asc_1803753E0[v23] );
        ATL::CSimpleStringT<unsigned short,0>::Append((const void **)&v26, (char *)L",", v23);
      }
      ATL::CSimpleStringT<unsigned short,0>::Append((const void **)&v26, v7, *((_DWORD *)v7 - 4));
      goto LABEL_43;
    }
    v29 = 0LL;
    v30 = 0LL;
    v31 = 0LL;
    if ( !(unsigned int)ATL::CRegKey::Open(
                          &v29,
                          HKEY_LOCAL_MACHINE,
                          (const WCHAR *)StartList::_oobeAccessibilityKeyString,
                          0x20019u) )
    {
      v27[0] = 1024;
      if ( ATL::CRegKey::QueryStringValue(&v29, (const WCHAR *)L"Configuration", (BYTE *)v35, v27) )
        v35[0] = 0;
    }
    v22 = -1LL;
    do
      ++v22;
    while ( v35[v22] );
    ATL::CSimpleStringT<unsigned short,0>::SetString((const void **)&v26, v35, v22);
LABEL_36:
    ATL::CRegKey::Close(&v29);
LABEL_43:
    StartList::BuildConfigList((__int64)&v26, (__int64 *)this);
    ATL::CStringData::Release((ATL::CStringData *)(v26 - 6));
    ATL::CStringData::Release((ATL::CStringData *)(v7 - 24));
    Time = 0;
    goto LABEL_44;
  }
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  memset_0(v36, 0, sizeof(v36));
  memset_0(v37, 0, sizeof(v37));
  StartList::GetTempValue(this, v36, v8, v37, v25, &v29);
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
    &v32,
    (__int64)v36);
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
    v27,
    (__int64)v37);
  StartList::BuildConfigList((__int64)&v32, (__int64 *)this + 24);
  StartList::BuildConfigList((__int64)v27, (__int64 *)this + 30);
  memset(v33, 0, sizeof(v33));
  UserValue = StartList::GetUserValue(v9, (BYTE *)v35, v10, v33);
  Time = UserValue;
  if ( UserValue >= 0 )
  {
    v16 = -1LL;
    do
      ++v16;
    while ( v35[v16] );
    ATL::CSimpleStringT<unsigned short,0>::SetString((const void **)&v26, v35, v16);
LABEL_22:
    v17 = ATL::CRegKey::SetStringValue(v34, (const WCHAR *)L"SecureConfiguration", (const BYTE *)&LocaleName);
    if ( v17 && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Du, &WPP_b2dc2e71979d39f20ca732ac2f7d3a6f_Traceguids, v17);
    ATL::CRegKey::Close(v33);
    ATL::CStringData::Release((ATL::CStringData *)(*(_QWORD *)v27 - 24LL));
    ATL::CStringData::Release((ATL::CStringData *)(v32 - 24));
    goto LABEL_36;
  }
  v13 = UserValue & 0x1FFF0000;
  if ( (_DWORD)v13 == 458752 )
    UserValue = (unsigned __int16)UserValue;
  if ( UserValue == 2 )
  {
    Time = StartList::HandleFirstTime(v13, (_QWORD *)this + 6, (const void **)&v26, v33);
    if ( Time < 0 )
    {
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0 )
        goto LABEL_18;
      v15 = 21;
      goto LABEL_17;
    }
    goto LABEL_22;
  }
  v14 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0 )
    goto LABEL_18;
  v15 = 20;
LABEL_17:
  WPP_SF_d(v14[2], v15, &WPP_b2dc2e71979d39f20ca732ac2f7d3a6f_Traceguids, Time);
LABEL_18:
  ATL::CRegKey::Close(v33);
  ATL::CStringData::Release((ATL::CStringData *)(*(_QWORD *)v27 - 24LL));
  ATL::CStringData::Release((ATL::CStringData *)(v32 - 24));
  ATL::CRegKey::Close(&v29);
  ATL::CStringData::Release((ATL::CStringData *)(v26 - 6));
  ATL::CStringData::Release((ATL::CStringData *)(v7 - 24));
LABEL_44:
  ATL::CRegKey::Close(v34);
  return (unsigned int)Time;
}
