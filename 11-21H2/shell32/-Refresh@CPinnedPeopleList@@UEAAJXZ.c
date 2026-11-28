/*
 * XREFs of ?Refresh@CPinnedPeopleList@@UEAAJXZ @ 0x180398F60
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18007230C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180109848 (__report_rangecheckfailure.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _alloca_probe @ 0x180134690 (_alloca_probe.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x1802ED8B4 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ?_ReleaseAllContacts@CPinnedPeopleList@@IEAAJXZ @ 0x180399B84 (-_ReleaseAllContacts@CPinnedPeopleList@@IEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPinnedPeopleList::Refresh(CPinnedPeopleList *this)
{
  unsigned int v2; // ebx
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
  __int64 v14; // r8
  __int64 v15; // rdx
  int v16; // eax
  unsigned int v17; // r15d
  _QWORD *v18; // rdx
  __int64 v19; // [rsp+40h] [rbp-C0h]
  __int64 v20; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v21; // [rsp+50h] [rbp-B0h]
  __int64 v22; // [rsp+58h] [rbp-A8h]
  unsigned __int16 v23[1024]; // [rsp+60h] [rbp-A0h] BYREF
  int v24[512]; // [rsp+860h] [rbp+760h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1098h] [rbp+F98h]

  v2 = CPinnedPeopleList::_ReleaseAllContacts(this);
  if ( (v2 & 0x80000000) == 0 )
  {
    if ( (*(int (__fastcall **)(_QWORD, __int64, const WCHAR *, const wchar_t *, int *, int))(**((_QWORD **)this + 6)
                                                                                            + 24LL))(
           *((_QWORD *)this + 6),
           -2147483647LL,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Taskband",
           L"Contacts",
           v24,
           1024) >= 0 )
    {
      memset_0(v23, 0, sizeof(v23));
      v5 = 0;
      v6 = 0LL;
      v7 = 0LL;
      v8 = (unsigned __int16 *)v24 + 1;
      do
      {
        v9 = *((_WORD *)v24 + v6);
        if ( v9 == 92 )
        {
          if ( v5 == 1023 || (v10 = *v8, *v8 != 59) && v10 != 92 )
          {
            v2 = -2147418113;
            v3 = 374LL;
            goto LABEL_3;
          }
          v23[v7++] = v10;
          v6 += 2LL;
          v8 += 2;
          v11 = 2;
        }
        else
        {
          if ( v9 == 59 || !v9 )
          {
            if ( v7 > 0 )
            {
              v12 = v7;
              if ( v12 >= 1024 )
                _report_rangecheckfailure();
              v23[v12] = 0;
              v20 = 0LL;
              v21 = 0LL;
              v22 = 0LL;
              v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                      (__int64)&v20,
                      v23,
                      0xFFFFFFFFFFFFFFFFuLL);
              v2 = v13;
              if ( v13 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x187,
                  (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
                  (const char *)(unsigned int)v13);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
                return v2;
              }
              v14 = v20;
              v19 = v20;
              v20 = 0LL;
              v22 = 0LL;
              v21 = 0LL;
              v15 = *((_QWORD *)this + 3);
              if ( v15 == *((_QWORD *)this + 5) )
              {
                v16 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                        (__int64)this + 16,
                        v15 + 1);
                v17 = v16;
                if ( v16 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x188,
                    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
                    (const char *)(unsigned int)v16);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
                  return v17;
                }
                v14 = v19;
              }
              v18 = (_QWORD *)(*((_QWORD *)this + 2) + 8 * (*((_QWORD *)this + 3))++);
              if ( v18 )
                *v18 = v14;
              v7 = 0LL;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
            }
            if ( !v9 )
              return 0LL;
            ++v6;
            ++v8;
          }
          else
          {
            ++v6;
            ++v8;
            v23[v7++] = v9;
          }
          v11 = 1;
        }
        v5 += v11;
      }
      while ( v5 < 0x400 );
    }
    return 0LL;
  }
  else
  {
    v3 = 350LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
      (const char *)v2);
    return v2;
  }
}
