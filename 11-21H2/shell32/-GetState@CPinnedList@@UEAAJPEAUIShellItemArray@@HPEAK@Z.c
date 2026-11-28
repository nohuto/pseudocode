/*
 * XREFs of ?GetState@CPinnedList@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1804FC170
 * Callers:
 *     <none>
 * Callees:
 *     ?_ShouldAddMenu@CPinnedList@@IEAAJI@Z @ 0x180024178 (-_ShouldAddMenu@CPinnedList@@IEAAJI@Z.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     CreateDataObjectFromShellItemArray @ 0x18016CAC4 (CreateDataObjectFromShellItemArray.c)
 *     ?IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x180229CF8 (-IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY_.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPinnedList::GetState(
        struct IUnknown *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  HRESULT DataObjectFromShellItemArray; // ebx
  HRESULT v7; // eax
  struct IDataObject *v9; // [rsp+20h] [rbp-38h] BYREF

  DataObjectFromShellItemArray = 0;
  *a4 = 1;
  if ( a2 )
  {
    v9 = 0LL;
    DataObjectFromShellItemArray = CreateDataObjectFromShellItemArray((__int64)a2, (__int64)a2, (void **)&v9);
    if ( DataObjectFromShellItemArray >= 0 )
    {
      DataObjectFromShellItemArray = IShellExtInit_Initialize(this - 5, 0LL, v9, 0LL);
      if ( DataObjectFromShellItemArray >= 0 )
      {
        DataObjectFromShellItemArray = CPinnedList::_ShouldAddMenu((CPinnedList *)&this[-5], 0x100u);
        if ( DataObjectFromShellItemArray )
        {
          if ( DataObjectFromShellItemArray == 1 )
            DataObjectFromShellItemArray = 0;
        }
        else
        {
          v7 = ((__int64 (__fastcall *)(struct IUnknown *, struct IUnknownVtbl *))this[-3].lpVtbl[3].QueryInterface)(
                 &this[-3],
                 this[7].lpVtbl);
          DataObjectFromShellItemArray = v7;
          if ( v7 )
          {
            if ( v7 == 1 )
            {
              LODWORD(this[6].lpVtbl) = 0;
              *a4 = 4;
              DataObjectFromShellItemArray = 0;
            }
          }
          else
          {
            LODWORD(this[6].lpVtbl) = 1;
            *a4 = 12;
          }
        }
      }
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v9);
  }
  return (unsigned int)DataObjectFromShellItemArray;
}
