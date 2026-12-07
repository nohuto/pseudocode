/*
 * XREFs of ?_HandleActivation@CClassicWindowManager@@AEAAJPEAUHWND__@@V?$optional@UHandleActivationHints@CClassicWindowManager@@@std@@@Z
 * Callers:
 *     ?HandleActivation@CClassicWindowManager@@UEAAJPEAUHWND__@@W4ClassicWindowActivationOptions@@@Z
 * Callees:
 *     ??4?$ComPtr@UIAppLayout@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ??4?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z
 *     ?_FindClassicWindow@CClassicWindowManager@@AEAAJPEAUHWND__@@PEAPEAUIClassicWindow@@PEA_K@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?PositionNewActiveApp@?$CActivationBasedCollection@V?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@@@QEAAJAEBV?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@_K@Z
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@@@@@QEAAJ_K@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     _guard_xfg_dispatch_icall_nop
 *     memmove_0
 */

// Hidden C++ exception states: #wind=15
__int64 __fastcall CClassicWindowManager::_HandleActivation(__int64 **a1, __int64 a2, __int64 a3)
{
  int active; // esi
  __int64 **v5; // r14
  unsigned __int64 v6; // r12
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // rdi
  __int64 v9; // rbx
  int v10; // ebx
  struct IUnknown *v11; // rcx
  unsigned __int64 v12; // r15
  char v13; // al
  char v14; // di
  struct IUnknown *v15; // rbx
  __int64 v16; // rdi
  void *v17; // r8
  __int64 *v18; // rcx
  __int64 *v19; // r8
  __int64 *v20; // rcx
  __int64 v21; // rcx
  __int64 *v23; // rax
  HWND v24; // rax
  char v25; // al
  __int64 *v26; // rax
  struct IUnknown *v27; // [rsp+20h] [rbp-38h] BYREF
  __int64 v28; // [rsp+28h] [rbp-30h] BYREF
  __int64 *v29; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int64 v30[4]; // [rsp+38h] [rbp-20h] BYREF
  __int64 v33; // [rsp+B8h] [rbp+60h] BYREF

  v33 = 0LL;
  active = 0;
  v5 = a1 + 24;
  v6 = 1LL;
  if ( *(_BYTE *)(a3 + 16) )
  {
    Microsoft::WRL::ComPtr<IClassicWindow>::operator=(&v33, (__int64 *)a3);
    v12 = *(_QWORD *)(a3 + 8);
    goto LABEL_17;
  }
  v33 = 0LL;
  v30[1] = 0LL;
  v7 = 0LL;
  v30[0] = 0LL;
  v8 = 0LL;
  if ( a1[25] )
  {
    while ( 1 )
    {
      v29 = 0LL;
      v9 = (*v5)[v8];
      v28 = v9;
      if ( v9 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
      }
      v27 = 0LL;
      if ( (**(int (__fastcall ***)(__int64, GUID *, struct IUnknown **))v9)(
             v9,
             &GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee,
             &v27) >= 0
        && ((unsigned __int8 (__fastcall *)(struct IUnknown *, __int64))v27->lpVtbl[8].QueryInterface)(v27, a2) )
      {
        v10 = 0;
      }
      else
      {
        v10 = -1;
      }
      v11 = v27;
      if ( v27 )
      {
        v27 = 0LL;
        ((void (__fastcall *)(struct IUnknown *))v11->lpVtbl->Release)(v11);
      }
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v28);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v29);
      if ( !v10 )
      {
        break;
      }
      if ( ++v8 >= (unsigned __int64)v5[1] )
      {
        v7 = v30[0];
        goto LABEL_52;
      }
    }
    v7 = v8;
    active = 0;
  }
  else
  {
LABEL_52:
    active = -2147319765;
  }
  if ( active >= 0 )
  {
    active = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))(*v5)[v7])(
               (*v5)[v7],
               &GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee,
               &v33);
    v12 = v7;
    if ( active >= 0 )
    {
LABEL_17:
      v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v33 + 160LL))(v33);
      v14 = v13;
      v15 = 0LL;
      v27 = 0LL;
      if ( v12
        || v13
        && (v25 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v33 + 168LL))(v33),
            !v25
         && (v26 = (__int64 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v33 + 96LL))(v33),
             Microsoft::WRL::ComPtr<IAppLayout>::operator=((__int64 *)&v27, v26),
             v15 = v27,
             !(unsigned int)SHIsSameObject(v27, (struct IUnknown *)(*v5)[1]))) )
      {
        v29 = (__int64 *)(a1 + 24);
        if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(*(_QWORD *)*a1[24] + 152LL))(*a1[24]) )
        {
          ((void (__fastcall *)(__int64 **, _QWORD))a1[23][2])(a1 + 23, 0LL);
          --v12;
        }
        if ( v14 )
        {
          if ( v15
            || (v23 = (__int64 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v33 + 96LL))(v33),
                Microsoft::WRL::ComPtr<IAppLayout>::operator=((__int64 *)&v27, v23),
                (v15 = v27) != 0LL) )
          {
            v24 = (HWND)((__int64 (__fastcall *)(struct IUnknown *))v15->lpVtbl[1].QueryInterface)(v15);
            CClassicWindowManager::_FindClassicWindow((CClassicWindowManager *)a1, v24, 0LL, v30);
            if ( v12 < v30[0] )
            {
              ++v12;
            }
            active = CActivationBasedCollection<Microsoft::WRL::ComPtr<IClassicWindow>>::PositionNewActiveApp(
                       (__int64)(a1 + 23),
                       (__int64 *)&v27,
                       v30[0]);
          }
        }
        if ( active < 0 )
        {
          goto LABEL_37;
        }
        v16 = v33;
        v28 = v33;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v28);
        active = 0;
        if ( v12 )
        {
          CTSimpleArray<Microsoft::WRL::ComPtr<IClassicWindow>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IClassicWindow>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IClassicWindow>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IClassicWindow>>>::RemoveAt(
            v29,
            v12);
          v18 = v5[1];
          if ( v18 )
          {
            v6 = (unsigned __int64)v18 + 1;
          }
          if ( v6 <= (unsigned __int64)v5[3]
            || (active = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                           (__int64)v5,
                           v6,
                           v17),
                active >= 0) )
          {
            v19 = v5[1];
            if ( v19 )
            {
              memmove_0(*v5 + 1, *v5, 8LL * (_QWORD)v19);
            }
            v5[1] = (__int64 *)v6;
          }
          if ( active >= 0 )
          {
            v20 = *v5;
            if ( *v5 )
            {
              *v20 = v16;
              Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v20);
            }
          }
        }
        Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v28);
      }
      if ( active >= 0 )
      {
        if ( v15 )
        {
          ((void (__fastcall *)(struct IUnknown *))v15->lpVtbl[3].QueryInterface)(v15);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 72LL))(v33);
      }
LABEL_37:
      if ( v15 )
      {
        ((void (__fastcall *)(struct IUnknown *))v15->lpVtbl->Release)(v15);
      }
    }
  }
  v21 = v33;
  if ( v33 )
  {
    v33 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  }
  if ( *(_BYTE *)(a3 + 16) )
  {
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)a3);
  }
  return (unsigned int)active;
}
