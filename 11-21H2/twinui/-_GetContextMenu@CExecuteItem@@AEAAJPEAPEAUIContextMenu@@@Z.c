/*
 * XREFs of ?_GetContextMenu@CExecuteItem@@AEAAJPEAPEAUIContextMenu@@@Z @ 0x1803F5680
 * Callers:
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x1803F4BF8 (-Execute@CExecuteItem@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SetNamedBoolean@ShellBindContextHelper@wil@@QEAAJPEBG@Z @ 0x1803F55EC (-SetNamedBoolean@ShellBindContextHelper@wil@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CExecuteItem::_GetContextMenu(CExecuteItem *this, IUnknown **a2)
{
  HRESULT v4; // ebx
  const unsigned __int16 *v5; // rdx
  __int64 (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v7)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, __int64 *); // rdi
  IUnknown *v10; // rcx
  LPBC ppbc; // [rsp+60h] [rbp+28h] BYREF
  __int64 v13; // [rsp+68h] [rbp+30h] BYREF
  __int64 v14; // [rsp+70h] [rbp+38h] BYREF
  void *ppvOut; // [rsp+78h] [rbp+40h] BYREF

  *a2 = 0LL;
  if ( *((_QWORD *)this + 21) )
  {
    ppbc = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppbc);
    CreateBindCtx(0, &ppbc);
    v4 = wil::ShellBindContextHelper::SetNamedBoolean((wil::ShellBindContextHelper *)&ppbc, v5);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(_QWORD, LPBC, const GUID *, GUID *, IUnknown **))(**((_QWORD **)this + 21) + 24LL))(
             *((_QWORD *)this + 21),
             ppbc,
             &BHID_SFUIObject,
             &GUID_000214e4_0000_0000_c000_000000000046,
             a2);
      if ( v4 >= 0 )
      {
        if ( *((_QWORD *)this + 23) )
        {
          ppvOut = 0LL;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
          v4 = IUnknown_QueryService(
                 *a2,
                 (const GUID *const)&SID_CtxQueryAssociations,
                 &GUID_d8820afb_ada1_45db_bd57_cf29047ee2bf,
                 &ppvOut);
          if ( v4 < 0 )
            goto LABEL_12;
          v6 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 23);
          v14 = 0LL;
          v7 = **v6;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
          v4 = v7(v6, &GUID_d8820afb_ada1_45db_bd57_cf29047ee2bf, &v14);
          if ( v4 >= 0 )
          {
            v8 = v14;
            v13 = 0LL;
            v9 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 32LL);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
            v4 = v9(v8, &v13);
            if ( v4 >= 0 )
              v4 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 24LL))(ppvOut, v13);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
          if ( v4 < 0 )
          {
LABEL_12:
            v10 = *a2;
            *a2 = 0LL;
            if ( v10 )
              ((void (__fastcall *)(IUnknown *))v10->Release)(v10);
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
        }
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppbc);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v4;
}
