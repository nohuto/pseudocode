/*
 * XREFs of ?_MapSubItemToKey@CListViewHost@@AEAAJHPEAU_tagpropertykey@@@Z @ 0x1801D21F4
 * Callers:
 *     ?BeginSubItemEdit@CListViewHost@@UEAAJHHW4LV_EDIT_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x18055EFB0 (-BeginSubItemEdit@CListViewHost@@UEAAJHHW4LV_EDIT_FLAGS@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetSubItemControl@CListViewHost@@UEAAJHHAEBU_GUID@@PEAPEAX@Z @ 0x1805602B0 (-GetSubItemControl@CListViewHost@@UEAAJHHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetSubItemTitle@CListViewHost@@UEAAJHPEAGH@Z @ 0x180560480 (-GetSubItemTitle@CListViewHost@@UEAAJHPEAGH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_ColumnIndexToOrder@CListViewHost@@AEAAHH@Z @ 0x1801D1E36 (-_ColumnIndexToOrder@CListViewHost@@AEAAHH@Z.c)
 */

__int64 __fastcall CListViewHost::_MapSubItemToKey(CListViewHost *this, unsigned int a2, struct _tagpropertykey *a3)
{
  __int64 result; // rax
  unsigned int v7; // esi
  int v8; // [rsp+30h] [rbp-28h] BYREF

  result = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 112) + 232LL))(*((_QWORD *)this + 112), &v8);
  v7 = 0;
  if ( (int)result >= 0 )
  {
    if ( v8 != 4 )
    {
      v7 = 1;
      a2 = CListViewHost::_ColumnIndexToOrder((HWND *)this, a2);
    }
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, struct _tagpropertykey *))(**((_QWORD **)this + 129)
                                                                                       + 208LL))(
             *((_QWORD *)this + 129),
             v7,
             a2,
             a3);
  }
  return result;
}
