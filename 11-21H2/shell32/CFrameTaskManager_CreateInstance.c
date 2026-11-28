/*
 * XREFs of CFrameTaskManager_CreateInstance @ 0x1800AD8E4
 * Callers:
 *     ?QueryObject@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800ADA70 (-QueryObject@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ?Release@CFrameTaskManager@@UEAAKXZ @ 0x1800ADC70 (-Release@CFrameTaskManager@@UEAAKXZ.c)
 *     ??0CFrameTaskManager@@QEAA@XZ @ 0x1800ADCA4 (--0CFrameTaskManager@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CFrameTaskManager_CreateInstance(__int64 a1, void **a2)
{
  unsigned int v3; // edi
  CFrameTaskManager *v4; // rax
  CFrameTaskManager *v5; // rax
  CFrameTaskManager *v6; // rbx

  *a2 = 0LL;
  v3 = -2147024882;
  v4 = (CFrameTaskManager *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = CFrameTaskManager::CFrameTaskManager(v4);
    v6 = v5;
    if ( v5 )
    {
      v3 = QISearch(v5, &stru_18061AB78, &GUID_35bd3360_1b35_4927_bae4_b10e70d99eff, a2);
      CFrameTaskManager::Release(v6);
    }
  }
  return v3;
}
