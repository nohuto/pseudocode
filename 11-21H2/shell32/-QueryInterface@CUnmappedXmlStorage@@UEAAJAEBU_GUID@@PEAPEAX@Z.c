/*
 * XREFs of ?QueryInterface@CUnmappedXmlStorage@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180513DE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CUnmappedXmlStorage::QueryInterface(LPUNKNOWN punkOuter, IID *riid, void **ppv)
{
  HRESULT FreeThreadedMarshaler; // ecx
  __int64 v7; // r9
  __int64 v8; // rax

  FreeThreadedMarshaler = QISearch(
                            punkOuter,
                            &`CTRefBase<CLibrarySaveOperation,IUnknown,CTRefBase_NoModuleLifetimePolicy>::QueryInterface'::`2'::qit,
                            riid,
                            ppv);
  if ( FreeThreadedMarshaler == -2147467262 )
  {
    v7 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_CUnmappedXmlStorage.Data1;
    if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_CUnmappedXmlStorage.Data1 )
      v7 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_CUnmappedXmlStorage.Data4;
    if ( v7 )
    {
      v8 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IMarshal.Data1;
      if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IMarshal.Data1 )
        v8 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IMarshal.Data4;
      if ( !v8 )
      {
        if ( punkOuter[3].lpVtbl )
          return (*(unsigned int (__fastcall **)(struct IUnknownVtbl *, IID *, void **))punkOuter[3].lpVtbl->QueryInterface)(
                   punkOuter[3].lpVtbl,
                   riid,
                   ppv);
        FreeThreadedMarshaler = CoCreateFreeThreadedMarshaler(punkOuter, (LPUNKNOWN *)&punkOuter[3]);
        if ( FreeThreadedMarshaler >= 0 )
          return (*(unsigned int (__fastcall **)(struct IUnknownVtbl *, IID *, void **))punkOuter[3].lpVtbl->QueryInterface)(
                   punkOuter[3].lpVtbl,
                   riid,
                   ppv);
      }
    }
    else
    {
      *ppv = punkOuter;
      ((void (__fastcall *)(LPUNKNOWN))punkOuter->lpVtbl->AddRef)(punkOuter);
      return 0;
    }
  }
  return (unsigned int)FreeThreadedMarshaler;
}
