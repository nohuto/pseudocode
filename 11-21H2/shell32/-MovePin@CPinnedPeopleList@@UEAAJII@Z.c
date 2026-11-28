/*
 * XREFs of ?MovePin@CPinnedPeopleList@@UEAAJII@Z @ 0x180398AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18007230C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$_InsertAt@$$QEAPEAG@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VNativeStringComparer@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ$$QEAPEAG_K@Z @ 0x1803976DC (--$_InsertAt@$$QEAPEAG@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VNativeStringCo.c)
 *     ?IsEnabled@CommonPeopleTelemetry@@SA_NE_K@Z @ 0x1803989F0 (-IsEnabled@CommonPeopleTelemetry@@SA_NE_K@Z.c)
 *     ?RearrangePin_@CommonPeopleTelemetry@@QEAAXIII@Z @ 0x180398E78 (-RearrangePin_@CommonPeopleTelemetry@@QEAAXIII@Z.c)
 *     ?_NotifyListenersOfPinMoved@CPinnedPeopleList@@IEAAXII@Z @ 0x180399968 (-_NotifyListenersOfPinMoved@CPinnedPeopleList@@IEAAXII@Z.c)
 *     ?_ReleaseContact@CPinnedPeopleList@@IEAAJH@Z @ 0x180399BE0 (-_ReleaseContact@CPinnedPeopleList@@IEAAJH@Z.c)
 *     ?_StoreList@CPinnedPeopleList@@IEAAJXZ @ 0x180399C74 (-_StoreList@CPinnedPeopleList@@IEAAJXZ.c)
 *     ?get@?$static_lazy@VCommonPeopleTelemetry@@@details@wil@@QEAAPEAVCommonPeopleTelemetry@@P6AXXZ@Z @ 0x180399E6C (-get@-$static_lazy@VCommonPeopleTelemetry@@@details@wil@@QEAAPEAVCommonPeopleTelemetry@@P6AXXZ@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CPinnedPeopleList::MovePin(CPinnedPeopleList *this, unsigned int a2, unsigned int a3)
{
  unsigned __int64 v3; // r14
  unsigned __int64 v4; // rdi
  int v6; // eax
  unsigned int v7; // ebx
  int inserted; // eax
  __int64 v9; // rdx
  __int64 v10; // rax
  CPinnedPeopleList *v11; // rcx
  unsigned int v12; // ebx
  __int64 v13; // rcx
  __int64 v14; // rcx
  CommonPeopleTelemetry *v15; // rcx
  _QWORD v17[2]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v18; // [rsp+30h] [rbp-20h] BYREF
  __int64 v19; // [rsp+38h] [rbp-18h]
  __int64 v20; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]

  v3 = a3;
  v4 = a2;
  EnterCriticalSection(&CPinnedPeopleList::s_registryLock);
  v17[1] = &CPinnedPeopleList::s_registryLock;
  v6 = (*(__int64 (__fastcall **)(CPinnedPeopleList *))(*(_QWORD *)this + 96LL))(this);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE3,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
      (const char *)(unsigned int)v6);
LABEL_20:
    LeaveCriticalSection(&CPinnedPeopleList::s_registryLock);
    return v7;
  }
  if ( (_DWORD)v4 == (_DWORD)v3 )
  {
    v7 = 0;
    goto LABEL_20;
  }
  if ( v4 >= *((_QWORD *)this + 3) || v3 >= *((_QWORD *)this + 3) )
  {
    v7 = -2147316575;
    goto LABEL_20;
  }
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  inserted = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)&v18,
               *(const unsigned __int16 **)(*((_QWORD *)this + 2) + 8 * v4),
               0xFFFFFFFFFFFFFFFFuLL);
  v7 = inserted;
  if ( inserted < 0 )
  {
    v9 = 240LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
      (const char *)(unsigned int)inserted);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
    goto LABEL_20;
  }
  inserted = CPinnedPeopleList::_ReleaseContact(this, v4);
  v7 = inserted;
  if ( inserted < 0 )
  {
    v9 = 241LL;
    goto LABEL_15;
  }
  v10 = v18;
  v18 = 0LL;
  v20 = 0LL;
  v19 = 0LL;
  v17[0] = v10;
  inserted = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,NativeStringComparer,CSimpleArrayStandardMergeHelper<unsigned short *>>::_InsertAt<unsigned short * &&>(
               (__int64 *)this + 2,
               v17,
               v3);
  v7 = inserted;
  if ( inserted < 0 )
  {
    v9 = 246LL;
    goto LABEL_15;
  }
  inserted = CPinnedPeopleList::_StoreList(this);
  v7 = inserted;
  if ( inserted < 0 )
  {
    v9 = 248LL;
    goto LABEL_15;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
  LeaveCriticalSection(&CPinnedPeopleList::s_registryLock);
  CPinnedPeopleList::_NotifyListenersOfPinMoved(v11, v4, v3);
  v12 = *((_DWORD *)this + 6);
  if ( CommonPeopleTelemetry::IsEnabled(v13) )
  {
    wil::details::static_lazy<CommonPeopleTelemetry>::get(
      v14,
      _lambda_44e945012bab8f6b706c51efd447e7a2_::_lambda_invoker_cdecl_);
    CommonPeopleTelemetry::RearrangePin_(v15, v4, v3, v12);
  }
  return 0LL;
}
