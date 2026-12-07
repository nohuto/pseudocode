/*
 * XREFs of ?DragEnter@CCDBurn@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureDropTarget@CCDBurn@@AEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 *     IDLData_InitializeClipboardFormats
 *     SHRestricted
 */

__int64 __fastcall CCDBurn::DragEnter(
        LPCITEMIDLIST *this,
        struct IDataObject *a2,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  int v9; // esi
  __int64 v10; // rdx

  v9 = -2147467259;
  if ( !SHRestricted(REST_NOCDBURNING) )
  {
    IDLData_InitializeClipboardFormats();
    v9 = CCDBurn::_EnsureDropTarget(this - 5, v10);
    if ( v9 < 0 )
    {
      *a5 = 0;
    }
    else
    {
      v9 = (*(__int64 (__fastcall **)(LPCITEMIDLIST, struct IDataObject *, _QWORD, struct _POINTL, unsigned int *))(*(_QWORD *)&this[79]->mkid.cb + 24LL))(
             this[79],
             a2,
             a3,
             a4,
             a5);
    }
    *((_DWORD *)this + 160) = *a5;
  }
  return (unsigned int)v9;
}
