/*
 * XREFs of ?_GetIPersistHistoryObject@CDefView@@AEAAJPEAPEAUIPersistHistory@@@Z @ 0x1800AF1C4
 * Callers:
 *     ?GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18002C170 (-GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_LoadPersistedHistory@CDefView@@AEAAJXZ @ 0x1800AF000 (-_LoadPersistedHistory@CDefView@@AEAAJXZ.c)
 * Callees:
 *     ?Release@CDefViewPersistHistory@@UEAAKXZ @ 0x180067F10 (-Release@CDefViewPersistHistory@@UEAAKXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_GetIPersistHistoryObject(CDefView *this, struct IPersistHistory **a2)
{
  __int64 v3; // rcx
  HRESULT v4; // edi
  CDefViewPersistHistory *v6; // rax
  CDefViewPersistHistory *v7; // rbx

  if ( a2 )
    *a2 = 0LL;
  v3 = *((_QWORD *)this + 113);
  if ( !v3
    || (v4 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, struct IPersistHistory **))(*(_QWORD *)v3 + 24LL))(
               v3,
               67LL,
               0LL,
               a2),
        v4 < 0) )
  {
    if ( a2 )
    {
      v6 = (CDefViewPersistHistory *)operator new(0x28uLL);
      v7 = v6;
      if ( v6 )
      {
        *((_QWORD *)v6 + 2) = 0LL;
        *((_DWORD *)v6 + 8) = 1;
        *(_QWORD *)v6 = &CDefViewPersistHistory::`vftable'{for `IPersistHistory'};
        *((_QWORD *)v6 + 1) = &CDefViewPersistHistory::`vftable'{for `CObjectWithSite'};
        *((_QWORD *)v6 + 3) = &CDefViewPersistHistory::`vftable'{for `IOleObject'};
        v4 = QISearch(v6, &stru_1806CF9E0, &GUID_91a565c1_e38f_11d0_94bf_00a0c9055cbf, (void **)a2);
        CDefViewPersistHistory::Release(v7);
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
    else
    {
      return 1;
    }
  }
  return (unsigned int)v4;
}
