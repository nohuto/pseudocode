/*
 * XREFs of ?TryAddUIData@CAutoplayUIManager@@QEAAJPEBGPEAVCAutoplayDialog@@_NPEA_N@Z @ 0x180172FF0
 * Callers:
 *     ?_TryShowUI@CAutoplayDialog@@EEAAJXZ @ 0x1801720D0 (-_TryShowUI@CAutoplayDialog@@EEAAJXZ.c)
 * Callees:
 *     DPA_InsertPtr @ 0x180068BE0 (DPA_InsertPtr.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CAutoPlayHandlerChooser@@QEAAKXZ @ 0x180167F18 (-Release@CAutoPlayHandlerChooser@@QEAAKXZ.c)
 *     ?Initialize@CAutoplayUIData@@QEAAJPEBG_N@Z @ 0x180172C40 (-Initialize@CAutoplayUIData@@QEAAJPEBG_N@Z.c)
 *     ?Release@CAutoplayUIData@@QEAAKXZ @ 0x180172D6C (-Release@CAutoplayUIData@@QEAAKXZ.c)
 *     ?_EnsureDPA@CAutoplayUIManager@@AEAAJXZ @ 0x180173184 (-_EnsureDPA@CAutoplayUIManager@@AEAAJXZ.c)
 *     ?_GetUIData@CAutoplayUIManager@@AEAAJPEBGPEAPEAVCAutoplayUIData@@@Z @ 0x1801731C8 (-_GetUIData@CAutoplayUIManager@@AEAAJPEBGPEAPEAVCAutoplayUIData@@@Z.c)
 */

__int64 __fastcall CAutoplayUIManager::TryAddUIData(
        CAutoplayUIManager *this,
        unsigned __int16 *a2,
        struct CAutoplayDialog *a3,
        __int64 a4,
        bool *a5)
{
  bool *v5; // r14
  CAutoplayUIManager *v8; // rcx
  CAutoplayUIManager *v9; // rcx
  int v10; // edi
  CAutoplayUIData *v11; // rcx
  void *v12; // rbx
  CAutoPlayHandlerChooser *v13; // rcx
  struct CAutoplayUIData *v15; // [rsp+50h] [rbp+8h] BYREF

  v15 = this;
  v5 = a5;
  *a5 = 0;
  EnterCriticalSection(&CriticalSection);
  v10 = CAutoplayUIManager::_EnsureDPA(v8);
  if ( v10 >= 0 )
  {
    v15 = 0LL;
    if ( CAutoplayUIManager::_GetUIData(v9, a2, &v15) >= 0 )
    {
      v11 = v15;
      if ( v15 )
      {
        v10 = -2147024713;
LABEL_18:
        CAutoplayUIData::Release(v11);
        goto LABEL_19;
      }
    }
    v10 = 0;
    if ( (!hdpa || *(int *)hdpa < 3) && !g_AutoplayUIManager[0] )
    {
      v10 = -2147024882;
      v12 = operator new(0x260uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v12 )
      {
        *((_DWORD *)v12 + 140) = 1;
        *(_QWORD *)v12 = &CAutoplayUIData::`vftable';
        *((_BYTE *)v12 + 564) = 0;
        *((_QWORD *)v12 + 71) = 0LL;
        v10 = CAutoplayUIData::Initialize((CAutoplayUIData *)v12, (char *)a2);
        if ( v10 >= 0 )
        {
          if ( a3 )
            _InterlockedIncrement((volatile signed __int32 *)a3 + 42);
          v13 = (CAutoPlayHandlerChooser *)*((_QWORD *)v12 + 71);
          if ( v13 )
          {
            CAutoPlayHandlerChooser::Release(v13);
            *((_QWORD *)v12 + 71) = 0LL;
          }
          *((_QWORD *)v12 + 71) = a3;
          if ( DPA_InsertPtr(hdpa, 0x7FFFFFFF, v12) == -1 )
          {
            v10 = -2147024882;
          }
          else
          {
            v10 = 0;
            _InterlockedIncrement((volatile signed __int32 *)v12 + 140);
            *v5 = 1;
          }
        }
        v11 = (CAutoplayUIData *)v12;
        goto LABEL_18;
      }
    }
  }
LABEL_19:
  LeaveCriticalSection(&CriticalSection);
  return (unsigned int)v10;
}
