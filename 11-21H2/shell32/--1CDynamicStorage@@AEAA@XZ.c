/*
 * XREFs of ??1CDynamicStorage@@AEAA@XZ @ 0x180416B44
 * Callers:
 *     ?Release@CDynamicStorage@@UEAAKXZ @ 0x1804178A0 (-Release@CDynamicStorage@@UEAAKXZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180075050 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180075118 (DPA_Destroy.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CDynamicStorage::~CDynamicStorage(CDynamicStorage *this)
{
  struct _DPA *v2; // rcx
  struct _DPA *v3; // rcx

  *(_QWORD *)this = &CDynamicStorage::`vftable'{for `IStorage'};
  *((_QWORD *)this + 1) = &CDynamicStorage::`vftable'{for `IDynamicStorage'};
  *((_QWORD *)this + 2) = &CDynamicStorage::`vftable'{for `IPersistStorage'};
  v2 = (struct _DPA *)*((_QWORD *)this + 4);
  if ( v2 )
  {
    DPA_DestroyCallback(v2, CDynamicStorage::s_DataDestroy, 0LL);
    *((_QWORD *)this + 4) = 0LL;
  }
  if ( *((_QWORD *)this + 5) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 6) + 96LL))(
      *((_QWORD *)this + 6),
      *((_QWORD *)this + 7));
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 16LL))(*((_QWORD *)this + 6));
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 16LL))(*((_QWORD *)this + 5));
    CoTaskMemFree(*((LPVOID *)this + 7));
  }
  v3 = (struct _DPA *)*((_QWORD *)this + 4);
  if ( v3 )
  {
    DPA_DestroyCallback(
      v3,
      (PFNDAENUMCALLBACK)CDPA_Base<DYNASTGDATA,CTContainer_PolicyUnOwned<DYNASTGDATA>>::_StandardDestroyCB,
      0LL);
    *((_QWORD *)this + 4) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 4) = 0LL;
  }
}
