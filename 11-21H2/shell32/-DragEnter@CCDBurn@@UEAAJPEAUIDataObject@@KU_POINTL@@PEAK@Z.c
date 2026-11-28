/*
 * XREFs of ?DragEnter@CCDBurn@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1801FCF50
 * Callers:
 *     <none>
 * Callees:
 *     IDLData_InitializeClipboardFormats @ 0x18009E5D8 (IDLData_InitializeClipboardFormats.c)
 *     SHRestricted @ 0x1800C5270 (SHRestricted.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_EnsureDropTarget@CCDBurn@@AEAAJXZ @ 0x18020359C (-_EnsureDropTarget@CCDBurn@@AEAAJXZ.c)
 */

__int64 __fastcall CCDBurn::DragEnter(
        CCDBurn *this,
        struct IDataObject *a2,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  int v9; // esi
  int v10; // edi
  int v11; // eax

  v9 = -2147467259;
  v10 = 0;
  if ( !SHRestricted(REST_NOCDBURNING) )
  {
    IDLData_InitializeClipboardFormats();
    v9 = CCDBurn::_EnsureDropTarget((CCDBurn *)((char *)this - 40));
    if ( v9 < 0 )
    {
      *a5 = 0;
    }
    else
    {
      v11 = (*(__int64 (__fastcall **)(_QWORD, struct IDataObject *, _QWORD, struct _POINTL, unsigned int *))(**((_QWORD **)this + 79) + 24LL))(
              *((_QWORD *)this + 79),
              a2,
              a3,
              a4,
              a5);
      v10 = *a5;
      v9 = v11;
    }
    *((_DWORD *)this + 160) = v10;
  }
  return (unsigned int)v9;
}
