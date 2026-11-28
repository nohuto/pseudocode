/*
 * XREFs of ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x18000F6BC
 * Callers:
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEAPEAG@Z @ 0x18000F364 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 *     ?OpenAppxKey@StateChangeNotification@@CAJPEAPEAUHKEY__@@@Z @ 0x1800A75C4 (-OpenAppxKey@StateChangeNotification@@CAJPEAPEAUHKEY__@@@Z.c)
 *     ?IncrementStatusVersion@Internal@ARI@@YAJXZ @ 0x1800A991C (-IncrementStatusVersion@Internal@ARI@@YAJXZ.c)
 * Callees:
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18000EB5C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?CopyStringToOutput@Common@@YAJPEBGPEAPEAG@Z @ 0x18000F734 (-CopyStringToOutput@Common@@YAJPEBGPEAPEAG@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18000F9FC (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     GetProcAddress @ 0x180011E40 (GetProcAddress.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180012D84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z @ 0x180026850 (-SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z.c)
 *     ?GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z @ 0x18002B300 (-GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z.c)
 *     LoadLibraryExW @ 0x18002B5E0 (LoadLibraryExW.c)
 *     FreeLibrary @ 0x18003E770 (FreeLibrary.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x180041E0C (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?RtlAcquireSRWLockShared@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x180076410 (-RtlAcquireSRWLockShared@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800889C4 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800B6E00 (--1-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-$int.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180130C10 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-RtlRelea.c)
 *     ?CreateCacheMapIfNeeded@Common@@YAJXZ @ 0x18015BE1C (-CreateCacheMapIfNeeded@Common@@YAJXZ.c)
 */

