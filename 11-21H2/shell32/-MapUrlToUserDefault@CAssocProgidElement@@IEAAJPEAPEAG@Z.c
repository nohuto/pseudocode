/*
 * XREFs of ?MapUrlToUserDefault@CAssocProgidElement@@IEAAJPEAPEAG@Z @ 0x18026E7C8
 * Callers:
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x1800129EC (-_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z.c)
 * Callees:
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAXXZ @ 0x180012564 (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitive.c)
 *     ?CreateStateRepoProgidArray@StateRepoHelpers@@YAJW4AssociationType@Launch@Internal@System@Windows@@PEBGAEAVCProgidArray@@@Z @ 0x18001269C (-CreateStateRepoProgidArray@StateRepoHelpers@@YAJW4AssociationType@Launch@Internal@System@Window.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAXXZ @ 0x180034064 (-RemoveAll@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@V-$CSimpleArrayStandardComp.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18007230C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CAssocProgidElement::MapUrlToUserDefault(CAssocProgidElement *this, unsigned __int16 **a2)
{
  int UserChoiceForUrl; // eax
  unsigned int v5; // ebx
  int StateRepoProgidArray; // eax
  __int64 v7; // rdx
  unsigned __int16 *v8; // rax
  int pvData; // [rsp+40h] [rbp-19h] BYREF
  unsigned __int16 *v11; // [rsp+48h] [rbp-11h] BYREF
  __int64 v12; // [rsp+50h] [rbp-9h]
  __int64 v13; // [rsp+58h] [rbp-1h]
  DWORD pcbData; // [rsp+60h] [rbp+7h] BYREF
  const unsigned __int16 **v15; // [rsp+68h] [rbp+Fh] BYREF
  unsigned __int64 v16; // [rsp+70h] [rbp+17h]
  __int128 v17; // [rsp+78h] [rbp+1Fh]
  char v18; // [rsp+88h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  *a2 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  pvData = 0;
  pcbData = 4;
  RegGetValueW(
    HKEY_LOCAL_MACHINE,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\WindowsSystemLauncherTestHooks",
    L"EnableAppUriUserDefaults",
    0x18u,
    0LL,
    &pvData,
    &pcbData);
  if ( pvData == 1 )
  {
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    v18 = 0;
    StateRepoProgidArray = StateRepoHelpers::CreateStateRepoProgidArray(2u, *((_QWORD *)this + 6), (CProgidArray *)&v15);
    v5 = StateRepoProgidArray;
    if ( StateRepoProgidArray < 0 )
    {
      v7 = 2366LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
        (const char *)(unsigned int)StateRepoProgidArray);
      CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll((__int64)&v15);
      CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll((__int64)&v15);
      goto LABEL_15;
    }
    if ( v16 <= 1 )
    {
      if ( v16 == 1 )
      {
        StateRepoProgidArray = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                 (__int64)&v11,
                                 *v15,
                                 0xFFFFFFFFFFFFFFFFuLL);
        v5 = StateRepoProgidArray;
        if ( StateRepoProgidArray < 0 )
        {
          v7 = 2373LL;
          goto LABEL_12;
        }
      }
    }
    else
    {
      StateRepoProgidArray = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                               (__int64)&v11,
                               L"Undecided",
                               0xFFFFFFFFFFFFFFFFuLL);
      v5 = StateRepoProgidArray;
      if ( StateRepoProgidArray < 0 )
      {
        v7 = 2369LL;
        goto LABEL_12;
      }
    }
    CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll((__int64)&v15);
    CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll((__int64)&v15);
    goto LABEL_14;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  v12 = -1LL;
  v13 = -1LL;
  UserChoiceForUrl = GetUserChoiceForUrl(*((_QWORD *)this + 6), 0LL, &v11);
  v5 = UserChoiceForUrl;
  if ( UserChoiceForUrl >= 0 )
  {
LABEL_14:
    v8 = v11;
    v11 = 0LL;
    v13 = 0LL;
    v12 = 0LL;
    *a2 = v8;
    v5 = 0;
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x939,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
    (const char *)(unsigned int)UserChoiceForUrl);
LABEL_15:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  return v5;
}
