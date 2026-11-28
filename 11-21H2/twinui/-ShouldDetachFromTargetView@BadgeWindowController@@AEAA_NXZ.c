/*
 * XREFs of ?ShouldDetachFromTargetView@BadgeWindowController@@AEAA_NXZ @ 0x18020AFA4
 * Callers:
 *     ?MoveSizeStart@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z @ 0x18020A320 (-MoveSizeStart@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z.c)
 *     ?ReevaluateTargetView@BadgeWindowController@@AEAAXXZ @ 0x18020AB6C (-ReevaluateTargetView@BadgeWindowController@@AEAAXXZ.c)
 *     ?RefreshViewAttachment@BadgeWindowController@@AEAAJPEAUIApplicationView@@_N@Z @ 0x18020AC3C (-RefreshViewAttachment@BadgeWindowController@@AEAAJPEAUIApplicationView@@_N@Z.c)
 *     ?ViewLostForeground@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z @ 0x18020B990 (-ViewLostForeground@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z @ 0x18020A23C (-IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z.c)
 *     ?IsViewOwnedByTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z @ 0x18020A25C (-IsViewOwnedByTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall BadgeWindowController::ShouldDetachFromTargetView(BadgeWindowController *this)
{
  char v2; // si
  __int64 v3; // rdi
  int (__fastcall *v4)(__int64, struct IApplicationView **); // rbx
  __int64 v5; // rdi
  int (__fastcall *v6)(__int64, __int64 *); // rbx
  __int64 v8; // [rsp+20h] [rbp-20h] BYREF
  __int64 v9; // [rsp+28h] [rbp-18h]
  __int64 v10; // [rsp+30h] [rbp-10h]
  int v11; // [rsp+60h] [rbp+20h] BYREF
  struct IApplicationView *v12; // [rsp+68h] [rbp+28h] BYREF

  v2 = 0;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v12 = 0LL;
  if ( !*((_BYTE *)this + 48) )
  {
    if ( *((_QWORD *)this + 4) )
    {
      if ( !(*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 128LL))(*((_QWORD *)this + 3)) )
      {
        v3 = *((_QWORD *)this + 5);
        v4 = *(int (__fastcall **)(__int64, struct IApplicationView **))(*(_QWORD *)v3 + 24LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
        if ( v4(v3, &v12) >= 0 )
        {
          if ( !v12
            || !BadgeWindowController::IsTargetView((struct IUnknown **)this, (struct IUnknown *)v12)
            && !BadgeWindowController::IsViewOwnedByTargetView((struct IUnknown **)this, v12)
            || (v5 = *((_QWORD *)this + 4),
                v6 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 376LL),
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8),
                v9 = -1LL,
                v10 = -1LL,
                v6(v5, &v8) < 0)
            || !v8
            || (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 4) + 384LL))(*((_QWORD *)this + 4), &v11) < 0
            || !v11 )
          {
            v2 = 1;
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
  return v2;
}
