/*
 * XREFs of ?UnregisterShellHotkey@WindowManagementEvents@@UEAAJPEAUIShellHotkeyRegistration@1Shell@Internal@Windows@@@Z @ 0x1803E23A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Init@?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x1800167F0 (-_Init@-$_Hash@V-$_Umap_traits@_JV-$shared_ptr@UViewInfoAuto@@@std@@V-$_Uhash_compare@_JU-$hash@.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x1800230AC (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800506D0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIShellHotkeyRegistration@WindowManagementEvents@Shell@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180083CD0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIShellHotkeyRegis.c)
 *     ?clear@?$list@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@2@@std@@QEAAXXZ @ 0x1803E25F4 (-clear@-$list@U-$pair@$$CBHV-$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@V-$allo.c)
 *     ?equal_range@?$_Hash@V?$_Umap_traits@HV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@V?$_Uhash_compare@HU?$hash@H@std@@U?$equal_to@H@2@@std@@V?$allocator@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@std@@@std@@@std@@V12@@2@AEBH@Z @ 0x1803E2664 (-equal_range@-$_Hash@V-$_Umap_traits@HV-$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@V-.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@HV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@V?$_Uhash_compare@HU?$hash@H@std@@U?$equal_to@H@2@@std@@V?$allocator@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1803E2724 (-erase@-$_Hash@V-$_Umap_traits@HV-$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@V-$_Uhas.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall WindowManagementEvents::UnregisterShellHotkey(
        WindowManagementEvents *this,
        struct Windows::Internal::Shell::WindowManagementEvents::IShellHotkeyRegistration *a2)
{
  __int64 *v3; // r14
  __int64 **v4; // rdi
  __int64 *v5; // rbx
  __int64 v6; // rsi
  signed __int64 v7; // rax
  signed __int64 v8; // rtt
  _QWORD *v9; // rbx
  _QWORD *v10; // rdi
  const char *v11; // r9
  __int64 result; // rax
  _QWORD *v13; // r8
  int v14; // [rsp+20h] [rbp-38h] BYREF
  __int64 v15; // [rsp+28h] [rbp-30h]
  _QWORD *v16; // [rsp+30h] [rbp-28h] BYREF
  _QWORD *v17; // [rsp+38h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v19; // [rsp+60h] [rbp+8h] BYREF

  v3 = (__int64 *)((char *)this + 256);
  v4 = (__int64 **)*((_QWORD *)this + 32);
  v5 = *v4;
  try
  {
    while ( 1 )
    {
      if ( v5 == (__int64 *)v4 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1EF,
          (int)"shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
          (const char *)0x80070490LL);
        return 2147943568LL;
      }
      v14 = *((_DWORD *)v5 + 4);
      v6 = v5[3];
      v15 = v6;
      if ( v6 )
      {
        v7 = *(_QWORD *)(v6 + 24);
        while ( v7 >= 0 )
        {
          if ( (_DWORD)v7 != 0x7FFFFFFF )
          {
            v8 = v7;
            v7 = _InterlockedCompareExchange64((volatile signed __int64 *)(v6 + 24), v7 + 1, v7);
            if ( v8 != v7 )
              continue;
          }
          goto LABEL_10;
        }
        Microsoft::WRL::Details::SafeUnknownIncrementReference(
          (Microsoft::WRL::Details *)(2 * v7 + 16),
          (volatile int *)a2);
LABEL_10:
        v6 = v15;
      }
      if ( (unsigned int)SHIsSameObject((struct IUnknown *)a2, (struct IUnknown *)v6) )
        break;
      if ( v6 )
      {
        v15 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::WindowManagementEvents::IShellHotkeyRegistration>::Release(v6);
      }
      v5 = (__int64 *)*v5;
    }
    UnregisterHotKey(0LL, *(_DWORD *)(v6 + 32));
    *(_BYTE *)(v6 + 56) = 1;
    std::_Hash<std::_Umap_traits<int,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>,std::_Uhash_compare<int,std::hash<int>,std::equal_to<int>>,std::allocator<std::pair<int const,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>>>,0>>::equal_range(
      v3,
      &v16,
      &v14);
    v9 = v16;
    v10 = v17;
    if ( v16 == *(_QWORD **)*v3 && v17 == (_QWORD *)*v3 )
    {
      std::list<std::pair<int const,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>>>::clear(v3);
      std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64>>,std::allocator<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>,0>>::_Init(
        v3,
        8LL);
    }
    else
    {
      while ( v9 != v10 )
      {
        v13 = v9;
        v9 = (_QWORD *)*v9;
        std::_Hash<std::_Umap_traits<int,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>,std::_Uhash_compare<int,std::hash<int>,std::equal_to<int>>,std::allocator<std::pair<int const,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>>>,0>>::erase(
          v3,
          &v19,
          v13);
      }
    }
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::WindowManagementEvents::IShellHotkeyRegistration>::Release(v6);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1F1,
                           (int)"shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
                           v11);
  }
  return result;
}
