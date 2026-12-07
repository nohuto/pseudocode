/*
 * XREFs of ?InitDropFeedback@WindowArrangementView@@AEAAJPEAUIUnknown@@@Z
 * Callers:
 *     ?InitView@WindowArrangementView@@AEAAJXZ
 * Callees:
 *     ?CDropFeedback_CreateInstance@@YAJPEAUIUnknown@@AEBULAYOUT_ENVIRONMENT_DETAILS@@W4DROP_FEEDBACK_INIT_FLAGS@@AEBU_GUID@@PEAPEAX@Z
 *     ?CDropFeedbackList_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall WindowArrangementView::InitDropFeedback(WindowArrangementView *this, struct IUnknown *a2)
{
  __int64 v4; // r8
  __int64 v5; // r9
  int Instance; // eax
  unsigned int v7; // ebx
  char v8; // r14
  const struct _GUID *v9; // rcx
  int v10; // eax
  __int64 v11; // rdi
  __int64 (__fastcall *v12)(__int64, __int64 *); // rbx
  int v13; // eax
  __int64 v14; // rdx
  IUnknown *punk; // [rsp+30h] [rbp-69h] BYREF
  void *v17[2]; // [rsp+38h] [rbp-61h] BYREF
  __int64 v18; // [rsp+48h] [rbp-51h] BYREF
  __int128 v19; // [rsp+50h] [rbp-49h]
  char v20; // [rsp+60h] [rbp-39h]
  __int64 v21; // [rsp+70h] [rbp-29h] BYREF
  struct IUnknown *v22; // [rsp+80h] [rbp-19h]
  _BYTE v23[40]; // [rsp+88h] [rbp-11h] BYREF
  _BYTE v24[40]; // [rsp+B0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  (*(void (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 15) + 24LL))(*((_QWORD *)this + 15), v24);
  punk = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&punk);
  Instance = CDropFeedback_CreateInstance(a2, (__int64)v24, v4, v5, (__int64)&punk);
  v7 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1023LL,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
      (const char *)(unsigned int)Instance);
    goto LABEL_19;
  }
  v17[0] = &punk;
  v17[1] = this;
  v19 = *(_OWORD *)v17;
  v8 = 1;
  v20 = 1;
  v17[0] = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)v17);
  v10 = CDropFeedbackList_CreateInstance(v9, v17);
  v7 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1032LL,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
      (const char *)(unsigned int)v10);
    goto LABEL_17;
  }
  v18 = 0LL;
  v11 = *((_QWORD *)this + 15);
  v12 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 128LL);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
  v13 = v12(v11, &v18);
  v7 = v13;
  if ( v13 >= 0 )
  {
    while ( (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v18 + 24LL))(v18, 5LL, &v21) >= 0 )
    {
      if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v21 + 24LL))(v21) == 4 )
      {
        (*(void (__fastcall **)(void *, __int64, __int64, _BYTE *))(*(_QWORD *)v17[0] + 72LL))(v17[0], 100LL, 1LL, v23);
      }
      else if ( !(unsigned int)SHIsSameObject(*((struct IUnknown **)this + 11), v22) )
      {
        (*(void (__fastcall **)(void *, _QWORD, struct IUnknown *, _BYTE *, _DWORD))(*(_QWORD *)v17[0] + 64LL))(
          v17[0],
          (unsigned int)v22,
          v22,
          v23,
          0);
      }
    }
    v13 = ((__int64 (__fastcall *)(IUnknown *, void *, _QWORD))punk->lpVtbl[1].AddRef)(punk, v17[0], 0LL);
    v7 = v13;
    if ( v13 >= 0 )
    {
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 9);
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&punk);
      *((_QWORD *)this + 9) = punk;
      v8 = 0;
      v7 = 0;
      goto LABEL_16;
    }
    v14 = 1060LL;
  }
  else
  {
    v14 = 1035LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v14,
    (__int64)"pcshell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
    (const char *)(unsigned int)v13);
LABEL_16:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
LABEL_17:
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)v17);
  if ( v8 )
  {
    IUnknown_SetSite(punk, 0LL);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 9);
  }
LABEL_19:
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&punk);
  return v7;
}
