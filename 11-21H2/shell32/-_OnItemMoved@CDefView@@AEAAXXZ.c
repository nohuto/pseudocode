/*
 * XREFs of ?_OnItemMoved@CDefView@@AEAAXXZ @ 0x180241038
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180065A4C (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x1800DA37C (DSA_DeleteItem.c)
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ @ 0x180162B74 (-Release@-$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ.c)
 *     ?_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z @ 0x1802423B4 (-_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z.c)
 *     ?s_DSAFreeDelaySelectCB@CDefView@@CAHPEAUSAP_ITEM@@PEAX@Z @ 0x1802452E0 (-s_DSAFreeDelaySelectCB@CDefView@@CAHPEAUSAP_ITEM@@PEAX@Z.c)
 */

void __fastcall CDefView::_OnItemMoved(CDefView *this)
{
  __int64 *v1; // rdi
  struct _DSA *v3; // rcx
  struct tagPOINT *ItemPtr; // rax
  __int64 v5; // rcx
  struct tagPOINT *v6; // rsi
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF
  int v8; // [rsp+28h] [rbp-10h]

  v1 = (__int64 *)((char *)this + 1368);
  if ( *((_QWORD *)this + 171) )
  {
    v3 = (struct _DSA *)*((_QWORD *)this + 108);
    if ( v3 && *(int *)v3 > 0 )
    {
      ItemPtr = (struct tagPOINT *)DSA_GetItemPtr(v3, 0);
      v5 = *v1;
      v8 = -1;
      v6 = ItemPtr;
      v7 = v5;
      if ( (int)CDefView::_SelectAndPosition(this, (const struct tagLCITEM *)&v7, ItemPtr[1].x, ItemPtr + 2) >= 0 )
      {
        CDefView::s_DSAFreeDelaySelectCB(v6, 0LL);
        DSA_DeleteItem(*((HDSA *)this + 108), 0);
      }
    }
    ATL::CComPtr<ITipAutoCompleteClient>::Release(v1);
  }
}
