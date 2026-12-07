/*
 * XREFs of ?QueryService@CTrackPopupBar@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CAccessible@@QEAA@PEAUHMENU__@@G@Z
 *     ??2@YAPEAX_K@Z
 *     ?InitAcc@CAccessible@@QEAAJXZ
 *     ?QueryInterface@CTrackPopupBar@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryService@CMenuDeskBar@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 *     ?Release@CAccessible@@UEAAKXZ
 *     IsEqualGUID
 */

HRESULT __fastcall CTrackPopupBar::QueryService(CTrackPopupBar *this, struct _GUID *a2, struct _GUID *a3, void **a4)
{
  struct _GUID *v7; // r8
  void **v8; // r9
  struct _GUID *v9; // r10
  HRESULT inited; // ebx
  CAccessible *v11; // rax
  CAccessible *v12; // rax
  CAccessible *v13; // rdi

  *a4 = 0LL;
  if ( !IsEqualGUID(a2, &SID_SMenuBandChild) )
  {
    return CMenuDeskBar::QueryService(this, v9, v7, v8);
  }
  if ( !IsEqualGUID(v7, &IID_IAccessible) )
  {
    return CTrackPopupBar::QueryInterface((CTrackPopupBar *)((char *)this - 8), a3, a4);
  }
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
      {
        inited = QISearch(v13, &stru_1806E37A0, a3, a4);
      }
      CAccessible::Release(v13);
    }
  }
  return inited;
}
