/*
 * XREFs of ?LoadSettings@StartList@@AEAAJXZ
 * Callers:
 *     ?Add@StartList@@QEAAJPEAVAccommodation@@@Z
 *     ?GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z
 *     ?Remove@StartList@@QEAAJPEAVAccommodation@@@Z
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z
 * Callees:
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@PEBG@Z
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ
 *     ?Append@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z
 *     ?BuildConfigList@StartList@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEAV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@3@@Z
 *     ?BuildSessionListStringBasedOnCurrentSessionContext@StartList@@AEBAXHAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEAVCRegKey@3@@Z
 *     ?Close@CRegKey@ATL@@QEAAJXZ
 *     ?GetSessionValue@StartList@@AEBAXPEAGIAEAVCRegKey@ATL@@_N@Z
 *     ?GetSettingConfigurationValue@StartList@@AEAAXPEAGIAEAVCRegKey@ATL@@@Z
 *     ?GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z
 *     ?GetUserValue@StartList@@AEAAJPEAGIAEAVCRegKey@ATL@@@Z
 *     ?HandleFirstTime@StartList@@AEAAJAEBV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@AEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@3@AEAVCRegKey@3@@Z
 *     ?IsDesktopOOBERunning@CATUtils@@SA_NXZ
 *     ?IsInteractiveUser@CATUtils@@SAHXZ
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z
 *     ?QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z
 *     ?Release@CStringData@ATL@@QEAAXXZ
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z
 *     ?SetStringValue@CRegKey@ATL@@QEAAJPEBG0K@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     memset_0
 *     WPP_SF_D
 *     WPP_SF_d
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
  __int64 v12; // rcx
  __int64 v13; // r8
  unsigned int v14; // edi
  WPP_TRACE_CONTROL_BLOCK *v15; // rcx
  USHORT v16; // dx
  int v17; // r9d
  int v18; // eax
  __int64 v19; // rdi
  LSTATUS v20; // eax
  HANDLE v21; // rax
  StartList *v22; // rcx
  unsigned int v23; // r8d
  __int64 v24; // rdi
  __int64 v25; // rdi
  __int64 v26; // rax
  unsigned int v27; // [rsp+20h] [rbp-E0h]
  __int64 v28; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v29; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v30[2]; // [rsp+40h] [rbp-C0h] BYREF
  char *v31; // [rsp+48h] [rbp-B8h] BYREF
  HKEY v32; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v33; // [rsp+58h] [rbp-A8h]
  __int64 v34; // [rsp+60h] [rbp-A0h]
  HKEY v35[3]; // [rsp+68h] [rbp-98h] BYREF
  HKEY v36[4]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 v37[1024]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 v38[1024]; // [rsp+8A0h] [rbp+7A0h] BYREF
  unsigned __int16 v39[1024]; // [rsp+10A0h] [rbp+FA0h] BYREF

  if ( *((_DWORD *)this + 72) )
  {
    return 0LL;
  }
  *((_DWORD *)this + 72) = 1;
  if ( CATUtils::IsDesktopOOBERunning() )
  {
    memset_0(v38, 0, sizeof(v38));
    v32 = 0LL;
    v33 = 0LL;
    v34 = 0LL;
    StartList::GetSettingConfigurationValue(v3, (BYTE *)v38, v4, &v32);
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
      (ATL::CAtlBaseModule *)&v29,
      v38);
    StartList::BuildConfigList(&v29, (_QWORD *)this + 18);
    ATL::CStringData::Release((ATL::CStringData *)(v29 - 24));
    ATL::CRegKey::Close(&v32);
  }
  IsInteractiveUser = CATUtils::IsInteractiveUser();
  memset(v36, 0, 24);
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&v31);
  StartList::BuildSessionListStringBasedOnCurrentSessionContext(v6, IsInteractiveUser, (__int64 *)&v31, v36);
  StartList::BuildConfigList((__int64 *)&v31, (_QWORD *)this + 6);
  memset_0(v37, 0, sizeof(v37));
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&v28);
  v7 = v31;
  if ( !IsInteractiveUser )
  {
    v21 = OpenMutexW(0x100000u, 0, L"Global\\Windows.Machine.OOBE");
    if ( !v21 )
    {
      StartList::GetSessionValue(v22, (BYTE *)v37, v23, v36, 1);
      v25 = -1LL;
      v26 = -1LL;
      do
      {
        ++v26;
      }
      while ( v37[v26] );
      ATL::CSimpleStringT<unsigned short,0>::SetString(&v28, v37, v26);
      if ( *(_DWORD *)(v28 - 16) )
      {
        do
        {
          ++v25;
        }
        while ( asc_180305778[v25] );
        ATL::CSimpleStringT<unsigned short,0>::Append(&v28, L",", v25);
      }
      ATL::CSimpleStringT<unsigned short,0>::Append(&v28, v7, *((_DWORD *)v7 - 4));
      goto LABEL_39;
    }
    CloseHandle(v21);
    v32 = 0LL;
    v33 = 0LL;
    v34 = 0LL;
    if ( !(unsigned int)ATL::CRegKey::Open(&v32, HKEY_LOCAL_MACHINE, StartList::_oobeAccessibilityKeyString, 0x20019u) )
    {
      v30[0] = 1024;
      if ( ATL::CRegKey::QueryStringValue(&v32, L"Configuration", (BYTE *)v37, v30) )
      {
        v37[0] = 0;
      }
    }
    v24 = -1LL;
    do
    {
      ++v24;
    }
    while ( v37[v24] );
    ATL::CSimpleStringT<unsigned short,0>::SetString(&v28, v37, v24);
LABEL_32:
    ATL::CRegKey::Close(&v32);
LABEL_39:
    StartList::BuildConfigList(&v28, this);
    ATL::CStringData::Release((ATL::CStringData *)(v28 - 24));
    ATL::CStringData::Release((ATL::CStringData *)(v7 - 24));
    v14 = 0;
    goto LABEL_40;
  }
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  memset_0(v38, 0, sizeof(v38));
  memset_0(v39, 0, sizeof(v39));
  StartList::GetTempValue(this, v38, v8, v39, v27, &v32);
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
    (ATL::CAtlBaseModule *)&v29,
    v38);
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
    (ATL::CAtlBaseModule *)v30,
    v39);
  StartList::BuildConfigList(&v29, (_QWORD *)this + 24);
  StartList::BuildConfigList((__int64 *)v30, (_QWORD *)this + 30);
  memset(v35, 0, sizeof(v35));
  UserValue = StartList::GetUserValue(v9, (BYTE *)v37, v10, v35);
  v14 = UserValue;
  if ( UserValue >= 0 )
  {
    v19 = -1LL;
    do
    {
      ++v19;
    }
    while ( v37[v19] );
    ATL::CSimpleStringT<unsigned short,0>::SetString(&v28, v37, v19);
LABEL_20:
    v20 = ATL::CRegKey::SetStringValue(v36, L"SecureConfiguration", (const BYTE *)&pszDefault);
    if ( v20
      && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x1Du, &WPP_5d172a9a1f6130d08b601377ccdf497b_Traceguids, v20);
    }
    ATL::CRegKey::Close(v35);
    ATL::CStringData::Release((ATL::CStringData *)(*(_QWORD *)v30 - 24LL));
    ATL::CStringData::Release((ATL::CStringData *)(v29 - 24));
    goto LABEL_32;
  }
  if ( (_WORD)UserValue == 2 )
  {
    v18 = StartList::HandleFirstTime(v12, (_QWORD *)this + 6, &v28, v35);
    v14 = v18;
    if ( v18 < 0 )
    {
      v15 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0 )
      {
        goto LABEL_16;
      }
      v16 = 21;
      v17 = v18;
      goto LABEL_15;
    }
    goto LABEL_20;
  }
  v15 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control || (WPP_GLOBAL_Control->Flags[0] & 8) == 0 )
  {
    goto LABEL_16;
  }
  v16 = 20;
  v17 = UserValue;
LABEL_15:
  WPP_SF_D(v15->Logger, v16, v13, v17);
LABEL_16:
  ATL::CRegKey::Close(v35);
  ATL::CStringData::Release((ATL::CStringData *)(*(_QWORD *)v30 - 24LL));
  ATL::CStringData::Release((ATL::CStringData *)(v29 - 24));
  ATL::CRegKey::Close(&v32);
  ATL::CStringData::Release((ATL::CStringData *)(v28 - 24));
  ATL::CStringData::Release((ATL::CStringData *)(v31 - 24));
LABEL_40:
  ATL::CRegKey::Close(v36);
  return v14;
}
