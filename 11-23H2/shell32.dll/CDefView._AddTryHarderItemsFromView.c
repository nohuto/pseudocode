/*
 * XREFs of ?_AddTryHarderItemsFromView@CDefView@@AEAAJPEAUIObjectCollection@@@Z
 * Callers:
 *     ?OnGetTryHarderArray@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?_AddTryHarderCustom@CDefView@@AEAAJPEAUIObjectCollection@@@Z
 *     ?_AddTryHarderForAllLibraries@CDefView@@AEAAJPEAUIObjectCollection@@@Z
 *     ?_AddTryHarderForCurrentLibrary@CDefView@@AEAAJPEAUIObjectCollection@@@Z
 *     ?_AddTryHarderForHomeGroup@CDefView@@AEAAJPEAUIObjectCollection@@@Z
 *     ?_AddTryHarderFullText@CDefView@@AEAAJPEAUIObjectCollection@@@Z
 *     ?_AddTryHarderInternetSearch@CDefView@@AEAAJPEAUIObjectCollection@@PEBG@Z
 *     ?_AddTryHarderItemForComputer@CDefView@@AEAAJPEAUIObjectCollection@@@Z
 *     ?_AddTryHarderPinnedItems@CDefView@@AEAAJPEAUIObjectCollection@@PEBG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     FindIDListbyFilterFlags
 */

__int64 __fastcall CDefView::_AddTryHarderItemsFromView(IUnknown **this, struct IObjectCollection *a2)
{
  int IDListbyFilterFlags; // ebx
  __int64 v5; // r8
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  IUnknown *v8; // [rsp+28h] [rbp-20h] BYREF

  IDListbyFilterFlags = 0;
  if ( ((_DWORD)this[108] & 0x20000000) != 0 )
  {
    if ( this[76] )
    {
      IDListbyFilterFlags = FindIDListbyFilterFlags(this[99], (__int64)a2, 0LL, &v8);
      if ( IDListbyFilterFlags >= 0 )
      {
        IDListbyFilterFlags = ((__int64 (__fastcall *)(IUnknown *, _QWORD, LPVOID *))v8->lpVtbl[2].Release)(
                                v8,
                                0LL,
                                &pv);
        if ( IDListbyFilterFlags >= 0 )
        {
          IDListbyFilterFlags = CDefView::_AddTryHarderForCurrentLibrary((CDefView *)this, a2);
          if ( IDListbyFilterFlags >= 0 )
          {
            IDListbyFilterFlags = CDefView::_AddTryHarderForAllLibraries((struct _ITEMIDLIST_RELATIVE **)this, a2);
            if ( IDListbyFilterFlags >= 0 )
            {
              IDListbyFilterFlags = CDefView::_AddTryHarderForHomeGroup((struct _ITEMIDLIST_RELATIVE **)this, a2);
              if ( IDListbyFilterFlags >= 0 )
              {
                IDListbyFilterFlags = CDefView::_AddTryHarderItemForComputer(this, a2);
                if ( IDListbyFilterFlags >= 0 )
                {
                  IDListbyFilterFlags = CDefView::_AddTryHarderCustom((CDefView *)this, a2);
                  if ( IDListbyFilterFlags >= 0 )
                  {
                    IDListbyFilterFlags = CDefView::_AddTryHarderInternetSearch(this, a2, (const unsigned __int16 *)pv);
                    if ( IDListbyFilterFlags >= 0 )
                    {
                      IDListbyFilterFlags = CDefView::_AddTryHarderPinnedItems(
                                              (CDefView *)this,
                                              a2,
                                              (const unsigned __int16 *)pv);
                      if ( IDListbyFilterFlags >= 0 )
                      {
                        IDListbyFilterFlags = CDefView::_AddTryHarderFullText((CDefView *)this, a2, v5);
                      }
                    }
                  }
                }
              }
            }
          }
          CoTaskMemFree(pv);
        }
        ((void (__fastcall *)(IUnknown *))v8->lpVtbl->Release)(v8);
      }
    }
  }
  return (unsigned int)IDListbyFilterFlags;
}
