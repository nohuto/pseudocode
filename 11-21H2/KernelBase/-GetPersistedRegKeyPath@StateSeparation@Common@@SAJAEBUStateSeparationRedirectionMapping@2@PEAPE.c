/*
 * XREFs of ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x18001AFA8
 * Callers:
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEAPEAG@Z @ 0x18001B074 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMa_ea_18001B074.c)
 *     ?OpenAppxKey@StateChangeNotification@@CAJPEAPEAUHKEY__@@@Z @ 0x18011B2F0 (-OpenAppxKey@StateChangeNotification@@CAJPEAPEAUHKEY__@@@Z.c)
 *     ?IncrementStatusVersion@Internal@ARI@@YAJXZ @ 0x18012CB38 (-IncrementStatusVersion@Internal@ARI@@YAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18001701C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019680 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180019B38 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?CopyStringToOutput@Common@@YAJPEBGPEAPEAG@Z @ 0x18001B018 (-CopyStringToOutput@Common@@YAJPEBGPEAPEAG@Z.c)
 *     ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z @ 0x18001DC38 (-SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z.c)
 *     ?GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z @ 0x18001DEC0 (-GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18001DFAC (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-RtlReleaseSRWLockShared@.c)
 *     ?RtlAcquireSRWLockShared@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18001DFD0 (-RtlAcquireSRWLockShared@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     LoadLibraryExW @ 0x180043330 (LoadLibraryExW.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800833E0 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-RtlReleaseSRWLockExclusi.c)
 *     ?RtlAcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x180084954 (-RtlAcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_R.c)
 *     FreeLibrary @ 0x18008A140 (FreeLibrary.c)
 *     GetProcAddress @ 0x18008EA30 (GetProcAddress.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800C6360 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CreateCacheMapIfNeeded@Common@@YAJXZ @ 0x18012D92C (-CreateCacheMapIfNeeded@Common@@YAJXZ.c)
 */

