/*
 * XREFs of ??0Accommodation@@AEAA@PEBG@Z @ 0x1801F8AC4
 * Callers:
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z @ 0x1801F91F0 (-Open@Accommodation@@SAPEAV1@PEBG@Z.c)
 * Callees:
 *     _wcslwr_s @ 0x18000FEE0 (_wcslwr_s.c)
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x18001647C (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?PrepareWrite2@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z @ 0x1801F7A1C (-PrepareWrite2@-$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z.c)
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z @ 0x1801F84D4 (-SetString@-$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=18
Accommodation *__fastcall Accommodation::Accommodation(Accommodation *this, unsigned __int16 *a2)
{
  __int64 v4; // rax
  wchar_t *v5; // r8
  __int64 v6; // rdi

  *(_QWORD *)this = ((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24;
  *((_QWORD *)this + 1) = ((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24;
  *((_QWORD *)this + 2) = ((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24;
  *((_QWORD *)this + 3) = ((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24;
  *((_QWORD *)this + 4) = ((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24;
  *((_QWORD *)this + 5) = ((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24;
  *((_QWORD *)this + 6) = ((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24;
  *((_QWORD *)this + 7) = ((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24;
  *((_QWORD *)this + 9) = ((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24;
  *((_BYTE *)this + 85) = 0;
  if ( a2 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( a2[v4] );
  }
  else
  {
    LODWORD(v4) = 0;
  }
  ATL::CSimpleStringT<unsigned short,0>::SetString((int **)this, a2, v4);
  v5 = *(wchar_t **)this;
  v6 = *(int *)(*(_QWORD *)this - 16LL);
  if ( ((1 - *(_DWORD *)(*(_QWORD *)this - 8LL)) | (*(_DWORD *)(*(_QWORD *)this - 12LL) - (int)v6)) < 0 )
  {
    ATL::CSimpleStringT<unsigned short,0>::PrepareWrite2((const void **)this, v6);
    v5 = *(wchar_t **)this;
  }
  wcslwr_s(v5, (int)v6 + 1);
  if ( (int)v6 < 0 || (int)v6 > *(_DWORD *)(*(_QWORD *)this - 12LL) )
    ATL::AtlThrowImpl(-2147024809);
  *(_DWORD *)(*(_QWORD *)this - 16LL) = v6;
  *(_WORD *)(*(_QWORD *)this + 2 * v6) = 0;
  *((_BYTE *)this + 84) = 0;
  return this;
}
