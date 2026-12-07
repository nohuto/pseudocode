/*
 * XREFs of ?SwitchToCustomLayout@TabletModePositionerOperation@@UEAAJPEAUIAppLayout@@W4SwitchToCustomLayoutFlags@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?_AddAnimationData@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@@Z
 *     ?_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_UpdateOperationActions@CAppLayoutOperation@@IEAAXW4APP_LAYOUT_OPERATION_ACTIONS@@@Z
 *     ?_VerifyAndPrepareLayout@CAppLayoutOperation@@IEAAJPEAUIAppLayout@@_N@Z
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall TabletModePositionerOperation::SwitchToCustomLayout(__int64 a1, struct IAppLayout *a2, char a3)
{
  _RTL_CRITICAL_SECTION *v6; // r13
  char v7; // r14
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdi
  __int64 (__fastcall *v11)(__int64, __int64 *); // rbx
  int v12; // eax
  __int64 v13; // rdi
  int (__fastcall *v14)(__int64, _QWORD, __int64, GUID *, int *); // rbx
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, GUID *, __int64 *); // rdi
  int v17; // eax
  __int64 v19; // [rsp+30h] [rbp-59h] BYREF
  int v20[2]; // [rsp+38h] [rbp-51h] BYREF
  __int64 v21[2]; // [rsp+40h] [rbp-49h] BYREF
  int v22; // [rsp+50h] [rbp-39h]
  _BYTE v23[16]; // [rsp+60h] [rbp-29h] BYREF
  __int64 v24; // [rsp+70h] [rbp-19h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v6 = (_RTL_CRITICAL_SECTION *)((a1 + 16) & -(__int64)(a1 != 176));
  v21[1] = (__int64)v6;
  v7 = 1;
  v22 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v6, 1);
  v8 = CAppLayoutOperation::_VerifyAndPrepareLayout((CAppLayoutOperation *)(a1 - 152), a2, 0);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v21[0] = 0LL;
    v10 = *(_QWORD *)(a1 - 120);
    v11 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 128LL);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v21);
    v12 = v11(v10, v21);
    if ( v12 >= 0 )
    {
      while ( (*(int (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v21[0] + 24LL))(v21[0], 1LL, v23) >= 0 )
      {
        if ( !(*(unsigned int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 - 112) + 184LL))(
                *(_QWORD *)(a1 - 112),
                v24) )
        {
          CAppLayoutOperation::_AddAnimationData((_QWORD *)(a1 - 152), v24, (a3 & 1) != 0 ? 10 : 5);
        }
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        194LL,
        (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp",
        (const char *)(unsigned int)v12);
    }
    *(_DWORD *)(a1 - 72) = 1;
    if ( (a3 & 1) != 0 )
    {
      CAppLayoutOperation::_UpdateOperationActions(a1 - 152, 64);
      if ( (a3 & 2) == 0 )
      {
        *(_QWORD *)v20 = 0LL;
        v19 = 0LL;
        v13 = *(_QWORD *)(a1 - 112);
        v14 = *(int (__fastcall **)(__int64, _QWORD, __int64, GUID *, int *))(*(_QWORD *)v13 + 104LL);
        Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)v20);
        if ( v14(v13, 0LL, 1LL, &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98, v20) >= 0 )
        {
          v15 = *(_QWORD *)v20;
          v16 = *(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(**(_QWORD **)v20 + 48LL);
          Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v19);
          v17 = v16(v15, &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513, &v19);
          if ( v17 >= 0 )
          {
            Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)(a1 - 88), &v19);
            CAppLayoutOperation::_UpdateOperationActions(a1 - 152, 2);
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              222LL,
              (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp",
              (const char *)(unsigned int)v17);
          }
        }
        Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v19);
        Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)v20);
      }
    }
    else
    {
      v7 = 0;
    }
    if ( (a3 & 4) == 0 )
    {
      CAppLayoutOperation::_UpdateOperationActions(a1 - 152, 0x10000);
      if ( v7 )
      {
        CAppLayoutOperation::_UpdateOperationActions(a1 - 152, 0x80000);
      }
    }
    CAppLayoutOperation::_FinalizeLayout((CAppLayoutOperation *)(a1 - 152), 0);
    v9 = 0;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v21);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      190LL,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp",
      (const char *)(unsigned int)v8);
  }
  if ( v22 >= 0 )
  {
    LeaveCriticalSection(v6);
  }
  return v9;
}
