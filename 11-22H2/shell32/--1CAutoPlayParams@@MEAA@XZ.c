/*
 * XREFs of ??1CAutoPlayParams@@MEAA@XZ @ 0x18035ABF0
 * Callers:
 *     ??_GCAutoPlayParams@@MEAAPEAXI@Z @ 0x18035AE90 (--_GCAutoPlayParams@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18006989C (-Release@CMountPoint@@QEAAKXZ.c)
 *     DPA_Destroy @ 0x180088F5C (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x180088FEC (DPA_DestroyCallback.c)
 */

void __fastcall CAutoPlayParams::~CAutoPlayParams(CAutoPlayParams *this)
{
  struct _DPA *v2; // rcx
  struct _DPA *v3; // rcx

  *(_QWORD *)this = &CAutoPlayParams::`vftable';
  CMountPoint::Release(*((CMountPoint **)this + 5));
  CoTaskMemFree(*((LPVOID *)this + 3));
  CoTaskMemFree(*((LPVOID *)this + 4));
  v2 = (struct _DPA *)*((_QWORD *)this + 12);
  if ( v2 )
  {
    DPA_DestroyCallback(
      v2,
      (PFNDAENUMCALLBACK)CDPA_Base<unsigned short,CTContainer_PolicyUnOwned<unsigned short>>::_StandardDestroyCB,
      0LL);
    *((_QWORD *)this + 12) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 12) = 0LL;
  }
  v3 = (struct _DPA *)*((_QWORD *)this + 11);
  if ( v3 )
  {
    DPA_DestroyCallback(
      v3,
      (PFNDAENUMCALLBACK)CDPA_Base<unsigned short,CTContainer_PolicyUnOwned<unsigned short>>::_StandardDestroyCB,
      0LL);
    *((_QWORD *)this + 11) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 11) = 0LL;
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 7);
}
