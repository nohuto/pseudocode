/*
 * XREFs of ?TryAddUIData@CAutoplayUIManager@@QEAAJPEBGPEAVCAutoplayDialog@@_NPEA_N@Z @ 0x1801A4B7C
 * Callers:
 *     ?_TryShowUI@CAutoplayDialog@@EEAAJXZ @ 0x1801A3C90 (-_TryShowUI@CAutoplayDialog@@EEAAJXZ.c)
 * Callees:
 *     DPA_InsertPtr @ 0x18005ADE0 (DPA_InsertPtr.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CAutoplayUIData@@QEAAKXZ @ 0x180101D80 (-Release@CAutoplayUIData@@QEAAKXZ.c)
 *     ?Release@CAutoPlayHandlerChooser@@QEAAKXZ @ 0x180199AD8 (-Release@CAutoPlayHandlerChooser@@QEAAKXZ.c)
 *     ?Initialize@CAutoplayUIData@@QEAAJPEBG_N@Z @ 0x1801A4800 (-Initialize@CAutoplayUIData@@QEAAJPEBG_N@Z.c)
 *     ?_EnsureDPA@CAutoplayUIManager@@AEAAJXZ @ 0x1801A4D10 (-_EnsureDPA@CAutoplayUIManager@@AEAAJXZ.c)
 *     ?_GetUIData@CAutoplayUIManager@@AEAAJPEBGPEAPEAVCAutoplayUIData@@@Z @ 0x1801A4D54 (-_GetUIData@CAutoplayUIManager@@AEAAJPEBGPEAPEAVCAutoplayUIData@@@Z.c)
 */

__int64 __fastcall CAutoplayUIManager::TryAddUIData(
        CAutoplayUIManager *this,
        unsigned __int16 *a2,
        struct CAutoplayDialog *a3,
        char a4,
        bool *a5)
{
  bool *v5; // r14
  CAutoplayUIManager *v9; // rcx
  CAutoplayUIManager *v10; // rcx
  int v11; // edi
  CAutoplayUIData *v12; // rcx
  void *v13; // rbx
  CAutoPlayHandlerChooser *v14; // rcx
  struct CAutoplayUIData *v16; // [rsp+50h] [rbp+8h] BYREF

  v16 = this;
  v5 = a5;
  *a5 = 0;
  EnterCriticalSection(&CriticalSection);
  v11 = CAutoplayUIManager::_EnsureDPA(v9);
  if ( v11 >= 0 )
  {
    v16 = 0LL;
    if ( CAutoplayUIManager::_GetUIData(v10, a2, &v16) >= 0 )
    {
      v12 = v16;
      if ( v16 )
      {
        v11 = -2147024713;
LABEL_18:
        CAutoplayUIData::Release(v12);
        goto LABEL_19;
      }
    }
    v11 = 0;
    if ( (!hdpa || *(int *)hdpa < 3) && !g_AutoplayUIManager[0] )
    {
      v11 = -2147024882;
      v13 = operator new(0x260uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v13 )
      {
        *((_DWORD *)v13 + 140) = 1;
        *(_QWORD *)v13 = &CAutoplayUIData::`vftable';
        *((_BYTE *)v13 + 564) = 0;
        *((_QWORD *)v13 + 71) = 0LL;
        v11 = CAutoplayUIData::Initialize((CAutoplayUIData *)v13, (char *)a2, a4);
        if ( v11 >= 0 )
        {
          if ( a3 )
            _InterlockedIncrement((volatile signed __int32 *)a3 + 42);
          v14 = (CAutoPlayHandlerChooser *)*((_QWORD *)v13 + 71);
          if ( v14 )
          {
            CAutoPlayHandlerChooser::Release(v14);
            *((_QWORD *)v13 + 71) = 0LL;
          }
          *((_QWORD *)v13 + 71) = a3;
          if ( DPA_InsertPtr(hdpa, 0x7FFFFFFF, v13) == -1 )
          {
            v11 = -2147024882;
          }
          else
          {
            v11 = 0;
            _InterlockedIncrement((volatile signed __int32 *)v13 + 140);
            *v5 = 1;
          }
        }
        v12 = (CAutoplayUIData *)v13;
        goto LABEL_18;
      }
    }
  }
LABEL_19:
  LeaveCriticalSection(&CriticalSection);
  return (unsigned int)v11;
}
