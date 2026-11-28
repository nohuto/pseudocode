/*
 * XREFs of ?_LoadOrderBlob@CLegacyViewState@@AEAAXPEAVCListViewHost@@KPEAUIStream@@@Z @ 0x180526EF8
 * Callers:
 *     ?LoadFromPropertyBag@CLegacyViewState@@QEAAJPEAVCListViewHost@@PEAUIPropertyBag@@@Z @ 0x180526D08 (-LoadFromPropertyBag@CLegacyViewState@@QEAAJPEAVCListViewHost@@PEAUIPropertyBag@@@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800722D0 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     DPA_DestroyCallback @ 0x180075050 (DPA_DestroyCallback.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_InsertOrderItem@CLegacyViewState@@AEAAJPEFBU_ITEMID_CHILD@@H@Z @ 0x180526E78 (-_InsertOrderItem@CLegacyViewState@@AEAAJPEFBU_ITEMID_CHILD@@H@Z.c)
 */

void __fastcall CLegacyViewState::_LoadOrderBlob(
        CLegacyViewState *this,
        struct CListViewHost *a2,
        unsigned int a3,
        struct IStream *a4)
{
  __int64 v7; // rsi
  const ITEMIDLIST *v8; // rbx
  struct _DPA *v9; // rcx
  const ITEMIDLIST *v10; // rsi
  struct _DPA *v11; // rcx
  HLOCAL hMem; // [rsp+30h] [rbp-48h] BYREF
  int v13; // [rsp+38h] [rbp-40h] BYREF

  if ( a3 )
  {
    v7 = a3;
    if ( (int)CTLocalAllocPolicy::Alloc(this, 64, a3, &hMem) >= 0 )
    {
      if ( ((int (__fastcall *)(struct IStream *, HLOCAL, _QWORD, int *))a4->lpVtbl->Read)(a4, hMem, a3, &v13) >= 0
        && v13 == a3 )
      {
        v8 = (const ITEMIDLIST *)hMem;
        v9 = (struct _DPA *)*((_QWORD *)this + 1);
        v10 = (const ITEMIDLIST *)((char *)hMem + v7 - 3);
        if ( v9 )
        {
          DPA_DestroyCallback(v9, (PFNDAENUMCALLBACK)DPA_ILFreeCB<_ITEMID_CHILD>, 0LL);
          *((_QWORD *)this + 1) = 0LL;
        }
        while ( v8 <= v10 )
        {
          if ( !v8->mkid.cb )
            goto LABEL_13;
          if ( (int)CLegacyViewState::_InsertOrderItem(this, v8) < 0 )
            break;
          v8 = (const ITEMIDLIST *)((char *)v8 + v8->mkid.cb);
        }
        v11 = (struct _DPA *)*((_QWORD *)this + 1);
        if ( v11 )
        {
          DPA_DestroyCallback(v11, (PFNDAENUMCALLBACK)DPA_ILFreeCB<_ITEMID_CHILD>, 0LL);
          *((_QWORD *)this + 1) = 0LL;
        }
      }
LABEL_13:
      LocalFree(hMem);
    }
  }
}
