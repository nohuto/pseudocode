/*
 * XREFs of ?_OnItemMoved@CDefView@@AEAAXXZ
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ
 *     ?s_DSAFreeDelaySelectCB@CDefView@@CAHPEAUSAP_ITEM@@PEAX@Z
 *     DSA_DeleteItem
 *     DSA_GetItemPtr
 */

void __fastcall CDefView::_OnItemMoved(CDefView *this)
{
  __int64 *v1; // rdi
  struct _DSA *v3; // rcx
  struct tagPOINT *ItemPtr; // rax
  __int64 v5; // rcx
  LPVOID *v6; // rsi
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF
  int v8; // [rsp+28h] [rbp-10h]

  v1 = (__int64 *)((char *)this + 1392);
  if ( *((_QWORD *)this + 174) )
  {
    v3 = (struct _DSA *)*((_QWORD *)this + 115);
    if ( v3 && *(int *)v3 > 0 )
    {
      ItemPtr = (struct tagPOINT *)DSA_GetItemPtr(v3, 0);
      v5 = *v1;
      v8 = -1;
      v6 = (LPVOID *)ItemPtr;
      v7 = v5;
      if ( (int)CDefView::_SelectAndPosition(this, (const struct tagLCITEM *)&v7, ItemPtr[1].x, ItemPtr + 2) >= 0 )
      {
        CDefView::s_DSAFreeDelaySelectCB(v6, 0LL);
        DSA_DeleteItem(*((HDSA *)this + 115), 0);
      }
    }
    ATL::CComPtr<ITipAutoCompleteClient>::Release(v1);
  }
}
