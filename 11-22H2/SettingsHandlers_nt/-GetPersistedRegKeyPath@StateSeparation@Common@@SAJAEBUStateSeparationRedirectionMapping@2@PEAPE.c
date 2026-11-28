/*
 * XREFs of ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x180258BEC
 * Callers:
 *     ?Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z @ 0x180255B84 (-Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x18000C674 (--3@YAXPEAX@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18000D3A4 (--2@YAPEAX_K@Z.c)
 *     WINRT_IMPL_GetProcAddress @ 0x18000D914 (WINRT_IMPL_GetProcAddress.c)
 *     LoadLibraryExW_0 @ 0x18000DA0B (LoadLibraryExW_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18004A90C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x180253D40 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ??$AutoHandleCloseModule@PEAUHINSTANCE__@@@Common@@YAXPEAUHINSTANCE__@@@Z @ 0x180258910 (--$AutoHandleCloseModule@PEAUHINSTANCE__@@@Common@@YAXPEAUHINSTANCE__@@@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18025894C (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-RtlReleaseSRWLockExclusi.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180258970 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-RtlReleaseSRWLockShared@.c)
 *     ?CopyStringToOutput@Common@@YAJPEBGPEAPEAG@Z @ 0x180258994 (-CopyStringToOutput@Common@@YAJPEBGPEAPEAG@Z.c)
 *     ?Find@?$GenericMap@PEBGPEBG@Common@@QEAAPEBGPEBG@Z @ 0x180258A14 (-Find@-$GenericMap@PEBGPEBG@Common@@QEAAPEBGPEBG@Z.c)
 *     ?GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z @ 0x180258B00 (-GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z.c)
 *     ?RtlAcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x180259000 (-RtlAcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_R.c)
 *     ?RtlAcquireSRWLockShared@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x180259038 (-RtlAcquireSRWLockShared@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z @ 0x18025962C (-SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Common::StateSeparation::GetPersistedRegKeyPath(_RTL_SRWLOCK *a1, unsigned __int16 **a2)
{
  int IsStateSeparationEnabled; // ebx
  unsigned __int16 **v4; // r8
  __int64 v5; // rdx
  __int64 v7; // rcx
  Common *v8; // rax
  unsigned __int16 **v9; // r8
  int v10; // eax
  __int64 v11; // rcx
  _RTL_AVL_TABLE *v12; // rbx
  Common *v13; // rax
  unsigned __int16 **v14; // r8
  int v15; // eax
  unsigned int v16; // esi
  HMODULE Library; // rax
  HMODULE v18; // rbx
  FARPROC ProcAddress; // rax
  __int64 (__fastcall *v20)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD); // r14
  unsigned __int16 *v21; // rdi
  unsigned int v22; // eax
  unsigned __int16 *v23; // rcx
  int v24; // eax
  unsigned int v25; // edi
  const unsigned __int16 *v26; // rdx
  int v27; // eax
  unsigned __int64 v28; // r9
  __int64 v29; // rdx
  unsigned __int16 **v30; // r8
  _QWORD Buffer[2]; // [rsp+30h] [rbp-40h] BYREF
  __int128 v32; // [rsp+40h] [rbp-30h] BYREF
  int v33; // [rsp+50h] [rbp-20h]
  __int128 v34; // [rsp+58h] [rbp-18h] BYREF
  int v35; // [rsp+68h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  _RTL_SRWLOCK *NewElement; // [rsp+A0h] [rbp+30h] BYREF
  size_t Size; // [rsp+B0h] [rbp+40h] BYREF
  _RTL_SRWLOCK *v39; // [rsp+B8h] [rbp+48h] BYREF

  NewElement = a1;
  LOBYTE(NewElement) = 0;
  IsStateSeparationEnabled = Common::StateSeparation::GetIsStateSeparationEnabled((bool *)&NewElement);
  if ( IsStateSeparationEnabled < 0 )
  {
    v5 = 252LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
      (const char *)(unsigned int)IsStateSeparationEnabled);
    return (unsigned int)IsStateSeparationEnabled;
  }
  if ( !(_BYTE)NewElement )
  {
    IsStateSeparationEnabled = Common::CopyStringToOutput(
                                 (Common *)L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersi"
                                            "on\\AppModel\\Deployment",
                                 (unsigned __int16 *)a2,
                                 v4);
    if ( IsStateSeparationEnabled < 0 )
    {
      v5 = 256LL;
      goto LABEL_3;
    }
    return 0LL;
  }
  wil::RtlAcquireSRWLockShared(&NewElement, &unk_180396278);
  if ( qword_180396280 )
  {
    v8 = (Common *)Common::GenericMap<unsigned short const *,unsigned short const *>::Find(
                     v7,
                     (__int64)Common::StateSeparation::AppModelDeploymentNotifications);
    if ( v8 )
    {
      v10 = Common::CopyStringToOutput(v8, (unsigned __int16 *)a2, v9);
      IsStateSeparationEnabled = v10;
      if ( v10 >= 0 )
        IsStateSeparationEnabled = 0;
      else
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x109,
          (__int64)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
          (const char *)(unsigned int)v10);
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&NewElement);
      return (unsigned int)IsStateSeparationEnabled;
    }
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&NewElement);
  wil::RtlAcquireSRWLockExclusive(&v39, &unk_180396278);
  if ( !qword_180396280 )
  {
    v12 = (_RTL_AVL_TABLE *)operator new(0x78uLL);
    v12[1].BalancedRoot.Parent = (_RTL_BALANCED_LINKS *)Common::DeallocateArray<unsigned short const *>;
    v12[1].BalancedRoot.LeftChild = (_RTL_BALANCED_LINKS *)Common::DeallocateArray<unsigned short const *>;
    RtlInitializeGenericTableAvl(
      v12,
      (PRTL_AVL_COMPARE_ROUTINE)Common::GenericMapCaseInsensitiveCompare,
      (PRTL_AVL_ALLOCATE_ROUTINE)Common::GenericMap<unsigned short const *,unsigned short const *>::GenericMapAllocate,
      (PRTL_AVL_FREE_ROUTINE)Common::GenericMap<unsigned short const *,unsigned short const *>::GenericMapFree,
      0LL);
    qword_180396280 = v12;
  }
  v13 = (Common *)Common::GenericMap<unsigned short const *,unsigned short const *>::Find(
                    v11,
                    (__int64)Common::StateSeparation::AppModelDeploymentNotifications);
  if ( v13 )
  {
    v15 = Common::CopyStringToOutput(v13, (unsigned __int16 *)a2, v14);
    v16 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x118,
        (__int64)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
        (const char *)(unsigned int)v15);
LABEL_37:
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v39);
      return v16;
    }
LABEL_32:
    v16 = 0;
    goto LABEL_37;
  }
  Library = LoadLibraryExW_0(L"kernelbase.dll", 0LL, 0x800u);
  v18 = Library;
  if ( Library )
  {
    ProcAddress = WINRT_IMPL_GetProcAddress(Library, "GetPersistedRegistryLocationW");
    v20 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))ProcAddress;
    if ( ProcAddress )
    {
      v21 = 0LL;
      LODWORD(Size) = 0;
      v22 = ((__int64 (__fastcall *)(unsigned __int16 *const, const wchar_t *, _QWORD, _QWORD, size_t *))ProcAddress)(
              Common::StateSeparation::AppModelDeploymentNotifications,
              L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\Deployment",
              0LL,
              0LL,
              &Size);
      if ( v22 == 234 )
      {
        v21 = (unsigned __int16 *)operator new((unsigned int)Size);
        operator delete(0LL);
        v22 = v20(
                Common::StateSeparation::AppModelDeploymentNotifications,
                L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\Deployment",
                v21,
                (unsigned int)Size,
                &Size);
      }
      if ( v22 )
      {
        v16 = wil::details::in1diag3::Return_Win32(
                retaddr,
                314LL,
                (__int64)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
                (const char *)v22);
        v23 = v21;
      }
      else
      {
        *a2 = v21;
        v32 = 0LL;
        v33 = 0;
        v24 = Common::StringBuffer::SetValueFromString(
                (Common::StringBuffer *)&v32,
                Common::StateSeparation::AppModelDeploymentNotifications);
        v25 = v24;
        if ( v24 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x13F,
            (__int64)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
            (const char *)(unsigned int)v24);
          Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v32);
          operator delete(0LL);
          Common::AutoHandleCloseModule<HINSTANCE__ *>(v18);
          v16 = v25;
          goto LABEL_37;
        }
        v26 = *a2;
        v35 = 0;
        v34 = 0LL;
        v27 = Common::StringBuffer::SetValueFromString((Common::StringBuffer *)&v34, v26);
        v16 = v27;
        if ( v27 >= 0 )
        {
          Buffer[0] = *((_QWORD *)&v32 + 1);
          Buffer[1] = *((_QWORD *)&v34 + 1);
          if ( RtlInsertElementGenericTableAvl(qword_180396280, Buffer, 0x10u, (PBOOLEAN)&NewElement) )
          {
            v16 = (_BYTE)NewElement == 0 ? 0x800702BA : 0;
            if ( (_BYTE)NewElement )
            {
              *((_QWORD *)&v32 + 1) = 0LL;
              LODWORD(v32) = 0;
              v33 = 0;
              *((_QWORD *)&v34 + 1) = 0LL;
              LODWORD(v34) = 0;
              v35 = 0;
              Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v34);
              Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v32);
              operator delete(0LL);
              Common::AutoHandleCloseModule<HINSTANCE__ *>(v18);
              goto LABEL_32;
            }
          }
          else
          {
            v16 = -2147024882;
          }
          v28 = v16;
          v29 = 322LL;
        }
        else
        {
          v28 = (unsigned int)v27;
          v29 = 321LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v29,
          (__int64)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
          (const char *)v28);
        Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v34);
        Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v32);
        v23 = 0LL;
      }
      operator delete(v23);
      Common::AutoHandleCloseModule<HINSTANCE__ *>(v18);
      goto LABEL_37;
    }
  }
  Common::AutoHandleCloseModule<HINSTANCE__ *>(v18);
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v39);
  IsStateSeparationEnabled = Common::CopyStringToOutput(
                               (Common *)L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion"
                                          "\\AppModel\\Deployment",
                               (unsigned __int16 *)a2,
                               v30);
  if ( IsStateSeparationEnabled < 0 )
  {
    v5 = 332LL;
    goto LABEL_3;
  }
  return 0LL;
}
