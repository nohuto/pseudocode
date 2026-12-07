/*
 * XREFs of ?FormatV@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAXPEBGPEAD@Z
 * Callers:
 *     ?Format@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAXPEBGZZ
 * Callees:
 *     ??0?$CSimpleStringT@G$0A@@ATL@@QEAA@PEAUIAtlStringMgr@1@@Z
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?CheckImplicitLoad@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEAA_NPEBX@Z
 *     ?GetManager@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBAPEAUIAtlStringMgr@2@XZ
 *     ?PrepareWrite2@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z
 *     ?Release@CStringData@ATL@@QEAAXXZ
 *     ?SetLength@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z
 *     _vscwprintf
 *     vswprintf_s
 */

// Hidden C++ exception states: #wind=2
void __fastcall ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::FormatV(
        __int64 *a1,
        wchar_t *a2,
        va_list a3)
{
  int v6; // esi
  __int64 v7; // rbx
  __int64 Manager; // rax
  __int64 v9; // r8
  wchar_t *v10; // rbx
  wchar_t *Format; // [rsp+48h] [rbp+10h] BYREF

  if ( !a2 )
  {
    ATL::AtlThrowImpl(-2147024809);
  }
  v6 = vscwprintf(a2, a3);
  v7 = -1LL;
  if ( v6 == -1 )
  {
    ATL::AtlThrowImpl(-2147024882);
  }
  Manager = ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::GetManager(a1);
  ATL::CSimpleStringT<unsigned short,0>::CSimpleStringT<unsigned short,0>(&Format, Manager);
  if ( !ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CheckImplicitLoad(
          (ATL::CAtlBaseModule *)&Format,
          (__int64)a2,
          v9) )
  {
    do
    {
      ++v7;
    }
    while ( a2[v7] );
    ATL::CSimpleStringT<unsigned short,0>::SetString((__int64 *)&Format, (char *)a2, v7);
  }
  if ( ((1 - *(_DWORD *)(*a1 - 8)) | (*(_DWORD *)(*a1 - 12) - v6)) < 0 )
  {
    ATL::CSimpleStringT<unsigned short,0>::PrepareWrite2(a1, v6);
  }
  v10 = Format;
  vswprintf_s((wchar_t *const)*a1, v6 + 1, Format, a3);
  ATL::CSimpleStringT<unsigned short,0>::SetLength(a1, v6);
  ATL::CStringData::Release((ATL::CStringData *)(v10 - 12));
}
