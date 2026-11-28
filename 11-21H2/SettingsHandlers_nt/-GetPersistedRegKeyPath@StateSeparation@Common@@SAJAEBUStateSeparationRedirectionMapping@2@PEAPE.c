/*
 * XREFs of ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x18022EF4C
 * Callers:
 *     ?Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z @ 0x18022A2AC (-Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x18000EFE4 (--3@YAXPEAX@Z.c)
 *     ??_V@YAXPEAX@Z @ 0x18000F81C (--_V@YAXPEAX@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18000FD24 (--2@YAPEAX_K@Z.c)
 *     WINRT_IMPL_GetProcAddress @ 0x1800102EF (WINRT_IMPL_GetProcAddress.c)
 *     WINRT_IMPL_FreeLibrary @ 0x180010337 (WINRT_IMPL_FreeLibrary.c)
 *     LoadLibraryExW_0 @ 0x18001034F (LoadLibraryExW_0.c)
 *     ??$__invoke@P6AXPEAU_RTL_SRWLOCK@@@ZAEAPEAU1@@wistd@@YAX$$QEAP6AXPEAU_RTL_SRWLOCK@@@ZAEAPEAU1@@Z @ 0x180014268 (--$__invoke@P6AXPEAU_RTL_SRWLOCK@@@ZAEAPEAU1@@wistd@@YAX$$QEAP6AXPEAU_RTL_SRWLOCK@@@ZAEAPEAU1@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800470F0 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?CopyStringToOutput@Common@@YAJPEBGPEAPEAG@Z @ 0x18022ED0C (-CopyStringToOutput@Common@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z @ 0x18022EE30 (-GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z.c)
 *     ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z @ 0x18022F9CC (-SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Common::StateSeparation::GetPersistedRegKeyPath(_RTL_SRWLOCK *a1, unsigned __int16 **a2)
{
  int IsStateSeparationEnabled; // ebx
  unsigned __int16 **v4; // r8
  __int64 v5; // rdx
  PVOID v7; // rax
  unsigned __int16 **v8; // r8
  Common *v9; // rcx
  int v10; // eax
  void (__cdecl *v11)(PRTL_SRWLOCK); // rcx
  void (__cdecl *v12)(PRTL_SRWLOCK); // rax
  size_t *p_Size; // rcx
  PRTL_AVL_TABLE v14; // rbx
  PVOID v15; // rax
  unsigned __int16 **v16; // r8
  Common *v17; // rcx
  int v18; // eax
  HMODULE Library; // rax
  HMODULE v20; // rbx
  FARPROC ProcAddress; // rax
  __int64 (__fastcall *v22)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD); // r14
  unsigned __int16 *v23; // rdi
  unsigned int v24; // eax
  unsigned int v25; // esi
  int v26; // eax
  unsigned int v27; // edi
  const unsigned __int16 *v28; // rdx
  int v29; // eax
  void *v30; // rsi
  void *v31; // r14
  unsigned __int16 **v32; // r8
  __int128 Buffer; // [rsp+30h] [rbp-30h] BYREF
  int v34; // [rsp+40h] [rbp-20h]
  void *Block[2]; // [rsp+48h] [rbp-18h] BYREF
  int v36; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  _RTL_SRWLOCK *NewElement; // [rsp+90h] [rbp+30h] BYREF
  size_t Size; // [rsp+A0h] [rbp+40h] BYREF
  void (__cdecl *v40)(PRTL_SRWLOCK); // [rsp+A8h] [rbp+48h] BYREF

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
  RtlAcquireSRWLockShared(&stru_1803485F0);
  if ( qword_1803485F8 )
  {
    Buffer = (unsigned __int64)Common::StateSeparation::AppModelDeploymentNotifications;
    v7 = RtlLookupElementGenericTableAvl(qword_1803485F8, &Buffer);
    if ( v7 )
    {
      v9 = (Common *)*((_QWORD *)v7 + 1);
      if ( v9 )
      {
        v10 = Common::CopyStringToOutput(v9, (unsigned __int16 *)a2, v8);
        IsStateSeparationEnabled = v10;
        if ( v10 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x109,
            (__int64)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
            (const char *)(unsigned int)v10);
          v11 = RtlReleaseSRWLockShared;
LABEL_13:
          Size = (size_t)v11;
          NewElement = &stru_1803485F0;
          wistd::__invoke<void (*)(_RTL_SRWLOCK *),_RTL_SRWLOCK * &>(
            (__int64 (__fastcall **)(_QWORD))&Size,
            &NewElement);
          return (unsigned int)IsStateSeparationEnabled;
        }
        v12 = RtlReleaseSRWLockShared;
LABEL_15:
        Size = (size_t)v12;
        p_Size = &Size;
LABEL_16:
        NewElement = &stru_1803485F0;
        wistd::__invoke<void (*)(_RTL_SRWLOCK *),_RTL_SRWLOCK * &>((__int64 (__fastcall **)(_QWORD))p_Size, &NewElement);
        return 0LL;
      }
    }
  }
  Size = (size_t)RtlReleaseSRWLockShared;
  NewElement = &stru_1803485F0;
  wistd::__invoke<void (*)(_RTL_SRWLOCK *),_RTL_SRWLOCK * &>((__int64 (__fastcall **)(_QWORD))&Size, &NewElement);
  RtlAcquireSRWLockExclusive(&stru_1803485F0);
  v14 = qword_1803485F8;
  if ( !qword_1803485F8 )
  {
    v14 = (PRTL_AVL_TABLE)operator new(0x78uLL);
    v14[1].BalancedRoot.Parent = (_RTL_BALANCED_LINKS *)Common::DeallocateArray<unsigned short const *>;
    v14[1].BalancedRoot.LeftChild = (_RTL_BALANCED_LINKS *)Common::DeallocateArray<unsigned short const *>;
    RtlInitializeGenericTableAvl(
      v14,
      (PRTL_AVL_COMPARE_ROUTINE)Common::GenericMapCaseInsensitiveCompare,
      (PRTL_AVL_ALLOCATE_ROUTINE)Common::GenericMap<unsigned short const *,unsigned short const *>::GenericMapAllocate,
      (PRTL_AVL_FREE_ROUTINE)Common::GenericMap<unsigned short const *,unsigned short const *>::GenericMapFree,
      0LL);
    qword_1803485F8 = v14;
  }
  Buffer = (unsigned __int64)Common::StateSeparation::AppModelDeploymentNotifications;
  v15 = RtlLookupElementGenericTableAvl(v14, &Buffer);
  if ( v15 )
  {
    v17 = (Common *)*((_QWORD *)v15 + 1);
    if ( v17 )
    {
      v18 = Common::CopyStringToOutput(v17, (unsigned __int16 *)a2, v16);
      IsStateSeparationEnabled = v18;
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x118,
          (__int64)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
          (const char *)(unsigned int)v18);
        v11 = RtlReleaseSRWLockExclusive;
        goto LABEL_13;
      }
      v12 = RtlReleaseSRWLockExclusive;
      goto LABEL_15;
    }
  }
  Library = LoadLibraryExW_0(L"kernelbase.dll", 0LL, 0x800u);
  v20 = Library;
  if ( !Library )
  {
LABEL_60:
    Size = (size_t)RtlReleaseSRWLockExclusive;
    NewElement = &stru_1803485F0;
    wistd::__invoke<void (*)(_RTL_SRWLOCK *),_RTL_SRWLOCK * &>((__int64 (__fastcall **)(_QWORD))&Size, &NewElement);
    IsStateSeparationEnabled = Common::CopyStringToOutput(
                                 (Common *)L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersi"
                                            "on\\AppModel\\Deployment",
                                 (unsigned __int16 *)a2,
                                 v32);
    if ( IsStateSeparationEnabled < 0 )
    {
      v5 = 332LL;
      goto LABEL_3;
    }
    return 0LL;
  }
  ProcAddress = WINRT_IMPL_GetProcAddress(Library, "GetPersistedRegistryLocationW");
  v22 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))ProcAddress;
  if ( !ProcAddress )
  {
    if ( v20 )
      WINRT_IMPL_FreeLibrary(v20);
    goto LABEL_60;
  }
  v23 = 0LL;
  LODWORD(Size) = 0;
  v24 = ((__int64 (__fastcall *)(unsigned __int16 *const, const wchar_t *, _QWORD, _QWORD, size_t *))ProcAddress)(
          Common::StateSeparation::AppModelDeploymentNotifications,
          L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\Deployment",
          0LL,
          0LL,
          &Size);
  if ( v24 == 234 )
  {
    v23 = (unsigned __int16 *)operator new((unsigned int)Size);
    operator delete(0LL);
    v24 = v22(
            Common::StateSeparation::AppModelDeploymentNotifications,
            L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\Deployment",
            v23,
            (unsigned int)Size,
            &Size);
  }
  if ( !v24 )
  {
    v34 = 0;
    *a2 = v23;
    Buffer = 0LL;
    v26 = Common::StringBuffer::SetValueFromString(
            (Common::StringBuffer *)&Buffer,
            Common::StateSeparation::AppModelDeploymentNotifications);
    v27 = v26;
    if ( v26 >= 0 )
    {
      v28 = *a2;
      v36 = 0;
      *(_OWORD *)Block = 0LL;
      v29 = Common::StringBuffer::SetValueFromString((Common::StringBuffer *)Block, v28);
      v27 = v29;
      if ( v29 >= 0 )
      {
        v30 = (void *)*((_QWORD *)&Buffer + 1);
        v31 = Block[1];
        *(_QWORD *)&Buffer = *((_QWORD *)&Buffer + 1);
        *((void **)&Buffer + 1) = Block[1];
        if ( RtlInsertElementGenericTableAvl(qword_1803485F8, &Buffer, 0x10u, (PBOOLEAN)&NewElement) )
        {
          if ( (_BYTE)NewElement )
          {
            operator delete(0LL);
            if ( v20 )
              WINRT_IMPL_FreeLibrary(v20);
            p_Size = (size_t *)&v40;
            v40 = RtlReleaseSRWLockExclusive;
            goto LABEL_16;
          }
          v27 = -2147024198;
        }
        else
        {
          v27 = -2147024882;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x142,
          (__int64)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
          (const char *)v27);
        if ( v31 )
          operator delete[](v31);
        if ( v30 )
          operator delete[](v30);
        operator delete(0LL);
        if ( v20 )
          WINRT_IMPL_FreeLibrary(v20);
        v40 = RtlReleaseSRWLockExclusive;
        goto LABEL_40;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x141,
        (__int64)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
        (const char *)(unsigned int)v29);
      if ( Block[1] )
        operator delete[](Block[1]);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x13F,
        (__int64)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
        (const char *)(unsigned int)v26);
    }
    if ( *((_QWORD *)&Buffer + 1) )
      operator delete[](*((void **)&Buffer + 1));
    operator delete(0LL);
    if ( v20 )
      WINRT_IMPL_FreeLibrary(v20);
    v40 = RtlReleaseSRWLockExclusive;
LABEL_40:
    NewElement = &stru_1803485F0;
    wistd::__invoke<void (*)(_RTL_SRWLOCK *),_RTL_SRWLOCK * &>((__int64 (__fastcall **)(_QWORD))&v40, &NewElement);
    return v27;
  }
  v25 = wil::details::in1diag3::Return_Win32(
          retaddr,
          314LL,
          (__int64)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
          (const char *)v24);
  operator delete(v23);
  if ( v20 )
    WINRT_IMPL_FreeLibrary(v20);
  v40 = RtlReleaseSRWLockExclusive;
  NewElement = &stru_1803485F0;
  wistd::__invoke<void (*)(_RTL_SRWLOCK *),_RTL_SRWLOCK * &>((__int64 (__fastcall **)(_QWORD))&v40, &NewElement);
  return v25;
}
