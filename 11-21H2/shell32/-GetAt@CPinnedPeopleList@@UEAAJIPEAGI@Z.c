/*
 * XREFs of ?GetAt@CPinnedPeopleList@@UEAAJIPEAGI@Z @ 0x180398520
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18007230C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CPinnedPeopleList::GetAt(CPinnedPeopleList *this, unsigned int a2, char *a3, unsigned int a4)
{
  __int64 v4; // r14
  unsigned __int64 v6; // rsi
  int v8; // eax
  int v9; // ebx
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  int v12; // eax
  unsigned __int16 *v14[3]; // [rsp+28h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v4 = a4;
  v6 = a2;
  EnterCriticalSection(&CPinnedPeopleList::s_registryLock);
  v8 = (*(__int64 (__fastcall **)(CPinnedPeopleList *))(*(_QWORD *)this + 96LL))(this);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = (unsigned int)v8;
    v11 = 208LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
      (const char *)v10);
    goto LABEL_9;
  }
  v9 = -2147316575;
  if ( v6 >= *((_QWORD *)this + 3) )
    goto LABEL_7;
  memset(v14, 0, sizeof(v14));
  v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)v14,
          *(const unsigned __int16 **)(*((_QWORD *)this + 2) + 8 * v6),
          0xFFFFFFFFFFFFFFFFuLL);
  v9 = v12;
  if ( v12 >= 0 )
  {
    v9 = StringCchCopyW(a3, v4, (char *)v14[0]);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
    if ( v9 >= 0 )
      goto LABEL_9;
LABEL_7:
    v10 = (unsigned int)v9;
    v11 = 219LL;
    goto LABEL_8;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xD7,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
    (const char *)(unsigned int)v12);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
LABEL_9:
  LeaveCriticalSection(&CPinnedPeopleList::s_registryLock);
  return (unsigned int)v9;
}
