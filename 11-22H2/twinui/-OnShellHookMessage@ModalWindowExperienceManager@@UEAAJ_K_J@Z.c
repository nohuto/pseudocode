/*
 * XREFs of ?OnShellHookMessage@ModalWindowExperienceManager@@UEAAJ_K_J@Z @ 0x1802D2A40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004F2D0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0?$shared_ptr@UViewInfoAuto@@@std@@QEAA@AEBV01@@Z @ 0x180111148 (--0-$shared_ptr@UViewInfoAuto@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_DismissView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@@Z @ 0x1802D64D0 (-_DismissView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@@Z.c)
 *     ?_UnRegisterForHookService@ModalWindowExperienceManager@@AEAAXXZ @ 0x1802D995C (-_UnRegisterForHookService@ModalWindowExperienceManager@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ModalWindowExperienceManager::OnShellHookMessage(
        ModalWindowExperienceManager *this,
        __int64 a2,
        __int64 a3)
{
  _QWORD *v5; // r14
  _QWORD *i; // rbx
  __int64 v7; // rax
  struct ViewInfo *v8; // rsi
  __int64 v9; // r15
  __int64 (__fastcall *v10)(__int64, __int64 *); // rdi
  int v11; // eax
  wil::details::in1diag3 *v12; // rcx
  __int64 v13; // rdx
  struct ViewInfo *v15; // [rsp+20h] [rbp-10h] BYREF
  std::_Ref_count_base *v16; // [rsp+28h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+38h]
  __int64 v18; // [rsp+78h] [rbp+48h] BYREF
  __int64 v19; // [rsp+80h] [rbp+50h] BYREF

  if ( a2 == 19 )
  {
    v5 = (_QWORD *)*((_QWORD *)this + 25);
    for ( i = (_QWORD *)*v5; ; i = (_QWORD *)*i )
    {
      if ( i == v5 )
        return 0LL;
      std::shared_ptr<ViewInfoAuto>::shared_ptr<ViewInfoAuto>(&v15, i + 3);
      v7 = 0LL;
      v19 = 0LL;
      v8 = v15;
      v9 = *((_QWORD *)v15 + 1);
      if ( v9 )
        break;
LABEL_11:
      if ( *((_BYTE *)v8 + 108) && a3 != v7 )
      {
        ModalWindowExperienceManager::_DismissView((ModalWindowExperienceManager *)((char *)this - 184), v8);
        ModalWindowExperienceManager::_UnRegisterForHookService((ModalWindowExperienceManager *)((char *)this - 184));
        if ( v16 )
          std::_Ref_count_base::_Decref(v16);
        return 0LL;
      }
      if ( v16 )
        std::_Ref_count_base::_Decref(v16);
    }
    v18 = 0LL;
    v10 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 32LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    v11 = v10(v9, &v18);
    v12 = retaddr;
    if ( v11 >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v18 + 24LL))(v18, &v19);
      v12 = retaddr;
      if ( v11 >= 0 )
      {
LABEL_10:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
        v7 = v19;
        goto LABEL_11;
      }
      v13 = 1380LL;
    }
    else
    {
      v13 = 1378LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v12,
      (void *)v13,
      (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v11);
    goto LABEL_10;
  }
  return 0LL;
}
