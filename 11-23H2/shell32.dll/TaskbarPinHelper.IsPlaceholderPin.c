/*
 * XREFs of ?IsPlaceholderPin@TaskbarPinHelper@@YA_NPEFBU_ITEMIDLIST_RELATIVE@@@Z
 * Callers:
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z
 * Callees:
 *     ?GetAsBoolean@PropVariant@wil@@QEBAJPEA_N@Z
 *     ?GetPropertyFromPidl@Impl@TaskbarPinHelper@@YAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 *     __security_check_cookie
 */

bool __fastcall TaskbarPinHelper::IsPlaceholderPin(
        TaskbarPinHelper *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        __int64 a3,
        struct tagPROPVARIANT *a4)
{
  bool v4; // bl
  bool v6; // [rsp+20h] [rbp-38h] BYREF
  PROPVARIANT pvar; // [rsp+28h] [rbp-30h] BYREF

  v4 = 0;
  pvar.vt = 0;
  if ( (int)TaskbarPinHelper::Impl::GetPropertyFromPidl(this, a2, (const struct _tagpropertykey *)&pvar, a4) >= 0
    && wil::PropVariant::GetAsBoolean(&pvar, &v6) >= 0 )
  {
    v4 = v6;
  }
  PropVariantClear(&pvar);
  return v4;
}
