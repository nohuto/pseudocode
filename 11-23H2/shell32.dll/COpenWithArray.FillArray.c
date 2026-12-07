/*
 * XREFs of ?FillArray@COpenWithArray@@QEAAJPEBG@Z
 * Callers:
 *     ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ??_GCAppInfo@@QEAAPEAXI@Z
 *     ?Init@CAppInfo@@QEAAHXZ
 *     ?PopulateSortedListFromIEnumAssocHandlers@@YAJPEAUIEnumAssocHandlers@@AEAV?$CDPA@UIAssocHandler@@V?$CTContainer_PolicyUnOwned@UIAssocHandler@@@@@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     DPA_Destroy
 *     DPA_DestroyCallback
 *     DPA_GetPtr
 *     DPA_InsertPtr
 *     SHAssocEnumHandlers
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall COpenWithArray::FillArray(HDPA *this, const unsigned __int16 *a2)
{
  int v3; // esi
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
    v3 = PopulateSortedListFromIEnumAssocHandlers((__int64)ppEnumHandler, &hdpa);
    v5 = hdpa;
    if ( v3 >= 0 )
    {
      for ( i = 0; ; ++i )
      {
        v7 = v5 ? *(_DWORD *)v5 : 0;
        if ( i >= v7 )
        {
          break;
        }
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
        if ( v8 && (!CAppInfo::Init((CAppInfo *)v8) || DPA_InsertPtr(*this, 0x7FFFFFFF, v8) == -1) )
        {
          CAppInfo::`scalar deleting destructor'((LPVOID *)&v8->lpVtbl);
        }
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
