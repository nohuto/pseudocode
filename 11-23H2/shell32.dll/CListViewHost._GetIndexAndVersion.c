/*
 * XREFs of ?_GetIndexAndVersion@CListViewHost@@AEAAJPEAUIItem@@PEAI1@Z
 * Callers:
 *     ?OnItemMoved@CListViewHost@@UEAAJPEAUIItem@@0@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CListViewHost::_GetIndexAndVersion(
        CListViewHost *this,
        struct IItem *a2,
        unsigned int *a3,
        unsigned int *a4)
{
  int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF

  v8 = 0LL;
  v6 = (**(__int64 (__fastcall ***)(struct IItem *, GUID *, __int64 *))a2)(
         a2,
         &GUID_4e506848_39a0_4f04_8b96_428fb9d1b523,
         &v8);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, unsigned int *, unsigned int *))(*(_QWORD *)v8 + 24LL))(v8, a3, a4);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v8);
  return (unsigned int)v6;
}
