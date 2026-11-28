/*
 * XREFs of ?OnSearchQueryChanged@CTypeAheadFramework@@UEAAJPEBG0PEAUIQueryWithLinguisticAlternatives@@@Z @ 0x180635940
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ResultFromKnownLastError @ 0x18007F7FC (ResultFromKnownLastError.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     McTemplateU0qz_EtwEventWriteTransfer @ 0x180391F80 (McTemplateU0qz_EtwEventWriteTransfer.c)
 *     ?_CleanUpRunningQueriesForNewQuery@CTypeAheadFramework@@AEAAXXZ @ 0x1806361E4 (-_CleanUpRunningQueriesForNewQuery@CTypeAheadFramework@@AEAAXXZ.c)
 *     ?_StoreQuery@CTypeAheadFramework@@AEAAJPEBG0@Z @ 0x1806382E8 (-_StoreQuery@CTypeAheadFramework@@AEAAJPEBG0@Z.c)
 *     ?GetQueryId@@YAKPEBG@Z @ 0x1806547EC (-GetQueryId@@YAKPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTypeAheadFramework::OnSearchQueryChanged(
        CTypeAheadFramework *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct IQueryWithLinguisticAlternatives *a4)
{
  int QueryId; // eax
  const wchar_t *v9; // rcx
  signed int Error; // ebx
  GUID *v11; // r9
  __int64 v13; // [rsp+70h] [rbp+8h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    QueryId = GetQueryId(a2);
    McTemplateU0qz_EtwEventWriteTransfer((__int64)v9, &TypeAhead_OnQuery_Info, QueryId, v9);
  }
  if ( *((_BYTE *)this + 44) )
  {
    Error = CTypeAheadFramework::_StoreQuery(this, a2, a3);
    if ( Error >= 0 )
    {
      CTypeAheadFramework::_CleanUpRunningQueriesForNewQuery(this);
      if ( SetTimer(*((HWND *)this + 37), 1uLL, *((_DWORD *)this + 48), 0LL) )
      {
        Error = 0;
      }
      else
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 )
          return (unsigned int)Error;
      }
      v11 = &GUID_85788d00_6807_11d0_b810_00c04fd706ec;
      if ( (*((_BYTE *)this + 60) & 1) == 0 )
        goto LABEL_21;
      v13 = 0LL;
      Error = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, struct IQueryWithLinguisticAlternatives *, const unsigned __int16 *, int, unsigned __int64, GUID *, __int64 *))(**((_QWORD **)this + 13) + 24LL))(
                *((_QWORD *)this + 13),
                a2,
                a4,
                a3,
                25,
                ((unsigned __int64)this + 8) & -(__int64)(this != 0LL),
                &GUID_85788d00_6807_11d0_b810_00c04fd706ec,
                &v13);
      if ( Error >= 0 )
        Error = (*(__int64 (__fastcall **)(_QWORD, __int64, __int128 *, __int64, int))(**((_QWORD **)this + 6) + 24LL))(
                  *((_QWORD *)this + 6),
                  v13,
                  &TOID_SearchHistoryResults,
                  -1LL,
                  0x10000000);
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v13);
      if ( Error >= 0 )
      {
LABEL_21:
        if ( (*((_BYTE *)this + 60) & 2) != 0 )
        {
          Error = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *, GUID *))(**((_QWORD **)this + 14) + 40LL))(
                    *((_QWORD *)this + 14),
                    *((_QWORD *)this + 18),
                    (char *)this + 200,
                    v11);
          if ( Error >= 0 )
          {
            v13 = 0LL;
            Error = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, struct IQueryWithLinguisticAlternatives *, const unsigned __int16 *, int, unsigned __int64, GUID *, __int64 *))(**((_QWORD **)this + 14) + 24LL))(
                      *((_QWORD *)this + 14),
                      a2,
                      a4,
                      a3,
                      25,
                      ((unsigned __int64)this + 8) & -(__int64)(this != 0LL),
                      &GUID_85788d00_6807_11d0_b810_00c04fd706ec,
                      &v13);
            if ( Error >= 0 )
              Error = (*(__int64 (__fastcall **)(_QWORD, __int64, __int128 *, __int64, int))(**((_QWORD **)this + 6)
                                                                                           + 24LL))(
                        *((_QWORD *)this + 6),
                        v13,
                        &TOID_LocalResults,
                        -1LL,
                        0x10000000);
            ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v13);
          }
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)Error;
}
