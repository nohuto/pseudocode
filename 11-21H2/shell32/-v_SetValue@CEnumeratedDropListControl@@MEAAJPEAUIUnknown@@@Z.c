/*
 * XREFs of ?v_SetValue@CEnumeratedDropListControl@@MEAAJPEAUIUnknown@@@Z @ 0x1803613B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIFolderWithElevationAttributes@@@ATL@@QEAA@XZ @ 0x1800568B4 (--1-$CComPtr@UIFolderWithElevationAttributes@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_SetFilterCondition@CEnumeratedDropListControl@@AEAAJPEAUIFilterCondition@@@Z @ 0x18035ECFC (-_SetFilterCondition@CEnumeratedDropListControl@@AEAAJPEAUIFilterCondition@@@Z.c)
 *     ?_SetIndex@CDropListControlBase@@IEAAJHI@Z @ 0x18035EEE0 (-_SetIndex@CDropListControlBase@@IEAAJHI@Z.c)
 *     ?v_SetValue@CDropListControlBase@@MEAAJPEAUIUnknown@@@Z @ 0x180361290 (-v_SetValue@CDropListControlBase@@MEAAJPEAUIUnknown@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CEnumeratedDropListControl::v_SetValue(CEnumeratedDropListControl *this, struct IUnknown *a2)
{
  int v4; // ebx
  int v5; // eax
  struct IFilterCondition *v7; // [rsp+20h] [rbp-18h] BYREF

  v4 = 1;
  if ( a2 )
  {
    v7 = 0LL;
    if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IFilterCondition **))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
           &v7) < 0 )
      v5 = CDropListControlBase::v_SetValue(this, a2);
    else
      v5 = CEnumeratedDropListControl::_SetFilterCondition(this, v7);
    v4 = v5;
    ATL::CComPtr<IFolderWithElevationAttributes>::~CComPtr<IFolderWithElevationAttributes>((__int64 *)&v7);
    if ( v4 < 0 )
      CDropListControlBase::_SetIndex(this, 0, 0);
  }
  *((_DWORD *)this + 24) = 0;
  return (unsigned int)v4;
}
