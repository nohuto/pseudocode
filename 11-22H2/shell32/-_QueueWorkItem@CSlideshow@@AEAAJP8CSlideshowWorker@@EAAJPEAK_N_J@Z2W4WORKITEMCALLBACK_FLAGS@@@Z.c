/*
 * XREFs of ?_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z @ 0x180699BF0
 * Callers:
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z @ 0x1800C441C (-_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z.c)
 *     ?_LightRefresh@CSlideshow@@AEAAJK@Z @ 0x1801E1082 (-_LightRefresh@CSlideshow@@AEAAJK@Z.c)
 *     ?OnWallpaperChanged@CSlideshow@@QEAAX_K_J@Z @ 0x180698E78 (-OnWallpaperChanged@CSlideshow@@QEAAX_K_J@Z.c)
 *     ?Tick@CSlideshow@@QEAAJ_J@Z @ 0x180699554 (-Tick@CSlideshow@@QEAAJ_J@Z.c)
 *     ?_StopWorkerThread@CSlideshow@@AEAAXXZ @ 0x180699FD0 (-_StopWorkerThread@CSlideshow@@AEAAXXZ.c)
 *     ?s_NotificatonTimerCB@CSlideshow@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18069A140 (-s_NotificatonTimerCB@CSlideshow@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800B6260 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CSlideshowWorker@@QEAAKXZ @ 0x1801E0B1A (-Release@CSlideshowWorker@@QEAAKXZ.c)
 *     ?Queue@CWorkItemQueue@@QEAAXPEAU_tagWORKITEMCALLBACKPARAM@@@Z @ 0x180699050 (-Queue@CWorkItemQueue@@QEAAXPEAU_tagWORKITEMCALLBACKPARAM@@@Z.c)
 */

__int64 __fastcall CSlideshow::_QueueWorkItem(__int64 a1, __int128 *a2, __int64 a3, int a4)
{
  unsigned int v4; // ebx
  _QWORD *v9; // rdx
  __int64 v10; // rcx
  _OWORD *v11; // rax
  void *v12; // rbp
  __int128 v13; // xmm0
  __int64 v14; // xmm1_8
  char *v15; // rdi
  char *v16; // rax
  CSlideshowWorker *v18; // rcx

  v4 = 0;
  if ( !*(_QWORD *)(a1 + 8) )
  {
    v9 = operator new(0x270uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( !v9 )
    {
      *(_QWORD *)(a1 + 8) = 0LL;
      return (unsigned int)-2147024882;
    }
    v10 = *(_QWORD *)(a1 + 32);
    v9[7] = *(_QWORD *)(a1 + 24);
    v9[8] = v10;
    *v9 = 1LL;
    *((_DWORD *)v9 + 2) = 0;
    v9[2] = 1800000LL;
    *((_DWORD *)v9 + 6) = 1000;
    v9[4] = 0LL;
    v9[5] = 0LL;
    *((_DWORD *)v9 + 12) = 0;
    *((_BYTE *)v9 + 592) = 0;
    v9[75] = 0LL;
    *((_BYTE *)v9 + 608) = 0;
    v9[77] = 0LL;
    *((_WORD *)v9 + 36) = 0;
    *(_QWORD *)(a1 + 8) = v9;
  }
  v11 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v11;
  if ( !v11 )
    return (unsigned int)-2147024882;
  v13 = *a2;
  v14 = *((_QWORD *)a2 + 2);
  *((_QWORD *)v11 + 3) = *(_QWORD *)(a1 + 8);
  *v11 = v13;
  *((_QWORD *)v11 + 5) = a3;
  *((_QWORD *)v11 + 2) = v14;
  *((_DWORD *)v11 + 8) = a4 | ((*(_BYTE *)(a1 + 56) & 0x74) != 0);
  _InterlockedIncrement(*(volatile signed __int32 **)(a1 + 8));
  v15 = *(char **)(a1 + 16);
  if ( !v15 )
  {
    v16 = (char *)operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
    v15 = v16;
    if ( !v16 )
    {
      v18 = *(CSlideshowWorker **)(a1 + 8);
      *(_QWORD *)(a1 + 16) = 0LL;
      v4 = -2147024882;
      CSlideshowWorker::Release(v18);
      CZeroInitNew::operator delete(v12);
      return v4;
    }
    *(_DWORD *)v16 = 1;
    *((_QWORD *)v16 + 1) = 0LL;
    *((_QWORD *)v16 + 2) = 0LL;
    *((_QWORD *)v16 + 3) = CSlideshowWorker::s_WorkItemCallback;
    InitializeCriticalSection((LPCRITICAL_SECTION)(v16 + 32));
    InitializeCriticalSection((LPCRITICAL_SECTION)(v15 + 72));
    *(_QWORD *)(a1 + 16) = v15;
  }
  CWorkItemQueue::Queue((CWorkItemQueue *)v15, (struct _tagWORKITEMCALLBACKPARAM *)v12);
  return v4;
}
