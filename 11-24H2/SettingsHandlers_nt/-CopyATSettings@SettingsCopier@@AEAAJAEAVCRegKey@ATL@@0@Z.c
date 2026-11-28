/*
 * XREFs of ?CopyATSettings@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@0@Z @ 0x180281F44
 * Callers:
 *     ?InteractiveDesktopCopy@SettingsCopier@@QEAAJXZ @ 0x1802828B4 (-InteractiveDesktopCopy@SettingsCopier@@QEAAJXZ.c)
 * Callees:
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x180043200 (-Close@CRegKey@ATL@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x180267E64 (WPP_SF_d.c)
 *     ?GetNext@?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@QEBAAEBV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@2@AEAPEAU__POSITION@@@Z @ 0x180279860 (-GetNext@-$CAtlList@V-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V-$CElementTr.c)
 *     ?GetAccommodations@ATManager@@QEAAAEBV?$CAtlList@PEAVAccommodation@@V?$CElementTraits@PEAVAccommodation@@@ATL@@@ATL@@XZ @ 0x18027A724 (-GetAccommodations@ATManager@@QEAAAEBV-$CAtlList@PEAVAccommodation@@V-$CElementTraits@PEAVAccomm.c)
 *     ?DeleteATSettings@SettingsCopier@@CAJAEAVCRegKey@ATL@@@Z @ 0x18028221C (-DeleteATSettings@SettingsCopier@@CAJAEAVCRegKey@ATL@@@Z.c)
 *     ?GetRegKeyValue@SettingsCopier@@CAJPEAUHKEY__@@PEBGKPEAGKPEAKAEAV?$CHeapPtr@EVCCRTAllocator@ATL@@@ATL@@3@Z @ 0x180282568 (-GetRegKeyValue@SettingsCopier@@CAJPEAUHKEY__@@PEBGKPEAGKPEAKAEAV-$CHeapPtr@EVCCRTAllocator@ATL@.c)
 *     ?SetRegKeyValue@SettingsCopier@@CAJPEAUHKEY__@@PEBG1KPEBEK@Z @ 0x180282B2C (-SetRegKeyValue@SettingsCopier@@CAJPEAUHKEY__@@PEBG1KPEBEK@Z.c)
 *     ?IsInteractiveUser@CATUtils@@SAHXZ @ 0x180282D24 (-IsInteractiveUser@CATUtils@@SAHXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SettingsCopier::CopyATSettings(SettingsCopier *this, HKEY *a2, struct ATL::CRegKey *a3)
{
  _QWORD *v7; // rcx
  LPCWSTR **Next; // rax
  LPCWSTR *v9; // r14
  unsigned int i; // edi
  int RegKeyValue; // eax
  int v12; // esi
  wchar_t **j; // rbx
  __int64 v14; // r8
  void *v15; // rbx
  int v16; // eax
  _QWORD *v17; // rcx
  USHORT v18; // dx
  int v19; // r9d
  DWORD lpData; // [rsp+20h] [rbp-E0h]
  DWORD dwType[2]; // [rsp+40h] [rbp-C0h] BYREF
  void *Block; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD *v23; // [rsp+50h] [rbp-B0h] BYREF
  HKEY v24[3]; // [rsp+58h] [rbp-A8h] BYREF
  HKEY v25[4]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR ValueName[264]; // [rsp+90h] [rbp-70h] BYREF

  if ( (int)SettingsCopier::DeleteATSettings(a3) < 0 )
    return 2147500037LL;
  v7 = *(_QWORD **)ATManager::GetAccommodations(*(_QWORD *)this);
  v23 = v7;
  if ( !v7 )
    return 0LL;
  do
  {
    Next = (LPCWSTR **)ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::GetNext(
                         (__int64)v7,
                         &v23);
    v9 = *Next;
    if ( !*((_DWORD *)*Next + 17) )
      continue;
    memset(v25, 0, 24);
    memset(v24, 0, sizeof(v24));
    for ( i = 0; ; ++i )
    {
      if ( i > 0x64 )
        goto LABEL_35;
      dwType[1] = 0;
      dwType[0] = 0;
      Block = 0LL;
      RegKeyValue = SettingsCopier::GetRegKeyValue(
                      *a2,
                      *v9,
                      lpData,
                      (DWORD)&dwType[1],
                      (__int64)&Block,
                      (__int64)dwType);
      v12 = RegKeyValue;
      if ( RegKeyValue == 1 )
      {
        v17 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0 )
          goto LABEL_34;
        v18 = 10;
        v19 = 1;
        goto LABEL_33;
      }
      if ( RegKeyValue < 0 )
      {
        v17 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0 )
          goto LABEL_34;
        v18 = 11;
        v19 = RegKeyValue;
LABEL_33:
        WPP_SF_d(v17[2], v18, &WPP_52f2c25973ba3ab773056b23ddbc5b5b_Traceguids, v19);
LABEL_34:
        free(Block);
        goto LABEL_35;
      }
      if ( !CATUtils::IsInteractiveUser() )
      {
        for ( j = off_18031A9C0; j != off_18031A9D0; ++j )
        {
          v14 = -1LL;
          do
            ++v14;
          while ( (*j)[v14] );
          if ( !(unsigned int)_o__wcsnicmp(ValueName) )
          {
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
            {
              WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, &WPP_52f2c25973ba3ab773056b23ddbc5b5b_Traceguids, v12);
            }
            free(Block);
            goto LABEL_22;
          }
        }
      }
      v15 = Block;
      v16 = SettingsCopier::SetRegKeyValue(*(HKEY *)a3, *v9, ValueName, dwType[1], (BYTE *)Block, dwType[0]);
      if ( v16 < 0 )
        break;
      free(v15);
LABEL_22:
      ;
    }
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDu, &WPP_52f2c25973ba3ab773056b23ddbc5b5b_Traceguids, v16);
    free(v15);
LABEL_35:
    ATL::CRegKey::Close(v24);
    ATL::CRegKey::Close(v25);
  }
  while ( v23 );
  return 0LL;
}
