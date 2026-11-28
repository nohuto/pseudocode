/*
 * XREFs of ?HandleFirstTime@StartList@@AEAAJAEBV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@AEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@3@AEAVCRegKey@3@@Z @ 0x1801FAF80
 * Callers:
 *     ?LoadSettings@StartList@@AEAAJXZ @ 0x1801FB770 (-LoadSettings@StartList@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x18001647C (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x1800165E0 (-Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 *     WPP_SF_ @ 0x1801E4874 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801E4A98 (WPP_SF_d_ea_1801E4A98.c)
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@PEBG@Z @ 0x1801F6170 (--0-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@PEBG@Z.c)
 *     ?AddTail@?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@QEAAPEAU__POSITION@@PEBG@Z @ 0x1801F637C (-AddTail@-$CAtlList@V-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V-$CElementTr.c)
 *     ?QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z @ 0x1801F7A84 (-QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z.c)
 *     ?RemoveAll@?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@QEAAXXZ @ 0x1801F7B80 (-RemoveAll@-$CAtlList@V-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V-$CElement.c)
 *     ?Append@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z @ 0x1801F8F6C (-Append@-$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z.c)
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z @ 0x1801F91F0 (-Open@Accommodation@@SAPEAV1@PEBG@Z.c)
 *     ??4?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAAEAV01@AEBV01@@Z @ 0x1801F9914 (--4-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?BuildConfigString@StartList@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEBV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@3@@Z @ 0x1801F9E30 (-BuildConfigString@StartList@@SAXAEAV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@AT.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall StartList::HandleFirstTime(__int64 a1, _QWORD **a2, int **a3, HKEY *a4)
{
  int v7; // eax
  int v8; // ebx
  _QWORD *v10; // rbx
  _QWORD *v11; // rdi
  BYTE *v12; // rbx
  __int64 v13; // rax
  LSTATUS v14; // eax
  signed int v15; // edi
  BYTE *v16; // rdx
  LSTATUS v17; // eax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  LPCWSTR v24; // rdx
  LPCWSTR v25; // rdx
  LPCWSTR v26; // rdx
  BYTE *v27; // rdx
  struct _SECURITY_ATTRIBUTES *v28; // [rsp+30h] [rbp-D0h]
  LPCWSTR v29; // [rsp+40h] [rbp-C0h] BYREF
  LPCWSTR v30; // [rsp+48h] [rbp-B8h] BYREF
  LPCWSTR lpFileName; // [rsp+50h] [rbp-B0h] BYREF
  BYTE *lpData; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v33; // [rsp+60h] [rbp-A0h] BYREF
  HKEY phkResult; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v35; // [rsp+70h] [rbp-90h] BYREF
  HKEY v36[3]; // [rsp+78h] [rbp-88h] BYREF
  __int128 v37; // [rsp+90h] [rbp-70h] BYREF
  __int64 v38; // [rsp+A0h] [rbp-60h]
  __int128 v39; // [rsp+A8h] [rbp-58h]
  int v40; // [rsp+B8h] [rbp-48h]
  BYTE v41[528]; // [rsp+C0h] [rbp-40h] BYREF

  v7 = ATL::CRegKey::Create(
         a4,
         HKEY_CURRENT_USER,
         StartList::_accessibilityKeyString,
         (unsigned __int16 *)a4,
         0,
         3u,
         v28,
         &v35);
  v8 = v7;
  if ( v7 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x29u, &WPP_5d172a9a1f6130d08b601377ccdf497b_Traceguids, v7);
    if ( v8 > 0 )
      return (unsigned __int16)v8 | 0x80070000;
    return (unsigned int)v8;
  }
  v37 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  v40 = 10;
  v10 = *a2;
  while ( v10 )
  {
    v11 = v10;
    v10 = (_QWORD *)*v10;
    if ( *((_DWORD *)Accommodation::Open((char *)v11[2]) + 20) != 1 )
      ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::AddTail(
        (__int64)&v37,
        v11[2]);
  }
  lpData = (BYTE *)(((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24);
  StartList::BuildConfigString((int **)&lpData, &v37);
  v12 = lpData;
  if ( !lpData )
    ATL::AtlThrowImpl(-2147467259);
  v13 = -1LL;
  do
    ++v13;
  while ( *(_WORD *)&lpData[2 * v13] );
  v14 = RegSetValueExW(*a4, StartList::_configuration, 0, 1u, lpData, 2 * v13 + 2);
  v15 = v14;
  if ( v14 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Au, &WPP_5d172a9a1f6130d08b601377ccdf497b_Traceguids, v14);
    if ( v15 > 0 )
      v15 = (unsigned __int16)v15 | 0x80070000;
    v16 = v12 - 24;
    if ( _InterlockedDecrement((volatile signed __int32 *)v12 - 2) > 0 )
      goto LABEL_66;
    goto LABEL_65;
  }
  memset(v36, 0, sizeof(v36));
  phkResult = 0LL;
  v17 = RegOpenKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Shell Folders",
          0,
          0x20019u,
          &phkResult);
  v15 = v17;
  if ( v17 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Bu, &WPP_5d172a9a1f6130d08b601377ccdf497b_Traceguids, v17);
    if ( v15 > 0 )
      v15 = (unsigned __int16)v15 | 0x80070000;
    v16 = v12 - 24;
    if ( _InterlockedDecrement((volatile signed __int32 *)v12 - 2) > 0 )
      goto LABEL_66;
LABEL_65:
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v16 + 8LL))(*(_QWORD *)v16);
LABEL_66:
    ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::RemoveAll((__int64 *)&v37);
    return (unsigned int)v15;
  }
  v36[0] = phkResult;
  memset_0(v41, 0, 0x208uLL);
  v33 = 260;
  ATL::CRegKey::QueryStringValue(v36, (const WCHAR *)L"Startup", v41, &v33);
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
    &lpFileName,
    (__int64)v41);
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
    &v30,
    (__int64)v41);
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
    &v29,
    (__int64)v41);
  v18 = -1LL;
  do
    ++v18;
  while ( aOnScreenKeyboa[v18] );
  ATL::CSimpleStringT<unsigned short,0>::Append((const void **)&lpFileName, (char *)L"\\On-Screen Keyboard.lnk", v18);
  v19 = -1LL;
  do
    ++v19;
  while ( aNarratorLnk[v19] );
  ATL::CSimpleStringT<unsigned short,0>::Append((const void **)&v30, (char *)L"\\Narrator.lnk", v19);
  v20 = -1LL;
  do
    ++v20;
  while ( aMagnifierLnk[v20] );
  ATL::CSimpleStringT<unsigned short,0>::Append((const void **)&v29, (char *)L"\\Magnifier.lnk", v20);
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::operator=(
    a3,
    &lpData);
  if ( GetFileAttributesW(lpFileName) != -1 )
  {
    v21 = -1LL;
    do
      ++v21;
    while ( aOsk_0[v21] );
    ATL::CSimpleStringT<unsigned short,0>::Append((const void **)a3, (char *)L",osk", v21);
    DeleteFileW(lpFileName);
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Cu, &WPP_5d172a9a1f6130d08b601377ccdf497b_Traceguids);
  }
  if ( GetFileAttributesW(v30) != -1 )
  {
    v22 = -1LL;
    do
      ++v22;
    while ( aNarrator_0[v22] );
    ATL::CSimpleStringT<unsigned short,0>::Append((const void **)a3, (char *)L",Narrator", v22);
    DeleteFileW(v30);
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Du, &WPP_5d172a9a1f6130d08b601377ccdf497b_Traceguids);
  }
  if ( GetFileAttributesW(v29) != -1 )
  {
    v23 = -1LL;
    do
      ++v23;
    while ( aMagnifierpane_0[v23] );
    ATL::CSimpleStringT<unsigned short,0>::Append((const void **)a3, (char *)L",magnifierpane", v23);
    DeleteFileW(v29);
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Eu, &WPP_5d172a9a1f6130d08b601377ccdf497b_Traceguids);
  }
  v24 = v29 - 12;
  if ( _InterlockedDecrement((volatile signed __int32 *)v29 - 2) <= 0 )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v24 + 8LL))(*(_QWORD *)v24);
  v25 = v30 - 12;
  if ( _InterlockedDecrement((volatile signed __int32 *)v30 - 2) <= 0 )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v25 + 8LL))(*(_QWORD *)v25);
  v26 = lpFileName - 12;
  if ( _InterlockedDecrement((volatile signed __int32 *)lpFileName - 2) <= 0 )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v26 + 8LL))(*(_QWORD *)v26);
  if ( phkResult )
    RegCloseKey(phkResult);
  v27 = lpData - 24;
  if ( _InterlockedDecrement((volatile signed __int32 *)lpData - 2) <= 0 )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v27 + 8LL))(*(_QWORD *)v27);
  ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::RemoveAll((__int64 *)&v37);
  return 0LL;
}
