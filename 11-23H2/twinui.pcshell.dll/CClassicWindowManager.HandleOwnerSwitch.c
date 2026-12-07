/*
 * XREFs of ?HandleOwnerSwitch@CClassicWindowManager@@UEAA?AW4OWNER_SWITCH_RESULT@@PEAUOWNERSHIP_CHANGE_INFO@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CheckPseudoTrayAndChangeWindowType@CClassicWindowManager@@AEAA?AW4WindowChangeFlags@@PEAUIClassicWindow@@W42@@Z
 *     ?GetClassicWindowOwner@CClassicWindowManager@@AEAA?AV?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@PEAUHWND__@@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReleaseAndGetAddressOf@?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAPEAPEAUIImmersiveMonitor@@XZ
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     CClassicWindowManager::ForEachWindow__lambda_9464cc021c09e3331999e98539241978___
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall CClassicWindowManager::HandleOwnerSwitch(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  CClassicWindowManager *v4; // rdi
  _RTL_CRITICAL_SECTION *v5; // r13
  HWND v6; // r14
  _QWORD *v7; // r12
  __int64 v8; // rcx
  __int64 v9; // rsi
  __int64 v10; // rbx
  int v11; // ebx
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // rsi
  int v15; // eax
  unsigned __int64 v16; // r15
  unsigned __int64 i; // rsi
  __int64 v18; // rax
  __int64 v19; // rbx
  unsigned int v20; // edi
  struct IClassicWindow *v21; // rbx
  struct IClassicWindow *v22; // rcx
  __int64 (__fastcall ***v24)(_QWORD, GUID *, struct IClassicWindow **); // rcx
  void (__fastcall *v25)(__int64, __int64); // r14
  HWND v26; // rax
  __int64 *ClassicWindowOwner; // rax
  void (__fastcall *v28)(struct IClassicWindow *, __int64 *); // rdi
  __int64 *AddressOf; // rax
  __int64 v30; // [rsp+20h] [rbp-58h]
  __int64 v31; // [rsp+28h] [rbp-50h] BYREF
  __int64 v32[2]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v33; // [rsp+40h] [rbp-38h] BYREF
  _QWORD v34[3]; // [rsp+50h] [rbp-28h] BYREF
  int v35; // [rsp+68h] [rbp-10h]
  int v36; // [rsp+C0h] [rbp+48h]
  struct IClassicWindow *v38; // [rsp+D0h] [rbp+58h] BYREF
  __int64 v39; // [rsp+D8h] [rbp+60h] BYREF

  v2 = a2;
  v4 = (CClassicWindowManager *)(a1 - 72);
  if ( a1 == 72 )
  {
    v5 = 0LL;
  }
  else
  {
    v5 = (_RTL_CRITICAL_SECTION *)(a1 + 64);
  }
  v34[2] = v5;
  v35 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v5, 1);
  v36 = 0;
  v6 = *(HWND *)v2;
  v38 = 0LL;
  v33 = *(_QWORD *)(a1 + 128);
  v7 = (_QWORD *)(a1 + 112);
  v34[0] = 0LL;
  v8 = 0LL;
  v30 = 0LL;
  v9 = 0LL;
  if ( *(_QWORD *)(a1 + 128) )
  {
    while ( 1 )
    {
      v32[0] = 0LL;
      v10 = *(_QWORD *)(*(_QWORD *)(a1 + 120) + 8 * v9);
      v31 = v10;
      if ( v10 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
      }
      v39 = 0LL;
      if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v10)(
             v10,
             &GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee,
             &v39) >= 0
        && (*(unsigned __int8 (__fastcall **)(__int64, HWND))(*(_QWORD *)v39 + 192LL))(v39, v6) )
      {
        v11 = 0;
      }
      else
      {
        v11 = -1;
      }
      v12 = v39;
      if ( v39 )
      {
        v39 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v31);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v32);
      if ( !v11 )
      {
        break;
      }
      if ( (unsigned __int64)++v9 >= *(_QWORD *)(a1 + 128) )
      {
        v2 = a2;
        v8 = 0LL;
        goto LABEL_14;
      }
    }
    v8 = v9;
    v30 = v9;
    v13 = 0;
    v2 = a2;
  }
  else
  {
LABEL_14:
    v13 = -2147319765;
  }
  if ( v13 >= 0 )
  {
    v24 = *(__int64 (__fastcall ****)(_QWORD, GUID *, struct IClassicWindow **))(*(_QWORD *)(a1 + 120) + 8 * v8);
    v13 = (**v24)(v24, &GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee, &v38);
    v14 = v30;
  }
  else
  {
    v14 = v33;
  }
  if ( v13 >= 0 )
  {
    CClassicWindowManager::_CheckPseudoTrayAndChangeWindowType(v4, v38, *(_DWORD *)(v2 + 8));
    if ( (*(unsigned __int8 (__fastcall **)(struct IClassicWindow *))(*(_QWORD *)v38 + 152LL))(v38) )
    {
      (*(void (__fastcall **)(__int64, __int64))(*v7 + 16LL))(a1 + 112, v14);
      v20 = 2;
      v36 = 2;
      goto LABEL_28;
    }
  }
  else if ( v13 == -2147319765 )
  {
    v15 = *(_DWORD *)(v2 + 8);
    if ( (v15 & 1) != 0 )
    {
      if ( IsWindowVisible(*(HWND *)v2) )
      {
        v20 = 1;
        v36 = 1;
        goto LABEL_28;
      }
      if ( *CClassicWindowManager::GetClassicWindowOwner(v4, &v39, *(HWND *)v2) )
      {
        Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v39);
        v39 = 0LL;
        v34[0] = &v39;
        v34[1] = v4;
        v33 = 0LL;
        v32[0] = (__int64)&v33;
        v32[1] = (__int64)v34;
        CClassicWindowManager::ForEachWindow__lambda_9464cc021c09e3331999e98539241978___((__int64)v4, (__int64)v32);
      }
      else
      {
        Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v39);
      }
    }
    else if ( (v15 & 0x12) != 0 )
    {
      v16 = *(_QWORD *)(a1 + 128);
      for ( i = 0LL; i < v16; ++i )
      {
        v18 = v7[1];
        v19 = *(_QWORD *)(v18 + 8 * i);
        if ( v19 )
        {
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v19 + 8LL))(*(_QWORD *)(v18 + 8 * i));
        }
        if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v19 + 160LL))(v19) )
        {
          v25 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 104LL);
          v26 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v19 + 24LL))(v19);
          ClassicWindowOwner = CClassicWindowManager::GetClassicWindowOwner(v4, &v39, v26);
          v25(v19, *ClassicWindowOwner);
          Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v39);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      }
    }
  }
  v20 = 0;
LABEL_28:
  v21 = v38;
  if ( v38 && !v20 )
  {
    v28 = *(void (__fastcall **)(struct IClassicWindow *, __int64 *))(*(_QWORD *)v38 + 80LL);
    AddressOf = Microsoft::WRL::ComPtr<IImmersiveMonitor>::ReleaseAndGetAddressOf((__int64 *)(a2 + 16));
    v28(v21, AddressOf);
    v20 = v36;
  }
  v22 = v38;
  if ( v38 )
  {
    v38 = 0LL;
    (*(void (__fastcall **)(struct IClassicWindow *))(*(_QWORD *)v22 + 16LL))(v22);
  }
  if ( v35 >= 0 )
  {
    LeaveCriticalSection(v5);
  }
  return v20;
}
