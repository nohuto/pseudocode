/*
 * XREFs of ?_CreateCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollection@@PEAI@Z
 * Callers:
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z
 * Callees:
 *     ??$SafeRelease@UICondition@@@@YAXPEAPEAUICondition@@@Z
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_BuildConditionForCollection@CDefView@@AEAAJPEAUIItemFilter@@PEAPEAUICondition@@PEAU_tagpropertykey@@@Z
 *     ?_CreateCollectionFactory@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollectionFactory@@@Z
 *     ?_GetResultShape@CDefView@@AEAAJPEAPEAUIResultShape@@@Z
 *     ?_UpdateTextFilter@CDefView@@AEAAXXZ
 *     ?IUnknown_SetCookie@@YAJPEAUIUnknown@@K@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDefView::_CreateCollection(
        __int64 a1,
        __int16 a2,
        unsigned int a3,
        int a4,
        struct IUnknown **a5,
        _DWORD *a6)
{
  char v6; // si
  int ResultShape; // ebx
  __int64 v9; // r8
  struct IUnknown *v10; // rcx
  struct ICondition *v12; // [rsp+50h] [rbp-29h] BYREF
  struct IUnknown *v13; // [rsp+58h] [rbp-21h] BYREF
  struct IResultShape *v14; // [rsp+60h] [rbp-19h] BYREF
  __int64 v15; // [rsp+68h] [rbp-11h] BYREF
  struct _tagpropertykey v16; // [rsp+70h] [rbp-9h] BYREF

  v6 = a2;
  *a5 = 0LL;
  *a6 = 0;
  v15 = 0LL;
  ResultShape = CDefView::_CreateCollectionFactory(a1, a2, a3, a4, &v15);
  if ( ResultShape >= 0 )
  {
    v14 = 0LL;
    ResultShape = CDefView::_GetResultShape((CDefView *)a1, &v14);
    if ( ResultShape >= 0 )
    {
      CDefView::_UpdateTextFilter((CDefView *)a1);
      ResultShape = CDefView::_BuildConditionForCollection(
                      (CDefView *)a1,
                      *(struct IItemFilter **)(a1 + 1024),
                      &v12,
                      &v16);
      if ( ResultShape >= 0 )
      {
        v13 = 0LL;
        if ( (v6 & 0x10) != 0 )
        {
          v9 = 0LL;
        }
        else
        {
          v9 = *(_QWORD *)(a1 + 1280);
        }
        ResultShape = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, struct IResultShape *, struct ICondition *, struct _tagpropertykey *, GUID *, struct IUnknown **))(*(_QWORD *)v15 + 24LL))(
                        v15,
                        0LL,
                        v9,
                        v14,
                        v12,
                        &v16,
                        &GUID_39651294_8f5c_452a_9dcb_75ea630399e4,
                        &v13);
        if ( ResultShape >= 0 )
        {
          IUnknown_SetCookie(v13, *(_DWORD *)(a1 + 1208));
          IUnknown_SetCookie(*(struct IUnknown **)(a1 + 600), *(_DWORD *)(a1 + 1208));
          ResultShape = ((__int64 (__fastcall *)(struct IUnknown *, _DWORD *))v13->lpVtbl[2].QueryInterface)(v13, a6);
          if ( ResultShape >= 0 )
          {
            v10 = v13;
            *a5 = v13;
            ((void (__fastcall *)(struct IUnknown *))v10->lpVtbl->AddRef)(v10);
          }
        }
        SafeRelease<ICondition>((__int64 *)&v12);
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v13);
      }
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v14);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v15);
  return (unsigned int)ResultShape;
}
