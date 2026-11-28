/*
 * XREFs of ?SaveSessionKey@StartList@@AEAAXXZ @ 0x1801FC20C
 * Callers:
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x1801FCB8C (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x18001647C (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x1800165E0 (-Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 *     WPP_SF_S @ 0x1801E48E8 (WPP_SF_S.c)
 *     WPP_SF_Sd @ 0x1801E4A18 (WPP_SF_Sd.c)
 *     WPP_SF_d @ 0x1801E4A98 (WPP_SF_d_ea_1801E4A98.c)
 *     ??0_Trace@@QEAA@PEBGPEAJ@Z @ 0x1801F61F8 (--0_Trace@@QEAA@PEBGPEAJ@Z.c)
 *     ??1_Trace@@QEAA@XZ @ 0x1801F62F8 (--1_Trace@@QEAA@XZ.c)
 *     ?BuildConfigString@StartList@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEBV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@3@@Z @ 0x1801F9E30 (-BuildConfigString@StartList@@SAXAEAV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@AT.c)
 *     ?SessionKeyString@CATUtils@@SA?AV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@XZ @ 0x1801FF88C (-SessionKeyString@CATUtils@@SA-AV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@X.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall StartList::SaveSessionKey(StartList *this)
{
  LPCWSTR *v2; // rax
  LSTATUS v3; // ebx
  _QWORD *v4; // rdx
  const WCHAR **v5; // rax
  unsigned __int16 *v6; // r9
  int v7; // esi
  int v8; // r8d
  volatile signed __int32 *v9; // rdx
  const WCHAR **v10; // rax
  char v11; // bl
  __int64 v12; // rcx
  LSTATUS v13; // eax
  BYTE *v14; // rbx
  __int64 v15; // rax
  LSTATUS v16; // eax
  PHKEY phkResult; // [rsp+20h] [rbp-49h]
  struct _SECURITY_ATTRIBUTES *v18; // [rsp+30h] [rbp-39h]
  HKEY v19; // [rsp+40h] [rbp-29h] BYREF
  __int64 v20; // [rsp+48h] [rbp-21h] BYREF
  __int64 v21; // [rsp+50h] [rbp-19h] BYREF
  __int64 v22; // [rsp+58h] [rbp-11h] BYREF
  _BYTE v23[16]; // [rsp+60h] [rbp-9h] BYREF
  HKEY hKey[10]; // [rsp+70h] [rbp+7h] BYREF
  unsigned int v25; // [rsp+E0h] [rbp+77h] BYREF
  BYTE *lpData; // [rsp+E8h] [rbp+7Fh] BYREF

  _Trace::_Trace((_Trace *)v23, (const WCHAR *)L"StartList::SaveSessionKey", 0LL);
  memset(hKey, 0, 24);
  v2 = (LPCWSTR *)CATUtils::SessionKeyString(&v20);
  v19 = 0LL;
  v3 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, *v2, 0, 0x20006u, &v19);
  if ( !v3 )
  {
    v3 = 0;
    hKey[0] = v19;
  }
  v4 = (_QWORD *)(v20 - 24);
  if ( _InterlockedDecrement((volatile signed __int32 *)(v20 - 24 + 16)) <= 0 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 8LL))(*v4);
  if ( !v3 )
    goto LABEL_17;
  v5 = (const WCHAR **)CATUtils::SessionKeyString(&v21);
  v7 = ATL::CRegKey::Create(hKey, HKEY_LOCAL_MACHINE, *v5, v6, 1u, 3u, v18, &v25);
  v9 = (volatile signed __int32 *)(v21 - 24);
  if ( _InterlockedDecrement((volatile signed __int32 *)(v21 - 24 + 16)) <= 0 )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v9 + 8LL))(*(_QWORD *)v9);
  if ( v7 )
  {
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0 )
    {
      v11 = 0;
    }
    else
    {
      v10 = (const WCHAR **)CATUtils::SessionKeyString(&v22);
      v11 = 1;
      LODWORD(phkResult) = v7;
      WPP_SF_Sd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x19u,
        &WPP_5d172a9a1f6130d08b601377ccdf497b_Traceguids,
        *v10,
        phkResult);
    }
    if ( (v11 & 1) != 0 )
    {
      v9 = (volatile signed __int32 *)(v22 - 24);
      goto LABEL_15;
    }
  }
  else
  {
LABEL_17:
    lpData = (BYTE *)(((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24);
    StartList::BuildConfigString((int **)&lpData, (_QWORD *)this + 12);
    if ( !lpData )
      goto LABEL_40;
    v12 = -1LL;
    do
      ++v12;
    while ( *(_WORD *)&lpData[2 * v12] );
    v13 = RegSetValueExW(hKey[0], L"SecureConfiguration", 0, 1u, lpData, 2 * v12 + 2);
    if ( v13 && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Au, &WPP_5d172a9a1f6130d08b601377ccdf497b_Traceguids, v13);
    StartList::BuildConfigString((int **)&lpData, (_QWORD *)this + 6);
    v14 = lpData;
    if ( !lpData )
LABEL_40:
      ATL::AtlThrowImpl(-2147467259);
    v15 = -1LL;
    do
      ++v15;
    while ( *(_WORD *)&lpData[2 * v15] );
    v16 = RegSetValueExW(hKey[0], StartList::_configuration, 0, 1u, lpData, 2 * v15 + 2);
    if ( v16 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Bu, &WPP_5d172a9a1f6130d08b601377ccdf497b_Traceguids, v16);
      v9 = (volatile signed __int32 *)(v14 - 24);
LABEL_15:
      if ( _InterlockedDecrement(v9 + 4) > 0 )
        goto LABEL_37;
      goto LABEL_36;
    }
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Cu,
        &WPP_5d172a9a1f6130d08b601377ccdf497b_Traceguids,
        (const WCHAR *)v14);
    v9 = (volatile signed __int32 *)(v14 - 24);
    if ( _InterlockedDecrement((volatile signed __int32 *)v14 - 2) <= 0 )
LABEL_36:
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v9 + 8LL))(*(_QWORD *)v9);
  }
LABEL_37:
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
  _Trace::~_Trace((_Trace *)v23, (__int64)v9, v8);
}
