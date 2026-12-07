/*
 * XREFs of ?GetAt@CPinnedPeopleList@@UEAAJIPEAGI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CPinnedPeopleList::GetAt(CPinnedPeopleList *this, unsigned int a2, char *a3, unsigned int a4)
{
  __int64 v4; // r14
  unsigned __int64 v6; // rsi
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // eax
  int v12[2]; // [rsp+20h] [rbp-68h] BYREF
  unsigned __int16 *v13[3]; // [rsp+28h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v4 = a4;
  v6 = a2;
  EnterCriticalSection(&CPinnedPeopleList::s_registryLock);
  *(_QWORD *)v12 = &CPinnedPeopleList::s_registryLock;
  v8 = (*(__int64 (__fastcall **)(CPinnedPeopleList *))(*(_QWORD *)this + 96LL))(this);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v9 = -2147316575;
    if ( v6 >= *((_QWORD *)this + 3) )
    {
      goto LABEL_8;
    }
    memset(v13, 0, sizeof(v13));
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v13,
            *(const unsigned __int16 **)(*((_QWORD *)this + 2) + 8 * v6),
            0xFFFFFFFFFFFFFFFFuLL);
    v9 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        215LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
        (const char *)(unsigned int)v10);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v13);
      goto LABEL_6;
    }
    v9 = StringCchCopyW(a3, v4, (char *)v13[0]);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v13);
    if ( (v9 & 0x80000000) != 0 )
    {
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        219LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
        (const char *)v9);
    }
    LeaveCriticalSection(&CPinnedPeopleList::s_registryLock);
    return v9;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    208LL,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
    (const char *)(unsigned int)v8);
LABEL_6:
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection((_RTL_CRITICAL_SECTION **)v12);
  return v9;
}
