/*
 * XREFs of ?EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z
 * Callers:
 *     ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z
 *     ?InitFileAssoc@CProgidArray@@QEAAJPEBGPEAUIQuerySource@@_N@Z
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ
 *     ?_EnumValues@CProgidArray@@AEAAX_NPEAUIQuerySource@@@Z
 *     ?CreateStateRepoProgidArray@StateRepoHelpers@@YAJW4AssociationType@Launch@Internal@System@Windows@@PEBGAEAVCProgidArray@@@Z
 *     ?FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z
 *     ?RemoveAll@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAXXZ
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAXXZ
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
void __fastcall CProgidArray::EnumerateCapableFileHandlers(CProgidArray *this, const unsigned __int16 *a2)
{
  unsigned __int64 v4; // rbx
  __int64 v5; // rsi
  struct IQuerySource *v6; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v7; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int64 v8; // [rsp+40h] [rbp-C0h]
  __int128 v9; // [rsp+48h] [rbp-B8h]
  char v10; // [rsp+58h] [rbp-A8h]
  unsigned __int16 v11[264]; // [rsp+60h] [rbp-A0h] BYREF

  v4 = 0LL;
  if ( !*((_BYTE *)this + 32) )
  {
    *((_BYTE *)this + 32) = 1;
    if ( (int)StringCchPrintfW(v11, 260LL, L"%s\\OpenWithProgids", a2) >= 0 )
    {
      v6 = 0LL;
      if ( (int)QuerySourceCreateFromKey(
                  0xFFFFFFFF80000000uLL,
                  (__int64)v11,
                  0LL,
                  (__int64)&GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
                  (__int64)&v6) >= 0 )
      {
        CProgidArray::_EnumValues(this, 0, v6);
      }
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v6);
    }
    if ( (int)StringCchPrintfW(
                v11,
                260LL,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FileExts\\%s\\OpenWithProgids",
                a2) >= 0 )
    {
      v6 = 0LL;
      if ( (int)QuerySourceCreateFromKey(
                  -2147483647LL,
                  (__int64)v11,
                  0LL,
                  (__int64)&GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
                  (__int64)&v6) >= 0 )
      {
        CProgidArray::_EnumValues(this, 1, v6);
      }
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v6);
    }
    v7 = 0LL;
    v8 = 0LL;
    v9 = 0LL;
    v10 = 0;
    if ( (int)StateRepoHelpers::CreateStateRepoProgidArray(0, a2, (CProgidArray *)&v7) >= 0 && v8 )
    {
      v5 = v7;
      do
      {
        CProgidArray::FindOrAdd(this, *(const unsigned __int16 **)(v5 + 8 * v4++));
      }
      while ( v4 < v8 );
    }
    CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll(&v7);
    CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll((__int64)&v7);
  }
}
