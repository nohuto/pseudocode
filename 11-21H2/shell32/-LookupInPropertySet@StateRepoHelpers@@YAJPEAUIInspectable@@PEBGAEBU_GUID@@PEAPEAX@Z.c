/*
 * XREFs of ?LookupInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18008D330
 * Callers:
 *     ?LookupStringInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z @ 0x18008C804 (-LookupStringInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??$IterateThroughOneOrMultiplePropertySets@V_lambda_9aa9af270ec096660a918104aaba8824_@@@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGAEBV_lambda_9aa9af270ec096660a918104aaba8824_@@@Z @ 0x180121AE0 (--$IterateThroughOneOrMultiplePropertySets@V_lambda_9aa9af270ec096660a918104aaba8824_@@@StateRep.c)
 *     ?GetFileTypeAssoc@StateRepositoryFileTypeAssocReader@@AEAAJPEAPEAUIInspectable@@@Z @ 0x180272838 (-GetFileTypeAssoc@StateRepositoryFileTypeAssocReader@@AEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180012DF0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800CCC10 (-InternalRelease@-$ComPtr@U-$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windo.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall StateRepoHelpers::LookupInPropertySet(
        __int64 (__fastcall ***this)(StateRepoHelpers *, GUID *, __int64 *),
        const WCHAR *a2,
        const unsigned __int16 *a3,
        const struct _GUID *a4)
{
  __int64 (__fastcall *v7)(StateRepoHelpers *, GUID *, __int64 *); // rbx
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // ebx
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, PVOID, _QWORD); // rdi
  unsigned int v15; // r8d
  HSTRING_HEADER *v16; // rax
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r9
  int v21; // edi
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r9
  HSTRING_HEADER v26; // [rsp+20h] [rbp-68h] BYREF
  const WCHAR *v27; // [rsp+40h] [rbp-48h] BYREF
  __int64 (__fastcall ***v28)(_QWORD, const unsigned __int16 *, const struct _GUID *); // [rsp+48h] [rbp-40h] BYREF
  __int64 v29; // [rsp+50h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v27 = a2;
  *(_QWORD *)&a4->Data1 = 0LL;
  v29 = 0LL;
  v7 = **this;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease(
    &v29,
    a2,
    a3,
    a4);
  v8 = v7((StateRepoHelpers *)this, &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca, &v29);
  v12 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2A,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
      (const char *)(unsigned int)v8);
  }
  else
  {
    v28 = 0LL;
    v13 = v29;
    v14 = *(__int64 (__fastcall **)(__int64, PVOID, _QWORD))(*(_QWORD *)v29 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease(
      &v28,
      v9,
      v10,
      v11);
    v16 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v26, &v27, v15);
    v17 = v14(v13, v16[1].Reserved.Reserved1, &v28);
    v21 = v17;
    if ( v17 >= 0 )
    {
      v12 = (**v28)(v28, a3, a4);
      if ( (unsigned int)(v12 + 2147467263) > 1 )
      {
        if ( v12 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x30,
            (int)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
            (const char *)(unsigned int)v12);
        else
          v12 = 0;
      }
    }
    else
    {
      v12 = -2147483637;
      if ( v17 != -2147483637 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2D,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
          (const char *)(unsigned int)v17);
        v12 = v21;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease(
      &v28,
      v18,
      v19,
      v20);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease(
    &v29,
    v22,
    v23,
    v24);
  return (unsigned int)v12;
}
