/*
 * XREFs of ?QueryService@CMenuSite@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID
 */

__int64 __fastcall CMenuSite::QueryService(CMenuSite *this, struct _GUID *a2, const struct _GUID *a3, void **a4)
{
  const IID *v5; // r8
  void **v6; // r9
  GUID *v7; // r10
  unsigned int v8; // r11d
  IUnknown *v9; // rcx

  *a4 = 0LL;
  if ( !IsEqualGUID(a2, &SID_SMenuBandBottom)
    && !IsEqualGUID(v7, &SID_SMenuBandBottomSelected)
    && !IsEqualGUID(v7, &SID_SMenuBandChild) )
  {
    v9 = (IUnknown *)*((_QWORD *)this + 3);
    return (unsigned int)IUnknown_QueryService(v9, v7, v5, v6);
  }
  v9 = (IUnknown *)*((_QWORD *)this + 4);
  if ( v9 )
  {
    return (unsigned int)IUnknown_QueryService(v9, v7, v5, v6);
  }
  return v8;
}
