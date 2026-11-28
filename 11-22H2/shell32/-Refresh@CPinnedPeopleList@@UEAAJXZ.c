/*
 * XREFs of ?Refresh@CPinnedPeopleList@@UEAAJXZ @ 0x18041A180
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800B5814 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBE90 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1800EEFD8 (__report_rangecheckfailure.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     _alloca_probe @ 0x180168B50 (_alloca_probe.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x1801AF0FC (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ?_ReleaseAllContacts@CPinnedPeopleList@@IEAAJXZ @ 0x18041ADC4 (-_ReleaseAllContacts@CPinnedPeopleList@@IEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPinnedPeopleList::Refresh(CPinnedPeopleList *this)
{
  CPinnedPeopleList *v1; // r15
  int v2; // ebx
  __int64 v3; // rdx
  unsigned int v5; // r12d
  __int64 v6; // rsi
  __int64 v7; // rbx
  unsigned __int16 *v8; // rdi
  unsigned __int16 v9; // r14
  unsigned __int16 v10; // ax
  int v11; // eax
  unsigned __int64 v12; // rbx
  int v13; // eax
  __int64 v14; // r13
  __int64 v15; // rdx
  __int64 v16; // rdx
  _QWORD *v17; // rax
  __int64 v19; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v20; // [rsp+50h] [rbp-B0h]
  __int64 v21; // [rsp+58h] [rbp-A8h]
  unsigned __int16 v22[1024]; // [rsp+60h] [rbp-A0h] BYREF
  int v23[512]; // [rsp+860h] [rbp+760h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1098h] [rbp+F98h]

  v1 = this;
  v2 = CPinnedPeopleList::_ReleaseAllContacts(this);
  if ( v2 >= 0 )
  {
    if ( (*(int (__fastcall **)(_QWORD, __int64, const WCHAR *, const wchar_t *, int *, int))(**((_QWORD **)v1 + 6)
                                                                                            + 24LL))(
           *((_QWORD *)v1 + 6),
           -2147483647LL,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Taskband",
           L"Contacts",
           v23,
           1024) < 0 )
      return 0LL;
    memset_0(v22, 0, sizeof(v22));
    v5 = 0;
    v6 = 0LL;
    v7 = 0LL;
    v8 = (unsigned __int16 *)v23 + 1;
    while ( 1 )
    {
      v9 = *((_WORD *)v23 + v6);
      if ( v9 != 92 )
        break;
      if ( v5 == 1023 || (v10 = *v8, *v8 != 59) && v10 != 92 )
      {
        v2 = -2147418113;
        v3 = 374LL;
        goto LABEL_3;
      }
      v22[v7++] = v10;
      v6 += 2LL;
      v8 += 2;
      v11 = 2;
LABEL_28:
      v5 += v11;
      if ( v5 >= 0x400 )
        return 0LL;
    }
    if ( v9 != 59 && v9 )
    {
      ++v6;
      ++v8;
      v22[v7++] = v9;
LABEL_27:
      v11 = 1;
      goto LABEL_28;
    }
    if ( v7 <= 0 )
    {
LABEL_25:
      if ( !v9 )
        return 0LL;
      ++v6;
      ++v8;
      goto LABEL_27;
    }
    v12 = v7;
    if ( v12 >= 1024 )
      _report_rangecheckfailure();
    v22[v12] = 0;
    v19 = 0LL;
    v20 = 0LL;
    v21 = 0LL;
    v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)&v19,
            v22,
            0xFFFFFFFFFFFFFFFFuLL);
    v2 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x187,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
        (const char *)(unsigned int)v13);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
      return (unsigned int)v2;
    }
    v14 = v19;
    v19 = 0LL;
    v21 = 0LL;
    v20 = 0LL;
    v2 = 0;
    v15 = *((_QWORD *)v1 + 3);
    if ( v15 != *((_QWORD *)v1 + 5)
      || (v2 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                 (__int64)v1 + 16,
                 v15 + 1),
          v2 >= 0) )
    {
      v16 = *((_QWORD *)v1 + 3);
      *((_QWORD *)v1 + 3) = v16 + 1;
      v17 = (_QWORD *)(*((_QWORD *)v1 + 2) + 8 * v16);
      if ( !v17 )
      {
LABEL_24:
        v7 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
        v1 = this;
        goto LABEL_25;
      }
      *v17 = v14;
    }
    if ( v2 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x188,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
        (const char *)(unsigned int)v2);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
      return (unsigned int)v2;
    }
    goto LABEL_24;
  }
  v3 = 350LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v3,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
    (const char *)(unsigned int)v2);
  return (unsigned int)v2;
}
