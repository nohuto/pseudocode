/*
 * XREFs of ?QueryInterface@CWin32ApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CWin32ApplicationView@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CWin32ApplicationView@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CWin32ApplicationView@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CWin32ApplicationView@@WJA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CWin32ApplicationView@@WJI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CWin32ApplicationView@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CWin32ApplicationView@@WKI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIApplicationViewBase@@UIApplicationViewWithEnterpriseId@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIAppSizeConstraintsCallback@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     InlineIsEqualGUID
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWin32ApplicationView::QueryInterface(
        CWin32ApplicationView *this,
        struct _GUID *a2,
        CWin32ApplicationView **a3)
{
  CWin32ApplicationView *v3; // r11
  __int64 v4; // rax
  _DWORD *v5; // rcx
  _QWORD *v6; // r8
  __int64 v7; // r11
  _DWORD *v8; // rcx
  _DWORD *v9; // rcx
  _QWORD *v10; // r8
  __int64 v11; // r11
  __int64 v12; // r9
  _DWORD *v13; // r10
  __int64 v14; // r11
  int CanCastTo; // ebx
  _DWORD *v16; // rcx
  __int64 v17; // r9
  __int64 v18; // r9
  int *v19; // r10
  signed __int64 v21; // rax
  signed __int64 v22; // rtt

  v3 = this;
  *a3 = 0LL;
  v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_7f1f1216_7a0c_41c2_8dbc_8a7c2d1d11e3.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_7f1f1216_7a0c_41c2_8dbc_8a7c2d1d11e3.Data1 )
  {
    v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_7f1f1216_7a0c_41c2_8dbc_8a7c2d1d11e3.Data4;
  }
  if ( v4 )
  {
    *a3 = 0LL;
    if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046)
      || InlineIsEqualGUID(v5, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
    {
      *v6 = v7;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
      return 0;
    }
    if ( InlineIsEqualGUID(v8, &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513) )
    {
      *v10 = v11;
      CanCastTo = 0;
    }
    else
    {
      if ( InlineIsEqualGUID(v9, &GUID_7f25223a_79ad_4e72_a39a_6a194dd604c1, v10, v11 + 8) )
      {
        *v10 = v12;
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IApplicationViewBase,IApplicationViewWithEnterpriseId>::CanCastTo(
                      v12 + 8,
                      v13,
                      v10);
      }
      if ( CanCastTo == -2147467262 )
      {
        if ( InlineIsEqualGUID(v13, &_uuidof__AUIWeakReferenceSource_Details_Platform__, v10, v14 + 144) )
        {
          *v10 = v17;
          CanCastTo = 0;
          goto LABEL_14;
        }
        if ( InlineIsEqualGUID(v16, &GUID_f3527610_c76d_4316_ac8e_28651acf3df3, v10, v17 + 8) )
        {
          *v10 = v18;
          CanCastTo = 0;
        }
        else
        {
          CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IAppSizeConstraintsCallback,Microsoft::WRL::FtmBase>::CanCastTo(
                        v18 + 8,
                        v19,
                        v10);
        }
      }
      if ( CanCastTo < 0 )
      {
        return (unsigned int)CanCastTo;
      }
    }
LABEL_14:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v10 + 8LL))(*v10);
    return (unsigned int)CanCastTo;
  }
  v21 = *((_QWORD *)this + 26);
  while ( v21 >= 0 )
  {
    if ( (_DWORD)v21 != 0x7FFFFFFF )
    {
      v22 = v21;
      v21 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 26, v21 + 1, v21);
      if ( v22 != v21 )
      {
        continue;
      }
    }
    goto LABEL_26;
  }
  Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v21 + 16), (volatile int *)a2);
LABEL_26:
  *a3 = v3;
  return 0LL;
}
