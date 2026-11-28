/*
 * XREFs of ??1CEnumLock@@AEAA@XZ @ 0x1804E068C
 * Callers:
 *     ?Release@CEnumLock@@QEAAJXZ @ 0x1804E3570 (-Release@CEnumLock@@QEAAJXZ.c)
 * Callees:
 *     ?Release@CEventResult@@QEAAKXZ @ 0x18003B44C (-Release@CEventResult@@QEAAKXZ.c)
 *     DPA_DestroyCallback @ 0x180075050 (DPA_DestroyCallback.c)
 */

void __fastcall CEnumLock::~CEnumLock(CEnumLock *this)
{
  CEventResult *v2; // rcx
  struct _DPA *v3; // rcx

  v2 = (CEventResult *)*((_QWORD *)this + 4);
  if ( v2 )
    CEventResult::Release(v2);
  v3 = (struct _DPA *)*((_QWORD *)this + 2);
  if ( v3 )
  {
    DPA_DestroyCallback(v3, (PFNDAENUMCALLBACK)DPA_ILFreeCB<_ITEMID_CHILD>, 0LL);
    *((_QWORD *)this + 2) = 0LL;
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 1);
}
