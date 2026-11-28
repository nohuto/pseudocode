/*
 * XREFs of ?Tokenize@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBA?AV12@PEBGAEAH@Z @ 0x1801FD0D4
 * Callers:
 *     ?BuildConfigList@StartList@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEAV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@3@@Z @ 0x1801F9C88 (-BuildConfigList@StartList@@SAXAEAV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x18001647C (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?CheckImplicitLoad@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEAA_NPEBX@Z @ 0x1801F6480 (-CheckImplicitLoad@-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEAA_NPEBX@Z.c)
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z @ 0x1801F84D4 (-SetString@-$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z.c)
 *     ?Mid@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBA?AV12@HH@Z @ 0x1801FBF7C (-Mid@-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBA-AV12@HH@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void **__fastcall ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Tokenize(
        volatile signed __int32 **a1,
        void **a2,
        const wchar_t *a3,
        int *a4)
{
  const wchar_t *v5; // rbp
  __int64 v8; // rax
  signed int v9; // ebx
  volatile signed __int32 *v10; // rcx
  const wchar_t *v11; // r15
  const wchar_t *v12; // r12
  int v13; // r13d
  const wchar_t *v14; // rcx
  int v15; // eax
  int v16; // r8d
  volatile signed __int32 *v17; // rcx
  __int64 v18; // rcx
  _BYTE *v19; // rsi
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rcx

  v5 = a3;
  v8 = *a4;
  v9 = 0;
  if ( (int)v8 < 0 )
    ATL::AtlThrowImpl(-2147024809);
  if ( a3 && *a3 )
  {
    v10 = *a1;
    v11 = (const wchar_t *)v10 + v8;
    v12 = (const wchar_t *)v10 + *((int *)v10 - 4);
    if ( v11 < v12 )
    {
      v13 = wcsspn(v11, a3);
      v14 = &v11[v13];
      if ( v14 < v12 )
      {
        v15 = wcscspn(v14, v5);
        v16 = v13 + *a4;
        *a4 = v16 + v15 + 1;
        ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Mid(
          a1,
          a2,
          v16,
          v15);
        return a2;
      }
    }
    goto LABEL_19;
  }
  v17 = *a1;
  if ( (int)v8 >= *((_DWORD *)v17 - 4) )
  {
LABEL_19:
    *a4 = -1;
    v21 = *((_QWORD *)*a1 - 3);
    if ( !v21 || (v22 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v21 + 32LL))(v21)) == 0 )
      v22 = ((__int64 (__fastcall *)(void ***))ATL::g_strmgr[4])(&ATL::g_strmgr);
    if ( !v22 )
      ATL::AtlThrowImpl(-2147467259);
    *a2 = (void *)((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v22 + 24LL))(v22) + 24);
    return a2;
  }
  v18 = *((_QWORD *)v17 - 3);
  if ( !v18 || (a3 = (const wchar_t *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 32LL))(v18)) == 0LL )
    a3 = (const wchar_t *)((__int64 (__fastcall *)(void ***, void **, const wchar_t *))ATL::g_strmgr[4])(
                            &ATL::g_strmgr,
                            a2,
                            a3);
  v19 = (char *)*a1 + 2 * *a4;
  if ( !a3 )
    ATL::AtlThrowImpl(-2147467259);
  *a2 = (void *)((*(__int64 (__fastcall **)(const wchar_t *))(*(_QWORD *)a3 + 24LL))(a3) + 24);
  if ( !ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CheckImplicitLoad(
          (ATL::CAtlBaseModule *)a2,
          (__int64)v19) )
  {
    if ( v19 )
    {
      v20 = -1LL;
      do
        ++v20;
      while ( *(_WORD *)&v19[2 * v20] );
      v9 = v20;
    }
    ATL::CSimpleStringT<unsigned short,0>::SetString((int **)a2, v19, v9);
  }
  return a2;
}
