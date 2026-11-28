/*
 * XREFs of ?EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x1804BC0D0
 * Callers:
 *     ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z @ 0x180011E20 (-_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z.c)
 *     ?InitFileAssoc@CProgidArray@@QEAAJPEBGPEAUIQuerySource@@_N@Z @ 0x180173E7A (-InitFileAssoc@CProgidArray@@QEAAJPEBGPEAUIQuerySource@@_N@Z.c)
 * Callees:
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAXXZ @ 0x180012564 (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitive.c)
 *     ?CreateStateRepoProgidArray@StateRepoHelpers@@YAJW4AssociationType@Launch@Internal@System@Windows@@PEBGAEAVCProgidArray@@@Z @ 0x18001269C (-CreateStateRepoProgidArray@StateRepoHelpers@@YAJW4AssociationType@Launch@Internal@System@Window.c)
 *     ?FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z @ 0x180013B38 (-FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAXXZ @ 0x180034064 (-RemoveAll@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@V-$CSimpleArrayStandardComp.c)
 *     ??1?$CComPtr@UIFolderWithElevationAttributes@@@ATL@@QEAA@XZ @ 0x1800568B4 (--1-$CComPtr@UIFolderWithElevationAttributes@@@ATL@@QEAA@XZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_EnumValues@CProgidArray@@AEAAX_NPEAUIQuerySource@@@Z @ 0x1804BC34C (-_EnumValues@CProgidArray@@AEAAX_NPEAUIQuerySource@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CProgidArray::EnumerateCapableFileHandlers(CProgidArray *this, const unsigned __int16 *a2)
{
  unsigned __int64 v4; // rbx
  __int64 v5; // rsi
  struct IQuerySource **v6; // [rsp+20h] [rbp-E0h]
  struct IQuerySource *v7; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v8; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int64 v9; // [rsp+40h] [rbp-C0h]
  __int128 v10; // [rsp+48h] [rbp-B8h]
  char v11; // [rsp+58h] [rbp-A8h]
  unsigned __int16 v12[264]; // [rsp+60h] [rbp-A0h] BYREF

  v4 = 0LL;
  if ( !*((_BYTE *)this + 32) )
  {
    *((_BYTE *)this + 32) = 1;
    if ( (int)StringCchPrintfW(v12, 260LL, L"%s\\OpenWithProgids", a2) >= 0 )
    {
      v7 = 0LL;
      v6 = &v7;
      if ( (int)QuerySourceCreateFromKey(0xFFFFFFFF80000000uLL, v12, 0LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac) >= 0 )
        CProgidArray::_EnumValues(this, 0, v7);
      ATL::CComPtr<IFolderWithElevationAttributes>::~CComPtr<IFolderWithElevationAttributes>((__int64 *)&v7);
    }
    if ( (int)StringCchPrintfW(
                v12,
                260LL,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FileExts\\%s\\OpenWithProgids",
                a2,
                v6) >= 0 )
    {
      v7 = 0LL;
      if ( (int)QuerySourceCreateFromKey(-2147483647LL, v12, 0LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac) >= 0 )
        CProgidArray::_EnumValues(this, 1, v7);
      ATL::CComPtr<IFolderWithElevationAttributes>::~CComPtr<IFolderWithElevationAttributes>((__int64 *)&v7);
    }
    v8 = 0LL;
    v9 = 0LL;
    v10 = 0LL;
    v11 = 0;
    if ( (int)StateRepoHelpers::CreateStateRepoProgidArray(0, (__int64)a2, (CProgidArray *)&v8) >= 0 && v9 )
    {
      v5 = v8;
      do
        CProgidArray::FindOrAdd(this, *(const unsigned __int16 **)(v5 + 8 * v4++));
      while ( v4 < v9 );
    }
    CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll((__int64)&v8);
    CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll((__int64)&v8);
  }
}
