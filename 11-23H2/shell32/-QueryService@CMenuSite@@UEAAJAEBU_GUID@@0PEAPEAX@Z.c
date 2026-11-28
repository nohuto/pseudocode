/*
 * XREFs of ?QueryService@CMenuSite@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180667980
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 */

__int64 __fastcall CMenuSite::QueryService(CMenuSite *this, const struct _GUID *a2, const struct _GUID *a3, void **a4)
{
  const IID *v5; // r8
  void **v6; // r9
  const GUID *v7; // r10
  unsigned int v8; // r11d
  IUnknown *v9; // rcx

  *a4 = 0LL;
  if ( !IsEqualGUID(a2, (const GUID *)&SID_SMenuBandBottom)
    && !IsEqualGUID(v7, (const GUID *)&SID_SMenuBandBottomSelected)
    && !IsEqualGUID(v7, (const GUID *)&SID_SMenuBandChild) )
  {
    v9 = (IUnknown *)*((_QWORD *)this + 3);
    return (unsigned int)IUnknown_QueryService(v9, v7, v5, v6);
  }
  v9 = (IUnknown *)*((_QWORD *)this + 4);
  if ( v9 )
    return (unsigned int)IUnknown_QueryService(v9, v7, v5, v6);
  return v8;
}
