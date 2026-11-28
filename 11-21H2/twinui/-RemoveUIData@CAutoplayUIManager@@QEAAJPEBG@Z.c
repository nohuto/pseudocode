/*
 * XREFs of ?RemoveUIData@CAutoplayUIManager@@QEAAJPEBG@Z @ 0x180172DA0
 * Callers:
 *     ?ThreadProc@CAutoplayDialog@@SAKPEAX@Z @ 0x18016F2E0 (-ThreadProc@CAutoplayDialog@@SAKPEAX@Z.c)
 *     ?ThreadProcNoContent@CAutoplayDialog@@SAKPEAX@Z @ 0x18016F410 (-ThreadProcNoContent@CAutoplayDialog@@SAKPEAX@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x18009AB70 (DPA_GetPtr.c)
 *     ?Release@CAutoplayUIData@@QEAAKXZ @ 0x180172D6C (-Release@CAutoplayUIData@@QEAAKXZ.c)
 *     ?_EnsureDPA@CAutoplayUIManager@@AEAAJXZ @ 0x180173184 (-_EnsureDPA@CAutoplayUIManager@@AEAAJXZ.c)
 *     DPA_DeletePtr @ 0x1803FC320 (DPA_DeletePtr.c)
 */

__int64 __fastcall CAutoplayUIManager::RemoveUIData(CAutoplayUIManager *this, const WCHAR *a2)
{
  CAutoplayUIManager *v3; // rcx
  int v4; // edi
  struct _DPA *v5; // rcx
  signed int v6; // esi
  unsigned int v7; // ebx
  WCHAR *Ptr; // r14

  EnterCriticalSection(&CriticalSection);
  v4 = CAutoplayUIManager::_EnsureDPA(v3);
  if ( v4 >= 0 )
  {
    if ( !StrCmpIW(a2, &g_AutoplayUIManager) )
      g_AutoplayUIManager = 0;
    v5 = hdpa;
    if ( hdpa )
    {
      v6 = *(_DWORD *)hdpa;
      v7 = 0;
      if ( *(int *)hdpa > 0 )
      {
        while ( 1 )
        {
          Ptr = (WCHAR *)g_pfn_DPA_GetPtr(v5, v7);
          if ( !StrCmpIW(Ptr + 4, a2) )
            break;
          if ( (int)++v7 >= v6 )
            goto LABEL_10;
          v5 = hdpa;
        }
        CAutoplayUIData::Release((CAutoplayUIData *)Ptr);
        g_pfn_DPA_DeletePtr(hdpa, v7);
        v4 = 0;
      }
    }
  }
LABEL_10:
  LeaveCriticalSection(&CriticalSection);
  return (unsigned int)v4;
}