__int64 __fastcall Common::StateSeparation::GetPersistedRegKeyPath(Common **a1, unsigned __int16 **a2)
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
  int CacheMapIfNeeded; // eax
  unsigned int v15; // esi
  __int64 v16; // rdx
  Common *v17; // rax
  PVOID v18; // rax
  unsigned __int16 **v19; // r8
  Common *v20; // rcx
  HMODULE Library; // rax
  HMODULE v22; // rbx
  FARPROC GetPersistedRegistryLocationW; // rax
  __int64 (__fastcall *v24)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD); // rsi
  void *v25; // rdi
  unsigned int v26; // eax
  Common *v27; // rdx
  int v28; // eax
  PVOID v29; // r14
  const unsigned __int16 *v30; // rdx
  int v31; // eax
  void *v32; // r15
  unsigned __int64 v33; // r9
  __int64 v34; // rdx
  unsigned __int16 **v35; // r8
  _QWORD Buffer[2]; // [rsp+30h] [rbp-40h] BYREF
  PVOID P[2]; // [rsp+40h] [rbp-30h] BYREF
  int v38; // [rsp+50h] [rbp-20h]
  __int128 v39; // [rsp+58h] [rbp-18h] BYREF
  int v40; // [rsp+68h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  void *NewElement; // [rsp+B0h] [rbp+40h] BYREF
  unsigned int v43; // [rsp+B8h] [rbp+48h] BYREF

  LOBYTE(NewElement) = 0;
  IsStateSeparationEnabled = Common::StateSeparation::GetIsStateSeparationEnabled((bool *)&NewElement);
  if ( IsStateSeparationEnabled < 0 )
  {
    v7 = 252LL;
    goto LABEL_6;
  }
  if ( !(_BYTE)NewElement )
  {
    IsStateSeparationEnabled = Common::CopyStringToOutput(a1[1], (const unsigned __int16 *)a2, v5);
    if ( IsStateSeparationEnabled >= 0 )
      return 0LL;
    v7 = 256LL;
    goto LABEL_6;
  }
  wil::RtlAcquireSRWLockShared(&NewElement, &unk_18033B258);
  if ( Table )
  {
    v8 = *a1;
    Buffer[1] = 0LL;
    Buffer[0] = v8;
    v9 = RtlLookupElementGenericTableAvl(Table, Buffer);
    if ( v9 )
    {
      v11 = (Common *)*((_QWORD *)v9 + 1);
      if ( v11 )
      {
        v12 = Common::CopyStringToOutput(v11, (const unsigned __int16 *)a2, v10);
        IsStateSeparationEnabled = v12;
        if ( v12 >= 0 )
          IsStateSeparationEnabled = 0;
        else
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x109,
            (int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
            (const char *)(unsigned int)v12);
        wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&NewElement);
        return (unsigned int)IsStateSeparationEnabled;
      }
    }
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&NewElement);
  wil::RtlAcquireSRWLockExclusive(Buffer, &unk_18033B258);
  CacheMapIfNeeded = Common::CreateCacheMapIfNeeded(v13);
  v15 = CacheMapIfNeeded;
  if ( CacheMapIfNeeded < 0 )
  {
    v16 = 272LL;
    goto LABEL_22;
  }
  v17 = *a1;
  P[1] = 0LL;
  P[0] = v17;
  v18 = RtlLookupElementGenericTableAvl(Table, P);
  if ( !v18 || (v20 = (Common *)*((_QWORD *)v18 + 1)) == 0LL )
  {
    Library = LoadLibraryExW(L"kernelbase.dll", 0LL, 0x800u);
    v22 = Library;
    if ( Library )
    {
      GetPersistedRegistryLocationW = GetProcAddress(Library, "GetPersistedRegistryLocationW");
      v24 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))GetPersistedRegistryLocationW;
      if ( GetPersistedRegistryLocationW )
      {
        v25 = 0LL;
        v43 = 0;
        v26 = ((__int64 (__fastcall *)(Common *, Common *, _QWORD, _QWORD, unsigned int *))GetPersistedRegistryLocationW)(
                *a1,
                a1[1],
                0LL,
                0LL,
                &v43);
        if ( v26 == 234 )
        {
          NewElement = 0LL;
          Common::GlobalHeap::Alloc((ReservedForLocalUse *)v43, &NewElement);
          if ( !NewElement )
          {
            v15 = -2147024882;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x131,
              (int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
              (const char *)0x8007000ELL);
            goto LABEL_47;
          }
          Common::GlobalHeap::Free(0LL);
          v25 = NewElement;
          v26 = v24(*a1, a1[1], NewElement, v43, &v43);
        }
        if ( v26 )
        {
          v15 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x13A,
                  (__int64)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
                  (const char *)v26);
LABEL_47:
          Common::GlobalHeap::Free(v25);
          FreeLibrary(v22);
          goto LABEL_48;
        }
        *a2 = (unsigned __int16 *)v25;
        v27 = *a1;
        v25 = 0LL;
        v38 = 0;
        *(_OWORD *)P = 0LL;
        v28 = Common::StringBuffer::SetValueFromString((Common::StringBuffer *)P, (const unsigned __int16 *)v27);
        v15 = v28;
        if ( v28 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x13F,
            (int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
            (const char *)(unsigned int)v28);
          v29 = P[1];
LABEL_45:
          if ( v29 )
            Common::GlobalHeap::Free(v29);
          goto LABEL_47;
        }
        v30 = *a2;
        v40 = 0;
        v39 = 0LL;
        v31 = Common::StringBuffer::SetValueFromString((Common::StringBuffer *)&v39, v30);
        v29 = P[1];
        v15 = v31;
        v32 = (void *)*((_QWORD *)&v39 + 1);
        if ( v31 >= 0 )
        {
          P[0] = P[1];
          P[1] = *((PVOID *)&v39 + 1);
          if ( RtlInsertElementGenericTableAvl(Table, P, 0x10u, (PBOOLEAN)&NewElement) )
          {
            if ( (_BYTE)NewElement )
            {
              v29 = 0LL;
              v32 = 0LL;
              v15 = 0;
              goto LABEL_43;
            }
            v15 = -2147024198;
          }
          else
          {
            v15 = -2147024882;
          }
          v33 = v15;
          v34 = 322LL;
        }
        else
        {
          v33 = (unsigned int)v31;
          v34 = 321LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v34,
          (int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
          (const char *)v33);
LABEL_43:
        if ( v32 )
          Common::GlobalHeap::Free(v32);
        goto LABEL_45;
      }
      FreeLibrary(v22);
    }
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(Buffer);
    IsStateSeparationEnabled = Common::CopyStringToOutput(a1[1], (const unsigned __int16 *)a2, v35);
    if ( IsStateSeparationEnabled >= 0 )
      return 0LL;
    v7 = 332LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
      (const char *)(unsigned int)IsStateSeparationEnabled);
    return (unsigned int)IsStateSeparationEnabled;
  }
  CacheMapIfNeeded = Common::CopyStringToOutput(v20, (const unsigned __int16 *)a2, v19);
  v15 = CacheMapIfNeeded;
  if ( CacheMapIfNeeded >= 0 )
  {
    v15 = 0;
    goto LABEL_48;
  }
  v16 = 280LL;
LABEL_22:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v16,
    (int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
    (const char *)(unsigned int)CacheMapIfNeeded);
LABEL_48:
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(Buffer);
  return v15;
}
