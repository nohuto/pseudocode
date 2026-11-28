/*
 * XREFs of ?GetIDsOfNames@CComTypeInfoHolder@ATL@@QEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z @ 0x1805EEC5C
 * Callers:
 *     ?GetIDsOfNames@?$IDispatchImpl@UIFolderViewOC@@$1?IID_IFolderViewOC@@3U_GUID@@B$1?LIBID_Shell32@@3U3@B$00$0A@VCComTypeInfoHolder@ATL@@@ATL@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z @ 0x1805EEC50 (-GetIDsOfNames@-$IDispatchImpl@UIFolderViewOC@@$1-IID_IFolderViewOC@@3U_GUID@@B$1-LIBID_Shell32@.c)
 * Callees:
 *     memcmp_0 @ 0x1801690AC (memcmp_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetTI@CComTypeInfoHolder@ATL@@QEAAJK@Z @ 0x1805EF1A0 (-GetTI@CComTypeInfoHolder@ATL@@QEAAJK@Z.c)
 */

__int64 __fastcall ATL::CComTypeInfoHolder::GetIDsOfNames(
        ATL::CComTypeInfoHolder *this,
        const struct _GUID *a2,
        unsigned __int16 **a3,
        unsigned int a4,
        LCID lcid,
        int *a6)
{
  __int64 v6; // r14
  __int64 result; // rax
  __int64 v9; // rbx
  unsigned __int16 *v10; // r12
  __int64 v11; // rbp
  int v12; // edi
  __int64 v13; // r15
  __int64 i; // rsi
  unsigned __int16 **v15; // [rsp+70h] [rbp+18h]

  v15 = a3;
  v6 = qword_180823090;
  result = 0LL;
  if ( !qword_180823090 || (v9 = qword_1808230A0) == 0 )
  {
    result = ATL::CComTypeInfoHolder::GetTI(
               (ATL::CComTypeInfoHolder *)ATL::IDispatchImpl<IFolderViewOC,&_GUID const IID_IFolderViewOC,&_GUID const LIBID_Shell32,1,0,ATL::CComTypeInfoHolder>::_tih,
               lcid);
    a3 = v15;
    v9 = qword_1808230A0;
    v6 = qword_180823090;
  }
  if ( v6 )
  {
    if ( !v9 || a4 != 1 )
      return (*(__int64 (__fastcall **)(__int64, unsigned __int16 **, _QWORD, int *))(*(_QWORD *)v6 + 80LL))(
               v6,
               v15,
               a4,
               a6);
    v10 = *a3;
    if ( *a3 )
    {
      v11 = -1LL;
      do
        ++v11;
      while ( v10[v11] );
    }
    else
    {
      LODWORD(v11) = 0;
    }
    v12 = dword_1808230A8 - 1;
    if ( dword_1808230A8 - 1 >= 0 )
    {
      v13 = v12;
      for ( i = 16LL * v12;
            (_DWORD)v11 != *(_DWORD *)(i + v9 + 8)
         || memcmp_0(*(const void **)(i + v9), v10, 2LL * *(int *)(i + v9 + 8));
            i -= 16LL )
      {
        --v12;
        if ( --v13 < 0 )
          return (*(__int64 (__fastcall **)(__int64, unsigned __int16 **, _QWORD, int *))(*(_QWORD *)v6 + 80LL))(
                   v6,
                   v15,
                   a4,
                   a6);
      }
      *a6 = *(_DWORD *)(v9 + 16LL * v12 + 12);
      return 0LL;
    }
    else
    {
      return (*(__int64 (__fastcall **)(__int64, unsigned __int16 **, _QWORD, int *))(*(_QWORD *)v6 + 80LL))(
               v6,
               v15,
               a4,
               a6);
    }
  }
  return result;
}
