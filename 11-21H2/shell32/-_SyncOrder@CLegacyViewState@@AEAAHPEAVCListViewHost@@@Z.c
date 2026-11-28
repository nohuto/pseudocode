/*
 * XREFs of ?_SyncOrder@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z @ 0x18052711C
 * Callers:
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x1800B0DA0 (-SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_SetRedraw@CListViewHost@@AEAAXH@Z @ 0x180061670 (-_SetRedraw@CListViewHost@@AEAAXH@Z.c)
 *     DPA_DestroyCallback @ 0x180075050 (DPA_DestroyCallback.c)
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     ?IViewSettings_IsCustomOrder@@YAHPEAUIViewSettings@@@Z @ 0x1800B809C (-IViewSettings_IsCustomOrder@@YAHPEAUIViewSettings@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLegacyViewState::_SyncOrder(CLegacyViewState *this, struct IViewSettings **a2)
{
  unsigned int v4; // ebx
  int *v5; // rax
  int *v6; // rax
  INT_PTR v7; // rsi
  __int64 v8; // r14
  PVOID Ptr; // r11
  struct _DPA *v10; // rcx
  __int64 v12; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v13[8]; // [rsp+38h] [rbp-30h] BYREF

  v4 = 0;
  if ( (unsigned int)IViewSettings_IsCustomOrder(a2[129]) )
  {
    v12 = 0LL;
    if ( (**(int (__fastcall ***)(struct IViewSettings *, GUID *, __int64 *))a2[115])(
           a2[115],
           &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac,
           &v12) >= 0 )
    {
      v5 = (int *)*((_QWORD *)this + 1);
      if ( v5 )
      {
        if ( *v5 > 0 )
        {
          v4 = 1;
          CListViewHost::_SetRedraw((CListViewHost *)a2, 0);
          v6 = (int *)*((_QWORD *)this + 1);
          if ( v6 && *v6 > 0 )
          {
            v7 = 0LL;
            v8 = (unsigned int)*v6;
            do
            {
              Ptr = DPA_GetPtr(*((HDPA *)this + 1), v7);
              if ( Ptr )
                (*(void (__fastcall **)(__int64, PVOID, _QWORD, _BYTE *))(*(_QWORD *)v12 + 56LL))(v12, Ptr, 0LL, v13);
              ++v7;
              --v8;
            }
            while ( v8 );
          }
          CListViewHost::_SetRedraw((CListViewHost *)a2, 1);
        }
      }
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v12);
  }
  v10 = (struct _DPA *)*((_QWORD *)this + 1);
  if ( v10 )
  {
    DPA_DestroyCallback(v10, (PFNDAENUMCALLBACK)DPA_ILFreeCB<_ITEMID_CHILD>, 0LL);
    *((_QWORD *)this + 1) = 0LL;
  }
  return v4;
}
