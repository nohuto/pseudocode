/*
 * XREFs of ?_CreateCollection@CViewGroup@@AEAAJPEAUIResultShape@@PEAUHWND__@@@Z @ 0x180563630
 * Callers:
 *     ?InitCollection@CViewGroup@@QEAAJPEAUIResultShape@@PEAUHWND__@@@Z @ 0x1805607E4 (-InitCollection@CViewGroup@@QEAAJPEAUIResultShape@@PEAUHWND__@@@Z.c)
 *     ?OnItemChanged@CViewGroup@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x180561220 (-OnItemChanged@CViewGroup@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     WrapSinkAndAdviseCollection @ 0x1800B50D0 (WrapSinkAndAdviseCollection.c)
 *     ?IItemCollection_TriggerCountTask@@YAHPEAUIItemCollection@@@Z @ 0x1800B5744 (-IItemCollection_TriggerCountTask@@YAHPEAUIItemCollection@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CViewGroup::_CreateCollection(CViewGroup *this, struct IResultShape *a2, HWND a3)
{
  int v6; // ebx
  __int64 *v7; // rsi
  __int64 v9; // [rsp+50h] [rbp-38h] BYREF

  v9 = 0LL;
  v6 = (*(__int64 (__fastcall **)(_QWORD, void *, GUID *, __int64 *))(**((_QWORD **)this + 4) + 72LL))(
         *((_QWORD *)this + 4),
         &BHID_CollectionFactory,
         &GUID_56028b02_396d_4bf4_ad8d_03494890aee0,
         &v9);
  if ( v6 >= 0 )
  {
    v7 = (__int64 *)((char *)this + 40);
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, struct IResultShape *, _QWORD, const PROPERTYKEY *, GUID *, char *))(*(_QWORD *)v9 + 24LL))(
           v9,
           1LL,
           0LL,
           a2,
           0LL,
           &PKEY_Null,
           &GUID_39651294_8f5c_452a_9dcb_75ea630399e4,
           (char *)this + 40);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)*v7 + 48LL))(*v7, (char *)this + 48);
      if ( v6 >= 0 )
      {
        v6 = WrapSinkAndAdviseCollection(*v7, this, a3, (_DWORD *)this + 13);
        IItemCollection_TriggerCountTask((struct IItemCollection *)*v7);
      }
    }
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v9);
  return (unsigned int)v6;
}
