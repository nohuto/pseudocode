/*
 * XREFs of ?GetItemToTranslate@CDefView@@UEAAJPEAPEAUIItem@@@Z @ 0x180227690
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetItemFromPidl@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAUIItem@@@Z @ 0x18023C458 (-_GetItemFromPidl@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAUIItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::GetItemToTranslate(CDefView *this, struct IItem **a2)
{
  const struct _ITEMID_CHILD **v4; // rdi
  struct _DSA *v5; // rcx
  const struct _ITEMID_CHILD **ItemPtr; // rax
  int ItemFromPidl; // ebx
  __int64 (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rcx
  _DWORD *v9; // rax
  __int64 v11; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0LL;
  v4 = 0LL;
  v5 = (struct _DSA *)*((_QWORD *)this + 60);
  if ( !v5
    || *(int *)v5 <= 0
    || (ItemPtr = (const struct _ITEMID_CHILD **)DSA_GetItemPtr(v5, 0), (v4 = ItemPtr) == 0LL)
    || ((_BYTE)ItemPtr[1] & 5) != 5
    || (ItemFromPidl = CDefView::_GetItemFromPidl((CDefView *)((char *)this - 384), *ItemPtr, a2), ItemFromPidl < 0) )
  {
    v11 = 0LL;
    v8 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 107);
    if ( v8 )
    {
      ItemFromPidl = (**v8)(v8, &GUID_59d6f31b_fa6b_4fba_8af3_197ff140c714, &v11);
      if ( ItemFromPidl >= 0 && v11 )
        ItemFromPidl = (*(__int64 (__fastcall **)(__int64, struct IItem **))(*(_QWORD *)v11 + 24LL))(v11, a2);
    }
    else
    {
      ItemFromPidl = -2147467259;
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v11);
    if ( ItemFromPidl < 0 )
    {
      if ( v4 )
      {
        if ( ((_BYTE)v4[1] & 1) != 0 )
        {
          v9 = (_DWORD *)*((_QWORD *)this + 60);
          if ( v9 )
          {
            if ( *v9 == 1 )
              return (unsigned int)CDefView::_GetItemFromPidl((CDefView *)((char *)this - 384), *v4, a2);
          }
        }
      }
    }
  }
  return (unsigned int)ItemFromPidl;
}