__int64 __fastcall Common::StateSeparation::GetPersistedRegKeyPath(Common **a1, PRTL_SRWLOCK *a2)
{
  int IsStateSeparationEnabled; // ebx
  unsigned __int16 **v5; // r8
  __int64 v7; // rdx
  Common *v8; // rax
  PVOID v9; // rax
  unsigned __int16 **v10; // r8
  Common *v11; // rcx
  int v12; // eax
  Common *v13; // rcx
  __int64 v14; // rdx
  Common *v15; // rax
  PVOID v16; // rax
  unsigned __int16 **v17; // r8
  Common *v18; // rcx
  HMODULE Library; // rax
  unsigned __int16 **v20; // r8
  HMODULE v21; // rbx
  FARPROC GetPersistedRegistryLocationW; // rax
  __int64 (__fastcall *v23)(_QWORD, _QWORD, _QWORD, _QWORD); // r15
  PRTL_SRWLOCK v24; // rdi
  unsigned int v25; // eax
  Common *v26; // rdx
  int v27; // eax
  unsigned int v28; // edi
  const unsigned __int16 *v29; // rdx
  __int64 v30; // rdx
  int v31; // [rsp+20h] [rbp-39h]
  PRTL_SRWLOCK SRWLock; // [rsp+30h] [rbp-29h] BYREF
  void *Buffer; // [rsp+38h] [rbp-21h] BYREF
  __int64 v34; // [rsp+40h] [rbp-19h]
  _QWORD v35[2]; // [rsp+48h] [rbp-11h] BYREF
  __int128 v36; // [rsp+58h] [rbp-1h] BYREF
  int v37; // [rsp+68h] [rbp+Fh]
  __int128 v38; // [rsp+70h] [rbp+17h] BYREF
  int v39; // [rsp+80h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]
  PRTL_SRWLOCK v41; // [rsp+D0h] [rbp+77h] BYREF
  unsigned int v42; // [rsp+D8h] [rbp+7Fh] BYREF

  LOBYTE(v41) = 0;
  IsStateSeparationEnabled = Common::StateSeparation::GetIsStateSeparationEnabled((bool *)&v41);
  if ( IsStateSeparationEnabled < 0 )
  {
    v7 = 252LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (unsigned int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
      (const char *)(unsigned int)IsStateSeparationEnabled,
      v31);
    return (unsigned int)IsStateSeparationEnabled;
  }
  if ( !(_BYTE)v41 )
  {
    IsStateSeparationEnabled = Common::CopyStringToOutput(a1[1], (const unsigned __int16 *)a2, v5);
    if ( IsStateSeparationEnabled >= 0 )
      return 0LL;
    v7 = 256LL;
    goto LABEL_6;
  }
  wil::RtlAcquireSRWLockShared(&v41, &unk_18037A000);
  if ( Table )
  {
    v8 = *a1;
    v34 = 0LL;
    Buffer = v8;
    v9 = RtlLookupElementGenericTableAvl(Table, &Buffer);
    if ( v9 )
    {
      v11 = (Common *)*((_QWORD *)v9 + 1);
      if ( v11 )
      {
        v12 = Common::CopyStringToOutput(v11, (const unsigned __int16 *)a2, v10);
        IsStateSeparationEnabled = v12;
        if ( v12 >= 0 )
        {
          if ( v41 )
            RtlReleaseSRWLockShared(v41);
          return 0LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x109,
          (unsigned int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
          (const char *)(unsigned int)v12,
          v31);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v41);
        return (unsigned int)IsStateSeparationEnabled;
      }
    }
  }
  if ( v41 )
    RtlReleaseSRWLockShared(v41);
  wil::AcquireSRWLockExclusive(&SRWLock, &unk_18037A000);
  IsStateSeparationEnabled = Common::CreateCacheMapIfNeeded(v13);
  if ( IsStateSeparationEnabled < 0 )
  {
    v14 = 272LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (unsigned int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
      (const char *)(unsigned int)IsStateSeparationEnabled,
      v31);
    goto LABEL_22;
  }
  v15 = *a1;
  v34 = 0LL;
  Buffer = v15;
  v16 = RtlLookupElementGenericTableAvl(Table, &Buffer);
  if ( v16 )
  {
    v18 = (Common *)*((_QWORD *)v16 + 1);
    if ( v18 )
    {
      IsStateSeparationEnabled = Common::CopyStringToOutput(v18, (const unsigned __int16 *)a2, v17);
      if ( IsStateSeparationEnabled < 0 )
      {
        v14 = 280LL;
        goto LABEL_20;
      }
LABEL_50:
      if ( SRWLock )
        RtlReleaseSRWLockExclusive(SRWLock);
      return 0LL;
    }
  }
  Library = LoadLibraryExW(L"kernelbase.dll", 0LL, 0x800u);
  Buffer = Library;
  v21 = Library;
  if ( !Library
    || (GetPersistedRegistryLocationW = GetProcAddress(Library, "GetPersistedRegistryLocationW"),
        (v23 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))GetPersistedRegistryLocationW) == 0LL) )
  {
    if ( v21 )
      FreeLibrary(v21);
    if ( SRWLock )
      RtlReleaseSRWLockExclusive(SRWLock);
    IsStateSeparationEnabled = Common::CopyStringToOutput(a1[1], (const unsigned __int16 *)a2, v20);
    if ( IsStateSeparationEnabled >= 0 )
      return 0LL;
    v7 = 332LL;
    goto LABEL_6;
  }
  v24 = 0LL;
  v42 = 0;
  v25 = ((__int64 (__fastcall *)(Common *, Common *, _QWORD, _QWORD))GetPersistedRegistryLocationW)(
          *a1,
          a1[1],
          0LL,
          0LL);
  if ( v25 == 234 )
  {
    v41 = 0LL;
    Common::GlobalHeap::Alloc((ReservedForLocalUse *)v42, (void **)&v41);
    v24 = v41;
    if ( !v41 )
    {
      v28 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x131,
        (unsigned int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
        (const char *)0x8007000ELL,
        (int)&v42);
      goto LABEL_40;
    }
    Common::GlobalHeap::Free(0LL);
    v25 = v23(*a1, a1[1], v24, v42);
  }
  if ( v25 )
  {
    IsStateSeparationEnabled = wil::details::in1diag3::Return_Win32(
                                 retaddr,
                                 (void *)0x13A,
                                 (unsigned int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
                                 (const char *)v25,
                                 (unsigned int)&v42);
    Common::GlobalHeap::Free(v24);
    wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>(&Buffer);
LABEL_22:
    if ( SRWLock )
      RtlReleaseSRWLockExclusive(SRWLock);
    return (unsigned int)IsStateSeparationEnabled;
  }
  v37 = 0;
  *a2 = v24;
  v26 = *a1;
  v36 = 0LL;
  v27 = Common::StringBuffer::SetValueFromString((Common::StringBuffer *)&v36, (const unsigned __int16 *)v26);
  v28 = v27;
  if ( v27 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x13F,
      (unsigned int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
      (const char *)(unsigned int)v27,
      (int)&v42);
  }
  else
  {
    v29 = (const unsigned __int16 *)*a2;
    v39 = 0;
    v38 = 0LL;
    v28 = Common::StringBuffer::SetValueFromString((Common::StringBuffer *)&v38, v29);
    if ( (v28 & 0x80000000) == 0 )
    {
      v35[0] = *((_QWORD *)&v36 + 1);
      v35[1] = *((_QWORD *)&v38 + 1);
      if ( RtlInsertElementGenericTableAvl(Table, v35, 0x10u, (PBOOLEAN)&v41) )
      {
        v28 = (_BYTE)v41 == 0 ? 0x800702BA : 0;
        if ( (_BYTE)v41 )
        {
          Common::GlobalHeap::Free(0LL);
          if ( v21 )
            FreeLibrary(v21);
          goto LABEL_50;
        }
      }
      else
      {
        v28 = -2147024882;
      }
      v30 = 322LL;
    }
    else
    {
      v30 = 321LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v30,
      (unsigned int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
      (const char *)v28,
      (int)&v42);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v38);
  }
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v36);
LABEL_40:
  Common::GlobalHeap::Free(0LL);
  wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>(&Buffer);
  if ( SRWLock )
    RtlReleaseSRWLockExclusive(SRWLock);
  return v28;
}
