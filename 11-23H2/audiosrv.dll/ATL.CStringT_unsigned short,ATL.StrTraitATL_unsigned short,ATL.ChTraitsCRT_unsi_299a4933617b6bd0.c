/*
 * XREFs of ?FormatV@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAXPEBGPEAD@Z
 * Callers:
 *     ?Format@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAXPEBGZZ
 * Callees:
 *     ??0?$CSimpleStringT@G$0A@@ATL@@QEAA@PEAUIAtlStringMgr@1@@Z
 *     ?AtlFindStringResourceInstance@ATL@@YAPEAUHINSTANCE__@@IG@Z
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?LoadStringW@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAHPEAUHINSTANCE__@@I@Z
 *     ?PrepareWrite2@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z
 *     ?Release@CStringData@ATL@@QEAAXXZ
 *     ?SetLength@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z
 *     _guard_xfg_dispatch_icall_nop
 *     _vscwprintf
 *     vswprintf_s
 */

// Hidden C++ exception states: #wind=2
void __fastcall ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::FormatV(
        const void **a1,
        wchar_t *a2,
        va_list a3)
{
  signed int v6; // ebp
  __int64 v7; // rdi
  __int64 v8; // rcx
  __int64 v9; // rax
  wchar_t *v10; // rbx
  HINSTANCE StringResourceInstance; // rax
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
  v8 = *((_QWORD *)*a1 - 3);
  if ( !v8 || (v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 32LL))(v8)) == 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64 *))(ATL::g_strmgr + 32))(&ATL::g_strmgr);
  }
  ATL::CSimpleStringT<unsigned short,0>::CSimpleStringT<unsigned short,0>(&Format, v9);
  if ( (unsigned __int64)a2 < 0x10000 )
  {
    StringResourceInstance = ATL::AtlFindStringResourceInstance((ATL::CAtlBaseModule *)(unsigned __int16)a2);
    if ( StringResourceInstance )
    {
      ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::LoadStringW(
        (const void **)&Format,
        StringResourceInstance,
        (unsigned __int16)a2);
    }
  }
  else
  {
    do
    {
      ++v7;
    }
    while ( a2[v7] );
    ATL::CSimpleStringT<unsigned short,0>::SetString((const void **)&Format, (char *)a2, (unsigned int)v7);
  }
  if ( ((*((_DWORD *)*a1 - 3) - v6) | (1 - *((_DWORD *)*a1 - 2))) < 0 )
  {
    ATL::CSimpleStringT<unsigned short,0>::PrepareWrite2(a1, v6);
  }
  v10 = Format;
  vswprintf_s((wchar_t *const)*a1, v6 + 1, Format, a3);
  ATL::CSimpleStringT<unsigned short,0>::SetLength((__int64 *)a1, v6);
  ATL::CStringData::Release((ATL::CStringData *)(v10 - 12));
}
