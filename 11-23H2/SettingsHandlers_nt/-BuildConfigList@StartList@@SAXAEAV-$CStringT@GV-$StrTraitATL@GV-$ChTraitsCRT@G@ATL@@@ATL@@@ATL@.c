/*
 * XREFs of ?BuildConfigList@StartList@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEAV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@3@@Z @ 0x180229210
 * Callers:
 *     ?GetLogonConfigList@StartList@@SAXAEAV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@@Z @ 0x180229B60 (-GetLogonConfigList@StartList@@SAXAEAV-$CAtlList@V-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@A.c)
 *     ?LoadSettings@StartList@@AEAAJXZ @ 0x18022A9A8 (-LoadSettings@StartList@@AEAAJXZ.c)
 * Callees:
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x1800137B0 (-Close@CRegKey@ATL@@QEAAJXZ.c)
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x18001B374 (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@PEBG@Z @ 0x1802261DC (--0-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@PEBG@Z.c)
 *     ?AddTail@?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@QEAAPEAU__POSITION@@PEBG@Z @ 0x1802263DC (-AddTail@-$CAtlList@V-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V-$CElementTr.c)
 *     ?CloneData@?$CSimpleStringT@G$0A@@ATL@@CAPEAUCStringData@2@PEAU32@@Z @ 0x180226664 (-CloneData@-$CSimpleStringT@G$0A@@ATL@@CAPEAUCStringData@2@PEAU32@@Z.c)
 *     ?Release@CStringData@ATL@@QEAAXXZ @ 0x180227848 (-Release@CStringData@ATL@@QEAAXXZ.c)
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z @ 0x180227EF0 (-SetString@-$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z.c)
 *     ?Append@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z @ 0x180228698 (-Append@-$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z.c)
 *     ??9ATL@@YA_NAEBV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@0@PEBD@Z @ 0x180229068 (--9ATL@@YA_NAEBV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@0@PEBD@Z.c)
 *     ?Tokenize@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBA?AV12@PEBGAEAH@Z @ 0x18022BB9C (-Tokenize@-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBA-AV12@PEBGAEAH@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall StartList::BuildConfigList(__int64 a1, __int64 *a2)
{
  char *v4; // rdx
  _BYTE *v5; // rdx
  volatile signed __int32 *v6; // rcx
  int *v7; // rdi
  volatile signed __int32 *v8; // rbx
  char *v9; // [rsp+20h] [rbp-30h] BYREF
  LPCWSTR lpSubKey; // [rsp+28h] [rbp-28h] BYREF
  __int64 v11; // [rsp+30h] [rbp-20h] BYREF
  HKEY v12[3]; // [rsp+38h] [rbp-18h] BYREF
  int v13; // [rsp+80h] [rbp+30h] BYREF
  int v14; // [rsp+88h] [rbp+38h] BYREF

  v13 = 0;
  v14 = 44;
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Tokenize(
    a1,
    &v9,
    &v14,
    &v13);
  while ( ATL::operator!=((unsigned __int16 **)&v9, v4) )
  {
    if ( *((_DWORD *)v9 - 4) )
    {
      ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
        &lpSubKey,
        (__int64)L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility\\ATs\\");
      ATL::CSimpleStringT<unsigned short,0>::Append((const void **)&lpSubKey, v9, *((_DWORD *)v9 - 4));
      memset(v12, 0, sizeof(v12));
      if ( !(unsigned int)ATL::CRegKey::Open(v12, HKEY_LOCAL_MACHINE, lpSubKey, 0x20019u) )
        ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::AddTail(
          a2,
          (__int64)v9);
      ATL::CRegKey::Close(v12);
      ATL::CStringData::Release((ATL::CStringData *)(lpSubKey - 12));
    }
    v5 = *(_BYTE **)ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Tokenize(
                      a1,
                      &v11,
                      &v14,
                      &v13);
    v6 = (volatile signed __int32 *)(v5 - 24);
    v7 = (int *)(v9 - 24);
    if ( v5 - 24 != v9 - 24 )
    {
      if ( v7[4] >= 0 && *(_QWORD *)v6 == *(_QWORD *)v7 )
      {
        v8 = ATL::CSimpleStringT<unsigned short,0>::CloneData(v6);
        ATL::CStringData::Release((ATL::CStringData *)v7);
        v9 = (char *)(v8 + 6);
      }
      else
      {
        ATL::CSimpleStringT<unsigned short,0>::SetString((const void **)&v9, v5, *((_DWORD *)v5 - 4));
      }
    }
    ATL::CStringData::Release((ATL::CStringData *)(v11 - 24));
  }
  ATL::CStringData::Release((ATL::CStringData *)(v9 - 24));
}
