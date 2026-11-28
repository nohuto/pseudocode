/*
 * XREFs of ?MovePin@CPinnedPeopleList@@UEAAJII@Z @ 0x180419C90
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800B5814 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBE90 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$_InsertAt@$$QEAPEAG@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VNativeStringComparer@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ$$QEAPEAG_K@Z @ 0x180418708 (--$_InsertAt@$$QEAPEAG@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VNativeStringCo.c)
 *     ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180418D34 (--1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?IsEnabled@CommonPeopleTelemetry@@SA_NE_K@Z @ 0x180419B90 (-IsEnabled@CommonPeopleTelemetry@@SA_NE_K@Z.c)
 *     ?RearrangePin_@CommonPeopleTelemetry@@QEAAXIII@Z @ 0x18041A098 (-RearrangePin_@CommonPeopleTelemetry@@QEAAXIII@Z.c)
 *     ?_NotifyListenersOfPinMoved@CPinnedPeopleList@@IEAAXII@Z @ 0x18041ABA8 (-_NotifyListenersOfPinMoved@CPinnedPeopleList@@IEAAXII@Z.c)
 *     ?_ReleaseContact@CPinnedPeopleList@@IEAAJH@Z @ 0x18041AE20 (-_ReleaseContact@CPinnedPeopleList@@IEAAJH@Z.c)
 *     ?_StoreList@CPinnedPeopleList@@IEAAJXZ @ 0x18041AEAC (-_StoreList@CPinnedPeopleList@@IEAAJXZ.c)
 *     ?get@?$static_lazy@VCommonPeopleTelemetry@@@details@wil@@QEAAPEAVCommonPeopleTelemetry@@P6AXXZ@Z @ 0x18041B0AC (-get@-$static_lazy@VCommonPeopleTelemetry@@@details@wil@@QEAAPEAVCommonPeopleTelemetry@@P6AXXZ@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CPinnedPeopleList::MovePin(CPinnedPeopleList *this, unsigned int a2, unsigned int a3)
{
  unsigned __int64 v3; // r14
  unsigned __int64 v4; // rdi
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  int v9; // eax
  __int64 v10; // rax
  int inserted; // eax
  int v13; // eax
  CPinnedPeopleList *v14; // rcx
  unsigned int v15; // ebx
  __int64 v16; // rcx
  __int64 v17; // rcx
  CommonPeopleTelemetry *v18; // rcx
  _RTL_CRITICAL_SECTION *v19; // [rsp+20h] [rbp-30h] BYREF
  __int64 v20; // [rsp+28h] [rbp-28h] BYREF
  __int64 v21; // [rsp+30h] [rbp-20h] BYREF
  __int64 v22; // [rsp+38h] [rbp-18h]
  __int64 v23; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]

  v3 = a3;
  v4 = a2;
  EnterCriticalSection(&CPinnedPeopleList::s_registryLock);
  v19 = &CPinnedPeopleList::s_registryLock;
  v6 = (*(__int64 (__fastcall **)(CPinnedPeopleList *))(*(_QWORD *)this + 96LL))(this);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE3,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
      (const char *)(unsigned int)v6);
LABEL_13:
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection(&v19);
    return v7;
  }
  if ( (_DWORD)v4 == (_DWORD)v3 )
  {
    v7 = 0;
    goto LABEL_13;
  }
  if ( v4 >= *((_QWORD *)this + 3) || v3 >= *((_QWORD *)this + 3) )
  {
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection(&v19);
    return 2147650721LL;
  }
  else
  {
    v21 = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)&v21,
           *(const unsigned __int16 **)(*((_QWORD *)this + 2) + 8 * v4),
           0xFFFFFFFFFFFFFFFFuLL);
    v7 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF0,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
        (const char *)(unsigned int)v8);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
      goto LABEL_13;
    }
    v9 = CPinnedPeopleList::_ReleaseContact(this, v4);
    v7 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF1,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
        (const char *)(unsigned int)v9);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
      goto LABEL_13;
    }
    v10 = v21;
    v21 = 0LL;
    v23 = 0LL;
    v22 = 0LL;
    v20 = v10;
    inserted = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,NativeStringComparer,CSimpleArrayStandardMergeHelper<unsigned short *>>::_InsertAt<unsigned short * &&>(
                 (_QWORD *)this + 2,
                 &v20,
                 v3);
    v7 = inserted;
    if ( inserted < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF6,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
        (const char *)(unsigned int)inserted);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
      goto LABEL_13;
    }
    v13 = CPinnedPeopleList::_StoreList(this);
    v7 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF8,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
        (const char *)(unsigned int)v13);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
      LeaveCriticalSection(&CPinnedPeopleList::s_registryLock);
      return v7;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
    LeaveCriticalSection(&CPinnedPeopleList::s_registryLock);
    CPinnedPeopleList::_NotifyListenersOfPinMoved(v14, v4, v3);
    v15 = *((_DWORD *)this + 6);
    if ( CommonPeopleTelemetry::IsEnabled(v16) )
    {
      wil::details::static_lazy<CommonPeopleTelemetry>::get(
        v17,
        _lambda_44e945012bab8f6b706c51efd447e7a2_::_lambda_invoker_cdecl_);
      CommonPeopleTelemetry::RearrangePin_(v18, v4, v3, v15);
    }
    return 0LL;
  }
}
