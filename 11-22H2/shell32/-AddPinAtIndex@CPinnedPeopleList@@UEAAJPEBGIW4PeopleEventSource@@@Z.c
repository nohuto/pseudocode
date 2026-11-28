/*
 * XREFs of ?AddPinAtIndex@CPinnedPeopleList@@UEAAJPEBGIW4PeopleEventSource@@@Z @ 0x180419100
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800B5814 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBE90 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x1801AF0FC (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ??$_InsertAt@$$QEAPEAG@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VNativeStringComparer@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ$$QEAPEAG_K@Z @ 0x180418708 (--$_InsertAt@$$QEAPEAG@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VNativeStringCo.c)
 *     ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180418D34 (--1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?ContactPinned_@CommonPeopleTelemetry@@QEAAXW4PeopleEventSource@@I@Z @ 0x180419428 (-ContactPinned_@CommonPeopleTelemetry@@QEAAXW4PeopleEventSource@@I@Z.c)
 *     ?IsEnabled@CommonPeopleTelemetry@@SA_NE_K@Z @ 0x180419B90 (-IsEnabled@CommonPeopleTelemetry@@SA_NE_K@Z.c)
 *     ?PinnedPeopleStorageCapExceeded@CommonPeopleTelemetry@@SAXXZ @ 0x180419EF8 (-PinnedPeopleStorageCapExceeded@CommonPeopleTelemetry@@SAXXZ.c)
 *     ?_IndexOf@CPinnedPeopleList@@IEAAHPEBG@Z @ 0x18041AA64 (-_IndexOf@CPinnedPeopleList@@IEAAHPEBG@Z.c)
 *     ?_NotifyListenersOfPinAdded@CPinnedPeopleList@@IEAAXPEBGI@Z @ 0x18041AADC (-_NotifyListenersOfPinAdded@CPinnedPeopleList@@IEAAXPEBGI@Z.c)
 *     ?_ReleaseContact@CPinnedPeopleList@@IEAAJH@Z @ 0x18041AE20 (-_ReleaseContact@CPinnedPeopleList@@IEAAJH@Z.c)
 *     ?_StoreList@CPinnedPeopleList@@IEAAJXZ @ 0x18041AEAC (-_StoreList@CPinnedPeopleList@@IEAAJXZ.c)
 *     ?get@?$static_lazy@VCommonPeopleTelemetry@@@details@wil@@QEAAPEAVCommonPeopleTelemetry@@P6AXXZ@Z @ 0x18041B0AC (-get@-$static_lazy@VCommonPeopleTelemetry@@@details@wil@@QEAAPEAVCommonPeopleTelemetry@@P6AXXZ@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CPinnedPeopleList::AddPinAtIndex(
        CPinnedPeopleList *a1,
        const unsigned __int16 *a2,
        unsigned int a3,
        unsigned int a4)
{
  unsigned __int64 v5; // r14
  int v8; // eax
  int v9; // ebx
  int v10; // eax
  __int64 v11; // r12
  __int64 v12; // rdx
  __int64 v13; // rdx
  _QWORD *v14; // rax
  __int64 v15; // rax
  int inserted; // eax
  int v18; // eax
  unsigned int v19; // esi
  unsigned __int64 v20; // rdx
  CPinnedPeopleList *v21; // rcx
  unsigned int v22; // edi
  __int64 v23; // rcx
  __int64 v24; // rcx
  _RTL_CRITICAL_SECTION *v25; // [rsp+20h] [rbp-38h] BYREF
  __int64 v26; // [rsp+28h] [rbp-30h] BYREF
  __int64 v27; // [rsp+30h] [rbp-28h] BYREF
  __int64 v28; // [rsp+38h] [rbp-20h]
  __int64 v29; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+40h]

  v5 = a3;
  EnterCriticalSection(&CPinnedPeopleList::s_registryLock);
  v25 = &CPinnedPeopleList::s_registryLock;
  v8 = (*(__int64 (__fastcall **)(CPinnedPeopleList *))(*(_QWORD *)a1 + 96LL))(a1);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6F,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
      (const char *)(unsigned int)v8);
LABEL_17:
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection(&v25);
    return (unsigned int)v9;
  }
  if ( (unsigned int)CPinnedPeopleList::_IndexOf(a1, a2) != -1 )
  {
    v9 = -2147317562;
    goto LABEL_17;
  }
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)&v27,
          a2,
          0xFFFFFFFFFFFFFFFFuLL);
  v9 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x77,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
      (const char *)(unsigned int)v10);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
    goto LABEL_17;
  }
  if ( (_DWORD)v5 == *((_DWORD *)a1 + 6) )
  {
    v11 = v27;
    v27 = 0LL;
    v29 = 0LL;
    v28 = 0LL;
    v9 = 0;
    v12 = *((_QWORD *)a1 + 3);
    if ( v12 == *((_QWORD *)a1 + 5) )
    {
      v9 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
             (__int64)a1 + 16,
             v12 + 1);
      if ( v9 < 0 )
      {
LABEL_12:
        if ( v9 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x7B,
            (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
            (const char *)(unsigned int)v9);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
          goto LABEL_17;
        }
        goto LABEL_19;
      }
    }
    v13 = *((_QWORD *)a1 + 3);
    *((_QWORD *)a1 + 3) = v13 + 1;
    v14 = (_QWORD *)(*((_QWORD *)a1 + 2) + 8 * v13);
    if ( v14 )
    {
      *v14 = v11;
      goto LABEL_12;
    }
  }
  else
  {
    if ( (unsigned int)v5 >= *((_DWORD *)a1 + 6) )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection(&v25);
      return 2147483659LL;
    }
    v15 = v27;
    v27 = 0LL;
    v29 = 0LL;
    v28 = 0LL;
    v26 = v15;
    inserted = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,NativeStringComparer,CSimpleArrayStandardMergeHelper<unsigned short *>>::_InsertAt<unsigned short * &&>(
                 (_QWORD *)a1 + 2,
                 &v26,
                 v5);
    v9 = inserted;
    if ( inserted < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7F,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
        (const char *)(unsigned int)inserted);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
      goto LABEL_17;
    }
  }
LABEL_19:
  v9 = CPinnedPeopleList::_StoreList(a1);
  if ( v9 != -2147024882
    || (CommonPeopleTelemetry::PinnedPeopleStorageCapExceeded(),
        v18 = CPinnedPeopleList::_ReleaseContact(a1, v5),
        v19 = v18,
        v18 >= 0) )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
    LeaveCriticalSection(&CPinnedPeopleList::s_registryLock);
    if ( v9 >= 0 )
      CPinnedPeopleList::_NotifyListenersOfPinAdded(v21, a2, v5);
    v22 = *((_DWORD *)a1 + 6);
    if ( CommonPeopleTelemetry::IsEnabled((unsigned __int8)v21, v20) )
    {
      wil::details::static_lazy<CommonPeopleTelemetry>::get(
        v23,
        _lambda_44e945012bab8f6b706c51efd447e7a2_::_lambda_invoker_cdecl_);
      CommonPeopleTelemetry::ContactPinned_(v24, a4, v22);
    }
    return (unsigned int)v9;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x8D,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
    (const char *)(unsigned int)v18);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
  LeaveCriticalSection(&CPinnedPeopleList::s_registryLock);
  return v19;
}
