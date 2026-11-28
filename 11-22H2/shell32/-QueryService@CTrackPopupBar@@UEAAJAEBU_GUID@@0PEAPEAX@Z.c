/*
 * XREFs of ?QueryService@CTrackPopupBar@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180688360
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     ?QueryService@CMenuDeskBar@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1806694F0 (-QueryService@CMenuDeskBar@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ??0CAccessible@@QEAA@PEAUHMENU__@@G@Z @ 0x18067766C (--0CAccessible@@QEAA@PEAUHMENU__@@G@Z.c)
 *     ?InitAcc@CAccessible@@QEAAJXZ @ 0x180677BC0 (-InitAcc@CAccessible@@QEAAJXZ.c)
 *     ?Release@CAccessible@@UEAAKXZ @ 0x180678110 (-Release@CAccessible@@UEAAKXZ.c)
 *     ?QueryInterface@CTrackPopupBar@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180688300 (-QueryInterface@CTrackPopupBar@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

HRESULT __fastcall CTrackPopupBar::QueryService(CTrackPopupBar *this, GUID *rguid1, IID *riid, void **ppv)
{
  const GUID *v7; // r8
  void **v8; // r9
  const struct _GUID *v9; // r10
  HRESULT inited; // ebx
  CAccessible *v11; // rax
  CAccessible *v12; // rax
  CAccessible *v13; // rdi

  *ppv = 0LL;
  if ( !IsEqualGUID(rguid1, (const GUID *)&SID_SMenuBandChild) )
    return CMenuDeskBar::QueryService(this, v9, v7, v8);
  if ( !IsEqualGUID(v7, &IID_IAccessible) )
    return CTrackPopupBar::QueryInterface((CTrackPopupBar *)((char *)this - 8), riid, ppv);
  inited = -2147024882;
  v11 = (CAccessible *)operator new(0x88uLL);
  if ( v11 )
  {
    v12 = CAccessible::CAccessible(v11, *((HMENU *)this + 33), *((_WORD *)this + 128));
    v13 = v12;
    if ( v12 )
    {
      inited = CAccessible::InitAcc(v12);
      if ( inited >= 0 )
        inited = QISearch(v13, &stru_1806E3660, riid, ppv);
      CAccessible::Release(v13);
    }
  }
  return inited;
}
