/*
 * XREFs of ?v_QueryService@CSearchServicesProvider@@MEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180363B20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIServiceProvider@@@?$ComPtr@UILockAppHost@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x18000D2A8 (--$As@UIServiceProvider@@@-$ComPtr@UILockAppHost@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ??I?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@@Details@12@XZ @ 0x180032274 (--I-$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$ComPtr@UIStreamRefer.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CSearchServicesProvider::v_QueryService(
        __int64 (__fastcall ***this)(char *, const struct _GUID *, void **),
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v6; // rax
  int Instance; // ebx
  IUnknown **v9; // rdi
  __int64 *ppv; // rbx
  __int64 *v11; // rax
  __int64 v13; // rax
  _QWORD v15[5]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v16; // [rsp+78h] [rbp+20h] BYREF

  *a4 = 0LL;
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_3b228825_95e7_4ad9_8616_5f94bf6ea1fd.Data1;
  Instance = -2147467262;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_3b228825_95e7_4ad9_8616_5f94bf6ea1fd.Data1 )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_3b228825_95e7_4ad9_8616_5f94bf6ea1fd.Data4;
  if ( v6 )
  {
    v13 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SearchServicesProvider.Revision;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SearchServicesProvider.Revision )
      v13 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SearchServicesProvider.SubAuthority;
    if ( !v13 )
      return (unsigned int)(**(this - 4))((char *)this - 32, a3, a4);
  }
  else
  {
    v9 = (IUnknown **)(this + 10);
    if ( this[10] )
      return ((unsigned int (__fastcall *)(IUnknown *, const struct _GUID *, void **))(*v9)->QueryInterface)(
               *v9,
               a3,
               a4);
    ppv = (__int64 *)*Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&((__int64)(this + 10), &v16);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(ppv);
    Instance = CoCreateInstance(
                 &CLSID_SearchServices,
                 0LL,
                 1u,
                 &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
                 (LPVOID *)ppv);
    if ( Instance >= 0 )
    {
      IUnknown_SetSite(*v9, (IUnknown *)*(this - 1));
      v16 = 0LL;
      v11 = Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&((__int64)&v16, v15);
      Instance = Microsoft::WRL::ComPtr<ILockAppHost>::As<IServiceProvider>(
                   (__int64 (__fastcall ****)(_QWORD, GUID *, __int64))this - 1,
                   *v11);
      if ( Instance >= 0 )
        Instance = ((__int64 (__fastcall *)(IUnknown *, __int64))(*v9)->__vftable[1].AddRef)(*v9, v16);
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v16);
      if ( Instance >= 0 )
        return ((unsigned int (__fastcall *)(IUnknown *, const struct _GUID *, void **))(*v9)->QueryInterface)(
                 *v9,
                 a3,
                 a4);
    }
  }
  return (unsigned int)Instance;
}
