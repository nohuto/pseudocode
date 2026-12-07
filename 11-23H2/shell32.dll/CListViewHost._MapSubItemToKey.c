/*
 * XREFs of ?_MapSubItemToKey@CListViewHost@@AEAAJHPEAU_tagpropertykey@@@Z
 * Callers:
 *     ?BeginSubItemEdit@CListViewHost@@UEAAJHHW4LV_EDIT_FLAGS@@AEBU_GUID@@PEAPEAX@Z
 *     ?GetSubItemControl@CListViewHost@@UEAAJHHAEBU_GUID@@PEAPEAX@Z
 *     ?GetSubItemTitle@CListViewHost@@UEAAJHPEAGH@Z
 * Callees:
 *     ?_ColumnIndexToOrder@CListViewHost@@AEAAHH@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
