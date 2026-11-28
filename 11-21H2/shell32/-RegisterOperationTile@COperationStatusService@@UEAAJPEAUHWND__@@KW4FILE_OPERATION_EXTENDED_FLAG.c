/*
 * XREFs of ?RegisterOperationTile@COperationStatusService@@UEAAJPEAUHWND__@@KW4FILE_OPERATION_EXTENDED_FLAGS@@_KPEAUIOperationDataReader@@AEBU_GUID@@PEAPEAX@Z @ 0x180375570
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Set@COperationStatusServiceTimer@@QEAAJXZ @ 0x18016AF0A (-Set@COperationStatusServiceTimer@@QEAAJXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x1802ED8B4 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z @ 0x1802F63B8 (--0-$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z.c)
 *     ?_CompleteRemoveStatusTiles@COperationStatusService@@AEAAXXZ @ 0x180377900 (-_CompleteRemoveStatusTiles@COperationStatusService@@AEAAXXZ.c)
 *     ?_EnsureStatusView@COperationStatusService@@AEAAJXZ @ 0x180379B40 (-_EnsureStatusView@COperationStatusService@@AEAAJXZ.c)
 *     ?_ReserveEmptySlotsForPendingTilesRemoval@COperationStatusService@@AEAAXXZ @ 0x1803803F0 (-_ReserveEmptySlotsForPendingTilesRemoval@COperationStatusService@@AEAAXXZ.c)
 *     ?s_CreateInstance@COperationStatusServiceTimer@@SAJPEAUHWND__@@PEAPEAV1@@Z @ 0x1803845AC (-s_CreateInstance@COperationStatusServiceTimer@@SAJPEAUHWND__@@PEAPEAV1@@Z.c)
 *     ?s_CreateInstance@COperationStatusTile@@SAJPEAVElement@DirectUI@@PEAUHWND__@@KKKW4FILE_OPERATION_EXTENDED_FLAGS@@PEAUIOperationDataReader@@PEAVCTileNotificationsBase@@PEAVCAnimationCoordinator@CopyTileAnimationUtils@@1AEBU_GUID@@PEAPEAX@Z @ 0x180384628 (-s_CreateInstance@COperationStatusTile@@SAJPEAVElement@DirectUI@@PEAUHWND__@@KKKW4FILE_OPERATION.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall COperationStatusService::RegisterOperationTile(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        DPI_AWARENESS_CONTEXT dpiContext,
        __int64 a6,
        __int64 a7,
        _QWORD *a8)
{
  unsigned __int64 v9; // r13
  int Instance; // ebx
  HWND v11; // rax
  HWND HWND; // rdi
  unsigned int v13; // r14d
  unsigned int v14; // esi
  DirectUI::Element *v15; // rbx
  unsigned __int16 v16; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 *v20; // rcx
  DPI_AWARENESS_CONTEXT v25; // [rsp+98h] [rbp-19h]
  IUnknown *punk; // [rsp+A0h] [rbp-11h] BYREF

  *a8 = 0LL;
  v25 = SetThreadDpiAwarenessContext(dpiContext);
  v9 = a1 - 48;
  COperationStatusService::_CompleteRemoveStatusTiles((COperationStatusService *)(a1 - 48));
  Instance = COperationStatusService::_EnsureStatusView((COperationStatusService *)(a1 - 48));
  if ( Instance >= 0 )
  {
    if ( *(_QWORD *)(v9 + 248)
      || (v11 = DirectUI::NativeHWNDHost::GetHWND((DirectUI::NativeHWNDHost *)(a1 - 48)),
          Instance = COperationStatusServiceTimer::s_CreateInstance(
                       v11,
                       (struct COperationStatusServiceTimer **)(v9 + 248)),
          Instance >= 0) )
    {
      Instance = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                   a1 + 96,
                   0xAuLL);
      if ( Instance >= 0 )
      {
        punk = 0LL;
        HWND = DirectUI::NativeHWNDHost::GetHWND((DirectUI::NativeHWNDHost *)(a1 - 48));
        v13 = *(_DWORD *)(a1 + 172);
        *(_DWORD *)(a1 + 172) = v13 + 1;
        v14 = *(_DWORD *)(a1 + 168);
        *(_DWORD *)(a1 + 168) = v14 + 1;
        v15 = *(DirectUI::Element **)(a1 + 184);
        v16 = StrToID(L"eltTileArea");
        Descendent = DirectUI::Element::FindDescendent(v15, v16);
        Instance = COperationStatusTile::s_CreateInstance(
                     Descendent,
                     a2,
                     v14,
                     v13,
                     a3,
                     a4,
                     a6,
                     (a1 + 56) & -(__int64)(a1 != 48),
                     (a1 + 64) & ((unsigned __int128)-(__int128)v9 >> 64),
                     HWND);
        if ( Instance >= 0 )
        {
          Instance = 0;
          v18 = *(_QWORD *)(a1 + 104);
          if ( v18 != *(_QWORD *)(a1 + 120)
            || (Instance = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                             a1 + 96,
                             v18 + 1),
                Instance >= 0) )
          {
            v19 = *(_QWORD *)(a1 + 104);
            *(_QWORD *)(a1 + 104) = v19 + 1;
            v20 = (__int64 *)(*(_QWORD *)(a1 + 96) + 8 * v19);
            if ( v20 )
              ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>(v20, (__int64 *)&punk);
          }
          if ( Instance >= 0 )
          {
            COperationStatusService::_ReserveEmptySlotsForPendingTilesRemoval((COperationStatusService *)(a1 - 48));
            Instance = COperationStatusServiceTimer::Set(*(COperationStatusServiceTimer **)(a1 + 200));
            if ( Instance >= 0 )
            {
              Instance = ((__int64 (__fastcall *)(IUnknown *, __int64, _QWORD *))punk->lpVtbl->QueryInterface)(
                           punk,
                           a7,
                           a8);
              if ( Instance >= 0 )
                IUnknown_SetSite(punk, (IUnknown *)(a1 & -(__int64)(a1 != 48)));
            }
          }
        }
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&punk);
      }
    }
  }
  SetThreadDpiAwarenessContext(v25);
  return (unsigned int)Instance;
}
