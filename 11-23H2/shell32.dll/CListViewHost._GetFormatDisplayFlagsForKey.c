/*
 * XREFs of ?_GetFormatDisplayFlagsForKey@CListViewHost@@AEAA?AW4PROPDESC_FORMAT_FLAGS@@AEBU_tagpropertykey@@@Z
 * Callers:
 *     ?_OnBeginPropertyEdit@CListViewHost@@AEAAJHAEBU_tagpropertykey@@W4LV_EDIT_FLAGS@@AEBU_GUID@@PEAPEAX@Z
 *     ?_PropVariantToText@CListViewHost@@AEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEAGH@Z
 *     ?GetSubItemControl@CListViewHost@@UEAAJHHAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CListViewHost::_GetFormatDisplayFlagsForKey(CListViewHost *this, const struct _tagpropertykey *a2)
{
  __int64 v2; // rcx
  __int64 result; // rax
  unsigned int v4; // [rsp+20h] [rbp-18h] BYREF

  v2 = *((_QWORD *)this + 129);
  result = 0LL;
  v4 = 0;
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64, const struct _tagpropertykey *, unsigned int *))(*(_QWORD *)v2 + 256LL))(
      v2,
      a2,
      &v4);
    return v4;
  }
  return result;
}
