/*
 * XREFs of ?OnPinnedChanged@ModalExperienceDialog@@UEAAJH@Z @ 0x1802B9570
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F010 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180087E4C (--4-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180099E38 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801759A8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall ModalExperienceDialog::OnPinnedChanged(ModalExperienceDialog *this, int a2)
{
  RTL_SRWLOCK *v4; // rbx
  __int64 v5; // rdx
  __int64 result; // rax
  __int64 (*v7)(void); // rdi
  int v8; // eax
  int v9; // eax
  void *v10; // rcx
  int v11; // eax
  RTL_SRWLOCK *v12; // rbx
  int v13; // eax
  __int64 v14; // rax
  int v15; // eax
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, __int64 *); // rdi
  int v18; // eax
  unsigned int v19; // ebx
  const char *v20; // r9
  int v21; // eax
  int v22; // eax
  unsigned int v23; // r8d
  int v24; // eax
  int v25; // [rsp+20h] [rbp-58h]
  __int64 v26; // [rsp+30h] [rbp-48h] BYREF
  __int64 v27; // [rsp+38h] [rbp-40h] BYREF
  __int64 v28; // [rsp+40h] [rbp-38h] BYREF
  __int64 v29; // [rsp+48h] [rbp-30h] BYREF
  _QWORD v30[5]; // [rsp+50h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  unsigned int v32; // [rsp+80h] [rbp+8h] BYREF
  unsigned int v33; // [rsp+90h] [rbp+18h] BYREF
  void *v34; // [rsp+98h] [rbp+20h] BYREF

  v28 = 0LL;
  v4 = (RTL_SRWLOCK *)((char *)this + *(int *)(*((_QWORD *)this - 11) + 4LL) - 88);
  AcquireSRWLockExclusive(v4);
  v5 = *((_QWORD *)this + 8);
  if ( !v5 )
  {
    if ( v4 )
      ReleaseSRWLockExclusive(v4);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
    return 0LL;
  }
  v32 = *((_DWORD *)this + 44);
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::operator=(&v28, (__int64 *)(v5 + 8));
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
  v27 = 0LL;
  v7 = *(__int64 (**)(void))(*(_QWORD *)v28 + 32LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
  try
  {
    v8 = v7();
    if ( v8 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2878LL,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v8,
        v25);
    v34 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v34);
    if ( *((_QWORD *)this + 21) )
    {
      v9 = Microsoft::WRL::AgileRef::InternalResolve(
             (ModalExperienceDialog *)((char *)this + 168),
             &GUID_b849acb5_8ac5_4fb8_88b6_55c749d25a44,
             &v34);
      v10 = v34;
    }
    else
    {
      v10 = 0LL;
      v34 = 0LL;
      v9 = -2147024809;
    }
    if ( v9 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2881LL,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v9,
        v25);
    if ( a2 )
    {
      if ( !v32 )
      {
LABEL_28:
        v26 = 0LL;
        v16 = v27;
        v17 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v27 + 144LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
        v18 = v17(v16, &v26);
        v19 = v18;
        if ( v18 >= 0 )
        {
          v33 = 0;
          v21 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v26 + 96LL))(v26, &v33);
          if ( v21 < 0 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              2920LL,
              (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
              (const char *)(unsigned int)v21,
              v25);
          if ( a2 )
            v23 = v33 & 0xFFFFFCFF | 0x200;
          else
            v23 = v33 & 0xFFFFFCFF | 0x100;
          v33 = v23;
          v24 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v26 + 88LL))(v26, 1023LL);
          if ( v24 < 0 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              2933LL,
              (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
              (const char *)(unsigned int)v24,
              v25);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
          Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v34);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
          return 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xB65,
            (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            (const char *)(unsigned int)v18);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
          Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v34);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
          return v19;
        }
      }
      v11 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v10 + 40LL))(v10);
      if ( v11 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          2887LL,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v11,
          v25);
      v12 = (RTL_SRWLOCK *)((char *)this + *(int *)(*((_QWORD *)this - 11) + 4LL) - 88);
      AcquireSRWLockExclusive(v12);
      *((_DWORD *)this + 44) = 0;
    }
    else
    {
      v13 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v27 + 24LL))(v27, &v29);
      if ( v13 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          2896LL,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v13,
          v25);
      v30[0] = 2LL;
      v30[1] = v29;
      v14 = *(_QWORD *)v34;
      if ( v32 )
      {
        v22 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD *))(v14 + 32))(v34, v32, v30);
        if ( v22 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            2911LL,
            (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            (const char *)(unsigned int)v22,
            v25);
        goto LABEL_28;
      }
      v15 = (*(__int64 (__fastcall **)(void *, _QWORD *, unsigned __int64, unsigned int *))(v14 + 24))(
              v34,
              v30,
              ((unsigned __int64)this - 8) & -(__int64)(this != (ModalExperienceDialog *)104),
              &v32);
      if ( v15 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          2904LL,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v15,
          v25);
      v12 = (RTL_SRWLOCK *)((char *)this + *(int *)(*((_QWORD *)this - 11) + 4LL) - 88);
      AcquireSRWLockExclusive(v12);
      *((_DWORD *)this + 44) = v32;
    }
    if ( v12 )
      ReleaseSRWLockExclusive(v12);
    goto LABEL_28;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xB79,
                           (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
                           v20);
  }
  return result;
}
