/*
 * XREFs of ?LayoutInitialized@CSearchPageText@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIScope@@@@YAXPEAPEAUIScope@@@Z
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z
 *     ?_GenerateScopeList@CSearchPageText@@AEAAJPEAUIShellItem@@H@Z
 *     ?_SetScopeAndSubQueries@CSearchPageText@@AEAAJPEAUIScope@@PEAUIShellItemArray@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DPA_DestroyCallback
 *     SHBindToObject
 *     SHGetIDListFromObject
 */

__int64 __fastcall CSearchPageText::LayoutInitialized(CSearchPageText *this)
{
  struct _DPA *v2; // rcx
  __int64 v4; // [rsp+30h] [rbp-40h] BYREF
  struct IShellItem *v5; // [rsp+38h] [rbp-38h] BYREF
  struct IScope *v6; // [rsp+40h] [rbp-30h] BYREF
  struct IShellItemArray *v7; // [rsp+48h] [rbp-28h] BYREF
  void *ppv; // [rsp+50h] [rbp-20h] BYREF
  LPITEMIDLIST ppidl; // [rsp+58h] [rbp-18h] BYREF
  void *ppvOut; // [rsp+60h] [rbp-10h] BYREF

  if ( IUnknown_QueryService(
         *((IUnknown **)this - 1),
         &IID_IFolderView,
         &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
         &ppvOut) >= 0 )
  {
    if ( SHGetIDListFromObject((IUnknown *)ppvOut, &ppidl) >= 0 )
    {
      if ( SHBindToObject(0LL, ppidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv) >= 0 )
      {
        if ( (*(int (__fastcall **)(void *, _QWORD, GUID *, __int64 *))(*(_QWORD *)ppv + 64LL))(
               ppv,
               0LL,
               &GUID_dc0ac42a_141e_4876_9c43_824829440de0,
               &v4) >= 0 )
        {
          if ( (*(int (__fastcall **)(__int64, struct IShellItem **))(*(_QWORD *)v4 + 32LL))(v4, &v5) < 0 )
          {
            if ( (*(int (__fastcall **)(__int64, __int64, _QWORD, struct IScope **, struct IShellItemArray **))(*(_QWORD *)v4 + 24LL))(
                   v4,
                   2LL,
                   0LL,
                   &v6,
                   &v7) >= 0 )
            {
              CSearchPageText::_SetScopeAndSubQueries((CSearchPageText *)((char *)this - 224), v6, v7);
              SafeRelease<IScope>((__int64 *)&v6);
              SafeRelease<IShellItemArray>((__int64 *)&v7);
            }
          }
          else
          {
            v2 = (struct _DPA *)*((_QWORD *)this + 1);
            if ( v2 )
            {
              DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IShellItem>, 0LL);
              *((_QWORD *)this + 1) = 0LL;
            }
            CSearchPageText::_GenerateScopeList((CSearchPageText *)((char *)this - 224), v5, 1);
            ((void (__fastcall *)(struct IShellItem *))v5->lpVtbl->Release)(v5);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      CoTaskMemFree(ppidl);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return 0LL;
}
