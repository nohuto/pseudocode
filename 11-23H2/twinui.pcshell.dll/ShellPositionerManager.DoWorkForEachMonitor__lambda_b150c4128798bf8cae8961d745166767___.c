/*
 * XREFs of ShellPositionerManager::DoWorkForEachMonitor__lambda_b150c4128798bf8cae8961d745166767___
 * Callers:
 *     ?PerformPositionerHandoff@ShellPositionerManager@@AEAAJPEAUIObjectArray@@PEAUIImmersiveMonitor@@1PEAUIPresentationRequestedArgs@@W4SHELL_POSITIONER_TYPE@@3@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$0DA@@std@@YA_K_K@Z
 *     ??1?$map@KV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@std@@@5@@std@@QEAA@XZ
 *     ??4?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitor@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CopyTo@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_b150c4128798bf8cae8961d745166767_::operator()
 *     wil::ResultFromException__lambda_efb835cf1617f50ad697dabca457218e___
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall ShellPositionerManager::DoWorkForEachMonitor__lambda_b150c4128798bf8cae8961d745166767___(
        __int64 a1,
        __int64 a2,
        IUnknown *a3,
        __int64 a4,
        __int64 a5)
{
  __int64 size_of; // rax
  _QWORD *v10; // rax
  int v11; // eax
  unsigned int v12; // ebx
  unsigned int v13; // esi
  int (__fastcall *v14)(__int64, _QWORD, GUID *, __int64 *); // rbx
  int v15; // ebx
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, IUnknown **); // rdi
  wil::details::in1diag3 *v18; // rcx
  unsigned __int64 v19; // r9
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  int v24; // eax
  __int64 *v25; // rbx
  __int64 v26; // rsi
  int (__fastcall *v27)(__int64, _QWORD, IUnknown **); // rdi
  IUnknown *v28; // rdx
  __int64 **v29; // rax
  __int64 *i; // rax
  __int64 *j; // rcx
  __int64 v33; // [rsp+30h] [rbp-40h] BYREF
  IUnknown *v34; // [rsp+38h] [rbp-38h] BYREF
  __int64 v35; // [rsp+40h] [rbp-30h] BYREF
  __int128 v36; // [rsp+48h] [rbp-28h] BYREF
  _QWORD v37[3]; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  unsigned int v39; // [rsp+A8h] [rbp+38h] BYREF

  v36 = 0LL;
  size_of = std::_Get_size_of_n<48>(1uLL);
  v10 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  *v10 = v10;
  v10[1] = v10;
  v10[2] = v10;
  *((_WORD *)v10 + 12) = 257;
  *(_QWORD *)&v36 = v10;
  v11 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, &v39);
  v12 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      956LL,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      (const char *)(unsigned int)v11);
    goto LABEL_34;
  }
  v13 = 0;
  if ( v39 )
  {
    while ( 1 )
    {
      v35 = 0LL;
      v14 = *(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)a2 + 32LL);
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v35);
      if ( v14(a2, v13, &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513, &v35) >= 0 )
      {
        break;
      }
LABEL_15:
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v35);
      if ( ++v13 >= v39 )
      {
        goto LABEL_16;
      }
    }
    v15 = 0;
    v34 = 0LL;
    if ( a4 )
    {
      Microsoft::WRL::ComPtr<IImmersiveMonitor>::operator=((__int64 *)&v34, a4);
    }
    else
    {
      v16 = v35;
      v17 = *(__int64 (__fastcall **)(__int64, IUnknown **))(*(_QWORD *)v35 + 80LL);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v34);
      v15 = v17(v16, &v34);
    }
    v18 = retaddr;
    if ( v15 >= 0 )
    {
      if ( ((int (__fastcall *)(IUnknown *, __int64 *))v34->lpVtbl[1].QueryInterface)(v34, &v33) < 0 )
      {
        goto LABEL_14;
      }
      v37[0] = &v36;
      v37[1] = &v33;
      v37[2] = &v35;
      v24 = wil::ResultFromException__lambda_efb835cf1617f50ad697dabca457218e___((__int64)v37, v21, v22, v23);
      v18 = retaddr;
      if ( v24 >= 0 )
      {
        goto LABEL_14;
      }
      v19 = (unsigned int)v24;
      v20 = 992LL;
    }
    else
    {
      v19 = (unsigned int)v15;
      v20 = 973LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v18,
      v20,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      (const char *)v19);
LABEL_14:
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v34);
    goto LABEL_15;
  }
LABEL_16:
  v25 = *(__int64 **)v36;
  while ( v25 != (__int64 *)v36 )
  {
    v33 = v25[5];
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v33);
    v34 = 0LL;
    v26 = *(_QWORD *)(a1 + 152);
    v27 = *(int (__fastcall **)(__int64, _QWORD, IUnknown **))(*(_QWORD *)v26 + 56LL);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v34);
    if ( v27(v26, *((unsigned int *)v25 + 8), &v34) >= 0 )
    {
      v35 = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v35);
      if ( (int)Microsoft::WRL::ComPtr<IObjectCollection>::CopyTo(
                  &v33,
                  (__int64)&GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                  (__int64)&v35) >= 0 )
      {
        v28 = a3;
        if ( !a3 )
        {
          v28 = v34;
        }
        lambda_b150c4128798bf8cae8961d745166767_::operator()(a5, v28, v34, v35);
      }
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v35);
    }
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v34);
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v33);
    v29 = (__int64 **)v25[2];
    if ( *((_BYTE *)v29 + 25) )
    {
      for ( i = (__int64 *)v25[1]; !*((_BYTE *)i + 25) && v25 == (__int64 *)i[2]; i = (__int64 *)i[1] )
      {
        v25 = i;
      }
      v25 = i;
    }
    else
    {
      v25 = (__int64 *)v25[2];
      for ( j = *v29; !*((_BYTE *)j + 25); j = (__int64 *)*j )
      {
        v25 = j;
      }
    }
  }
  v12 = 0;
LABEL_34:
  std::map<unsigned long,Microsoft::WRL::ComPtr<IObjectCollection>>::~map<unsigned long,Microsoft::WRL::ComPtr<IObjectCollection>>((void **)&v36);
  return v12;
}
