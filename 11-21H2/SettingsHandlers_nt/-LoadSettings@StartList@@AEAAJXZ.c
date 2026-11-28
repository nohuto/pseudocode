/*
 * XREFs of ?LoadSettings@StartList@@AEAAJXZ @ 0x1801FB770
 * Callers:
 *     ?GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z @ 0x1801F6CC0 (-GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z.c)
 *     ?Add@StartList@@QEAAJPEAVAccommodation@@@Z @ 0x1801F9AD0 (-Add@StartList@@QEAAJPEAVAccommodation@@@Z.c)
 *     ?Remove@StartList@@QEAAJPEAVAccommodation@@@Z @ 0x1801FC0FC (-Remove@StartList@@QEAAJPEAVAccommodation@@@Z.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x1801FCB8C (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     WPP_SF_D @ 0x1801E48A0 (WPP_SF_D.c)
 *     WPP_SF_d @ 0x1801E4A98 (WPP_SF_d_ea_1801E4A98.c)
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@PEBG@Z @ 0x1801F6170 (--0-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@PEBG@Z.c)
 *     ?QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z @ 0x1801F7A84 (-QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z.c)
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z @ 0x1801F84D4 (-SetString@-$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z.c)
 *     ?Append@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z @ 0x1801F8F6C (-Append@-$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z.c)
 *     ?BuildConfigList@StartList@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEAV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@3@@Z @ 0x1801F9C88 (-BuildConfigList@StartList@@SAXAEAV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@.c)
 *     ?BuildSessionListStringBasedOnCurrentSessionContext@StartList@@AEBAXHAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEAVCRegKey@3@@Z @ 0x1801F9EB8 (-BuildSessionListStringBasedOnCurrentSessionContext@StartList@@AEBAXHAEAV-$CStringT@GV-$StrTrait.c)
 *     ?GetSessionValue@StartList@@AEBAXPEAGIAEAVCRegKey@ATL@@_N@Z @ 0x1801FA96C (-GetSessionValue@StartList@@AEBAXPEAGIAEAVCRegKey@ATL@@_N@Z.c)
 *     ?GetSettingConfigurationValue@StartList@@AEAAXPEAGIAEAVCRegKey@ATL@@@Z @ 0x1801FAAC4 (-GetSettingConfigurationValue@StartList@@AEAAXPEAGIAEAVCRegKey@ATL@@@Z.c)
 *     ?GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z @ 0x1801FABF0 (-GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z.c)
 *     ?GetUserValue@StartList@@AEAAJPEAGIAEAVCRegKey@ATL@@@Z @ 0x1801FAE14 (-GetUserValue@StartList@@AEAAJPEAGIAEAVCRegKey@ATL@@@Z.c)
 *     ?HandleFirstTime@StartList@@AEAAJAEBV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@AEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@3@AEAVCRegKey@3@@Z @ 0x1801FAF80 (-HandleFirstTime@StartList@@AEAAJAEBV-$CAtlList@V-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@AT.c)
 *     ?IsInteractiveUser@CATUtils@@SAHXZ @ 0x1801FF7AC (-IsInteractiveUser@CATUtils@@SAHXZ.c)
 *     _alloca_probe @ 0x180235070 (_alloca_probe.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall StartList::LoadSettings(StartList *this)
{
  StartList *v2; // rcx
  unsigned int v3; // r8d
  _QWORD *v4; // rdx
  int IsInteractiveUser; // ebx
  __int64 v6; // rcx
  unsigned int v7; // r8d
  StartList *v8; // rcx
  unsigned int v9; // r8d
  int UserValue; // eax
  __int64 v11; // rcx
  __int64 v12; // r8
  unsigned int v13; // ebx
  _QWORD *v14; // rdx
  _QWORD *v15; // rdx
  int *v16; // rdx
  int v18; // eax
  __int64 v19; // r8
  _QWORD *v20; // rdx
  _QWORD *v21; // rdx
  int *v22; // rdx
  __int64 v23; // rax
  LSTATUS v24; // eax
  _QWORD *v25; // rdx
  _QWORD *v26; // rdx
  HKEY v27; // rcx
  HANDLE v28; // rax
  StartList *v29; // rcx
  unsigned int v30; // r8d
  HKEY v31; // rbx
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rax
  int *v35; // rdx
  int *v36; // rdx
  DWORD lpData; // [rsp+20h] [rbp-E0h]
  int *v38; // [rsp+30h] [rbp-D0h] BYREF
  char *v39; // [rsp+38h] [rbp-C8h] BYREF
  int v40; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v41; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v42; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v43; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v44; // [rsp+60h] [rbp-A0h] BYREF
  HKEY phkResult; // [rsp+68h] [rbp-98h] BYREF
  HKEY v46[3]; // [rsp+70h] [rbp-90h] BYREF
  HKEY v47[3]; // [rsp+88h] [rbp-78h] BYREF
  HKEY v48[3]; // [rsp+A0h] [rbp-60h] BYREF
  HKEY hKey[3]; // [rsp+B8h] [rbp-48h] BYREF
  HKEY v50[4]; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int16 v51[1024]; // [rsp+F0h] [rbp-10h] BYREF
  BYTE v52[2048]; // [rsp+8F0h] [rbp+7F0h] BYREF
  unsigned __int16 v53[1024]; // [rsp+10F0h] [rbp+FF0h] BYREF
  unsigned __int16 v54[1024]; // [rsp+18F0h] [rbp+17F0h] BYREF

  if ( *((_DWORD *)this + 72) )
    return 0LL;
  *((_DWORD *)this + 72) = 1;
  v40 = 0;
  if ( (unsigned int)OOBEComplete(&v40) && !v40 )
  {
    memset_0(v52, 0, sizeof(v52));
    memset(hKey, 0, sizeof(hKey));
    StartList::GetSettingConfigurationValue(v2, v52, v3, hKey);
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
      &v44,
      (__int64)v52);
    StartList::BuildConfigList((__int64)&v44, (__int64)this + 144);
    v4 = (_QWORD *)(v44 - 24);
    if ( _InterlockedDecrement((volatile signed __int32 *)(v44 - 24 + 16)) <= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 8LL))(*v4);
    if ( hKey[0] )
      RegCloseKey(hKey[0]);
  }
  IsInteractiveUser = CATUtils::IsInteractiveUser();
  memset(v46, 0, sizeof(v46));
  v39 = (char *)(((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24);
  StartList::BuildSessionListStringBasedOnCurrentSessionContext(
    v6,
    IsInteractiveUser,
    (int **)&v39,
    (struct ATL::CRegKey *)v46);
  StartList::BuildConfigList((__int64)&v39, (__int64)this + 48);
  memset_0(v51, 0, sizeof(v51));
  v38 = (int *)(((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24);
  if ( !IsInteractiveUser )
  {
    v28 = OpenMutexW(0x100000u, 0, L"Global\\Windows.Machine.OOBE");
    if ( !v28 )
    {
      StartList::GetSessionValue(v29, (BYTE *)v51, v30, v46, 1);
      v33 = -1LL;
      do
        ++v33;
      while ( v51[v33] );
      ATL::CSimpleStringT<unsigned short,0>::SetString(&v38, v51, v33);
      if ( *(v38 - 4) )
      {
        v34 = -1LL;
        do
          ++v34;
        while ( asc_1802C139C[v34] );
        ATL::CSimpleStringT<unsigned short,0>::Append((const void **)&v38, (char *)L",", v34);
      }
      ATL::CSimpleStringT<unsigned short,0>::Append((const void **)&v38, v39, *((_DWORD *)v39 - 4));
      goto LABEL_74;
    }
    CloseHandle(v28);
    v31 = 0LL;
    memset(v50, 0, 24);
    phkResult = 0LL;
    if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, StartList::_oobeAccessibilityKeyString, 0, 0x20019u, &phkResult) )
    {
      v31 = phkResult;
      v50[0] = phkResult;
      v43 = 1024;
      if ( ATL::CRegKey::QueryStringValue(v50, (const WCHAR *)L"Configuration", (BYTE *)v51, &v43) )
        v51[0] = 0;
    }
    v32 = -1LL;
    do
      ++v32;
    while ( v51[v32] );
    ATL::CSimpleStringT<unsigned short,0>::SetString(&v38, v51, v32);
    if ( !v31 )
    {
LABEL_74:
      StartList::BuildConfigList((__int64)&v38, (__int64)this);
      v35 = v38 - 6;
      if ( _InterlockedDecrement(v38 - 2) <= 0 )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v35 + 8LL))(*(_QWORD *)v35);
      v36 = (int *)(v39 - 24);
      if ( _InterlockedDecrement((volatile signed __int32 *)v39 - 2) <= 0 )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v36 + 8LL))(*(_QWORD *)v36);
      if ( v46[0] )
        RegCloseKey(v46[0]);
      return 0LL;
    }
    v27 = v31;
LABEL_66:
    RegCloseKey(v27);
    goto LABEL_74;
  }
  memset(v48, 0, sizeof(v48));
  memset_0(v53, 0, sizeof(v53));
  memset_0(v54, 0, sizeof(v54));
  StartList::GetTempValue(this, v53, v7, v54, lpData, v48);
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
    &v42,
    (__int64)v53);
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
    &v41,
    (__int64)v54);
  StartList::BuildConfigList((__int64)&v42, (__int64)this + 192);
  StartList::BuildConfigList((__int64)&v41, (__int64)this + 240);
  memset(v47, 0, sizeof(v47));
  UserValue = StartList::GetUserValue(v8, (BYTE *)v51, v9, v47);
  v13 = UserValue;
  if ( UserValue >= 0 )
  {
    v23 = -1LL;
    do
      ++v23;
    while ( v51[v23] );
    ATL::CSimpleStringT<unsigned short,0>::SetString(&v38, v51, v23);
    goto LABEL_46;
  }
  if ( (_WORD)UserValue == 2 )
  {
    v18 = StartList::HandleFirstTime(v11, (_QWORD **)this + 6, &v38, v47);
    v13 = v18;
    if ( v18 < 0 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x15u, v19, v18);
      if ( v47[0] )
        RegCloseKey(v47[0]);
      v20 = (_QWORD *)(v41 - 24);
      if ( _InterlockedDecrement((volatile signed __int32 *)(v41 - 24 + 16)) <= 0 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v20 + 8LL))(*v20);
      v21 = (_QWORD *)(v42 - 24);
      if ( _InterlockedDecrement((volatile signed __int32 *)(v42 - 24 + 16)) <= 0 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v21 + 8LL))(*v21);
      if ( v48[0] )
        RegCloseKey(v48[0]);
      v22 = v38 - 6;
      if ( _InterlockedDecrement(v38 - 2) <= 0 )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v22 + 8LL))(*(_QWORD *)v22);
      goto LABEL_24;
    }
LABEL_46:
    v24 = RegSetValueExW(v46[0], L"SecureConfiguration", 0, 1u, (const BYTE *)&pszDefault, 2u);
    if ( v24 && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Du, &WPP_5d172a9a1f6130d08b601377ccdf497b_Traceguids, v24);
    if ( v47[0] )
      RegCloseKey(v47[0]);
    v25 = (_QWORD *)(v41 - 24);
    if ( _InterlockedDecrement((volatile signed __int32 *)(v41 - 24 + 16)) <= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v25 + 8LL))(*v25);
    v26 = (_QWORD *)(v42 - 24);
    if ( _InterlockedDecrement((volatile signed __int32 *)(v42 - 24 + 16)) <= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v26 + 8LL))(*v26);
    v27 = v48[0];
    if ( !v48[0] )
      goto LABEL_74;
    goto LABEL_66;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x14u, v12, UserValue);
  if ( v47[0] )
    RegCloseKey(v47[0]);
  v14 = (_QWORD *)(v41 - 24);
  if ( _InterlockedDecrement((volatile signed __int32 *)(v41 - 24 + 16)) <= 0 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v14 + 8LL))(*v14);
  v15 = (_QWORD *)(v42 - 24);
  if ( _InterlockedDecrement((volatile signed __int32 *)(v42 - 24 + 16)) <= 0 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v15 + 8LL))(*v15);
  if ( v48[0] )
    RegCloseKey(v48[0]);
  if ( _InterlockedDecrement(v38 - 2) <= 0 )
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v38 - 3) + 8LL))(*((_QWORD *)v38 - 3));
LABEL_24:
  v16 = (int *)(v39 - 24);
  if ( _InterlockedDecrement((volatile signed __int32 *)v39 - 2) <= 0 )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v16 + 8LL))(*(_QWORD *)v16);
  if ( v46[0] )
    RegCloseKey(v46[0]);
  return v13;
}
