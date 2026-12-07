/*
 * XREFs of ?GetPropertyFromPidl@Impl@TaskbarPinHelper@@YAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 * Callers:
 *     ?IsPlaceholderPin@TaskbarPinHelper@@YA_NPEFBU_ITEMIDLIST_RELATIVE@@@Z
 * Callees:
 *     ?Detach@PropVariant@wil@@QEAA?AUtagPROPVARIANT@@XZ
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall TaskbarPinHelper::Impl::GetPropertyFromPidl(
        TaskbarPinHelper::Impl *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        const struct _tagpropertykey *a3,
        struct tagPROPVARIANT *a4)
{
  int v6; // edi
  struct tagPROPVARIANT v8; // [rsp+20h] [rbp-58h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-40h] BYREF

  a3->fmtid = 0LL;
  pvar.bstrblobVal.pData = 0LL;
  *(_QWORD *)&a3->pid = 0LL;
  v6 = 0;
  while ( 1 )
  {
    if ( !*(_WORD *)this )
    {
      return 2147647531LL;
    }
    pvar.vt = 0;
    if ( (int)CItemIDFactory<APPITEM,1397772353>::GetPropertyFromIDList((unsigned __int16 *)this, (__int64)a2, &pvar) >= 0 )
    {
      break;
    }
    PropVariantClear(&pvar);
    ++v6;
    this = (TaskbarPinHelper::Impl *)((char *)this + *(unsigned __int16 *)this);
    if ( v6 >= 100 )
    {
      return 2147647531LL;
    }
  }
  *(struct tagPROPVARIANT *)&a3->fmtid.Data1 = *wil::PropVariant::Detach((wil::PropVariant *)&pvar, &v8);
  PropVariantClear(&pvar);
  return 0LL;
}
