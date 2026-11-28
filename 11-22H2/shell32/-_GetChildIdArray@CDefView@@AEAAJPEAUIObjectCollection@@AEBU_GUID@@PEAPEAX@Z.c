/*
 * XREFs of ?_GetChildIdArray@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x18037D83C
 * Callers:
 *     ?_GetItemsWorker@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x18007CB74 (-_GetItemsWorker@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x180062C48 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x18007CC90 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDefView::_GetChildIdArray(
        CDefView *this,
        struct IObjectCollection *a2,
        const struct _GUID *a3,
        void **a4)
{
  const struct _GUID *v7; // rdx
  __int64 v8; // rcx
  int v9; // ebx
  unsigned int v10; // edi
  unsigned int v12; // [rsp+30h] [rbp-30h] BYREF
  void *v13; // [rsp+38h] [rbp-28h] BYREF
  __int64 v14; // [rsp+40h] [rbp-20h] BYREF
  __int64 v15; // [rsp+48h] [rbp-18h] BYREF

  *a4 = 0LL;
  v9 = ((__int64 (__fastcall *)(struct IObjectCollection *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v12);
  if ( v9 >= 0 )
  {
    if ( v12 )
    {
      v13 = 0LL;
      v9 = CEnumerableObjectCollection::CreateInstance(v8, v7, &v13);
      if ( v9 >= 0 )
      {
        v10 = 0;
        if ( v12 )
        {
          while ( v9 >= 0 )
          {
            v15 = 0LL;
            v9 = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD, GUID *, __int64 *))a2->lpVtbl->GetAt)(
                   a2,
                   v10,
                   &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                   &v15);
            if ( v9 >= 0 )
            {
              v14 = 0LL;
              v9 = (*(__int64 (__fastcall **)(__int64, void *, GUID *, __int64 *))(*(_QWORD *)v15 + 72LL))(
                     v15,
                     &unk_180775010,
                     &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
                     &v14);
              if ( v9 >= 0 )
                v9 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v13 + 40LL))(v13, v14);
              ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v14);
            }
            ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v15);
            if ( ++v10 >= v12 )
            {
              if ( v9 < 0 )
                break;
              goto LABEL_13;
            }
          }
        }
        else
        {
LABEL_13:
          v9 = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))v13)(v13, a3, a4);
        }
      }
      ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&v13);
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)v9;
}
