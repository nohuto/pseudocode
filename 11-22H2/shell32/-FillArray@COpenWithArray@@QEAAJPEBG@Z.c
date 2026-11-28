/*
 * XREFs of ?FillArray@COpenWithArray@@QEAAJPEBG@Z @ 0x1804A6664
 * Callers:
 *     ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z @ 0x1804A6AFC (-InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     DPA_InsertPtr @ 0x180088D54 (DPA_InsertPtr.c)
 *     DPA_Destroy @ 0x180088F5C (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x180088FEC (DPA_DestroyCallback.c)
 *     DPA_GetPtr @ 0x1800D2B8C (DPA_GetPtr.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     SHAssocEnumHandlers @ 0x180342BB0 (SHAssocEnumHandlers.c)
 *     ??_GCAppInfo@@QEAAPEAXI@Z @ 0x1804A618C (--_GCAppInfo@@QEAAPEAXI@Z.c)
 *     ?Init@CAppInfo@@QEAAHXZ @ 0x1804A6A9C (-Init@CAppInfo@@QEAAHXZ.c)
 *     ?PopulateSortedListFromIEnumAssocHandlers@@YAJPEAUIEnumAssocHandlers@@AEAV?$CDPA@UIAssocHandler@@V?$CTContainer_PolicyUnOwned@UIAssocHandler@@@@@@@Z @ 0x1804A7640 (-PopulateSortedListFromIEnumAssocHandlers@@YAJPEAUIEnumAssocHandlers@@AEAV-$CDPA@UIAssocHandler@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall COpenWithArray::FillArray(HDPA *this, const unsigned __int16 *a2)
{
  HRESULT v3; // esi
  IEnumAssocHandlers *v4; // r14
  HDPA v5; // rbx
  int i; // ebp
  int v7; // eax
  IEnumAssocHandlers *v8; // rdi
  struct IEnumAssocHandlersVtbl *Ptr; // rax
  HDPA hdpa; // [rsp+60h] [rbp+18h] BYREF
  IEnumAssocHandlers *ppEnumHandler; // [rsp+68h] [rbp+20h] BYREF

  v3 = SHAssocEnumHandlers(a2, ASSOC_FILTER_RECOMMENDED, &ppEnumHandler);
  if ( v3 >= 0 )
  {
    hdpa = 0LL;
    v4 = ppEnumHandler;
    v3 = PopulateSortedListFromIEnumAssocHandlers(ppEnumHandler, &hdpa);
    v5 = hdpa;
    if ( v3 >= 0 )
    {
      for ( i = 0; ; ++i )
      {
        v7 = v5 ? *(_DWORD *)v5 : 0;
        if ( i >= v7 )
          break;
        v8 = (IEnumAssocHandlers *)operator new(0x18uLL);
        ppEnumHandler = v8;
        if ( v8 )
        {
          Ptr = (struct IEnumAssocHandlersVtbl *)DPA_GetPtr(v5, i);
          v8->lpVtbl = Ptr;
          v8[1].lpVtbl = 0LL;
          LODWORD(v8[2].lpVtbl) = -1;
          (*((void (__fastcall **)(struct IEnumAssocHandlersVtbl *))Ptr->QueryInterface + 1))(Ptr);
        }
        else
        {
          v8 = 0LL;
        }
        if ( v8 && (!(unsigned int)CAppInfo::Init((CAppInfo *)v8) || DPA_InsertPtr(*this, 0x7FFFFFFF, v8) == -1) )
          CAppInfo::`scalar deleting destructor'((LPVOID *)&v8->lpVtbl);
      }
      if ( v5 )
      {
        DPA_DestroyCallback(v5, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IAssocHandler>, 0LL);
        v5 = 0LL;
        hdpa = 0LL;
      }
    }
    ((void (__fastcall *)(IEnumAssocHandlers *))v4->lpVtbl->Release)(v4);
    if ( v5 )
    {
      DPA_DestroyCallback(
        v5,
        (PFNDAENUMCALLBACK)CDPA_Base<IAssocHandler,CTContainer_PolicyUnOwned<IAssocHandler>>::_StandardDestroyCB,
        0LL);
      DPA_Destroy(0LL);
    }
  }
  return (unsigned int)v3;
}
