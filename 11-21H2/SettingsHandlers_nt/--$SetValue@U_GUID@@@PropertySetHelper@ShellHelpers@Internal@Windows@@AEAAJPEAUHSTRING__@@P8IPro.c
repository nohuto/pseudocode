/*
 * XREFs of ??$SetValue@U_GUID@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJU_GUID@@PEAPEAUIInspectable@@@Z1@Z @ 0x18017ECE4
 * Callers:
 *     ?Update@CLauncherUIMode@@UEAAJPEAUIUnknown@@@Z @ 0x180180DC0 (-Update@CLauncherUIMode@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180022D14 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ??$As@UIPropertyValue@Foundation@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800927B4 (--$As@UIPropertyValue@Foundation@Windows@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV-$ComPt.c)
 *     ??_9IPropertyValueStatics@Foundation@Windows@@$BKA@AA @ 0x18017F4BC (--_9IPropertyValueStatics@Foundation@Windows@@$BKA@AA.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<_GUID>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        _OWORD *a4)
{
  HRESULT v7; // eax
  int ActivationFactory; // eax
  unsigned int v9; // ebx
  __int64 v10; // rcx
  int v12; // eax
  __int64 (__fastcall ***v13)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v14; // rcx
  int v15; // eax
  __int64 v16; // rcx
  __int64 (__fastcall ***v17)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v18; // rcx
  __int64 v19; // rdi
  PVOID Reserved1; // rcx
  int v21; // eax
  int v22; // eax
  PVOID v23; // rcx
  __int64 v24; // rcx
  __int64 (__fastcall ***v25)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v26; // rcx
  PVOID v27; // rcx
  __int64 v28; // rcx
  __int64 (__fastcall ***v29)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v30; // rcx
  __int64 v31; // [rsp+30h] [rbp-50h] BYREF
  __int64 (__fastcall ***v32)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-48h] BYREF
  __int64 v33; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v34[8]; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  HSTRING string; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v31 = 0LL;
  string = 0LL;
  v7 = WindowsCreateStringReference(L"Windows.Foundation.PropertyValue", 0x20u, &hstringHeader, &string);
  if ( v7 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v7);
    JUMPOUT(0x18017F108LL);
  }
  ActivationFactory = RoGetActivationFactory(string, &GUID_629bdbc8_d932_4ff4_96b9_8d96c5c1e858, &v31);
  v9 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x50,
      (__int64)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
      (const char *)(unsigned int)ActivationFactory);
    v10 = v31;
    if ( v31 )
    {
      v31 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    return v9;
  }
  v32 = 0LL;
  *(_OWORD *)&hstringHeader.Reserved.Reserved1 = *a4;
  v12 =  Windows::Foundation::IPropertyValueStatics::`vcall'{160,{flat}}(v31, &hstringHeader, &v32);
  v9 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x52,
      (__int64)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
      (const char *)(unsigned int)v12);
    v13 = v32;
    if ( v32 )
    {
      v32 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v13)[2])(v13);
    }
    v14 = v31;
    if ( v31 )
    {
      v31 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    return v9;
  }
  v33 = 0LL;
  v15 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Foundation::IPropertyValue>(&v32, &v33);
  v9 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x54,
      (__int64)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
      (const char *)(unsigned int)v15);
    v16 = v33;
    if ( v33 )
    {
      v33 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    v17 = v32;
    if ( v32 )
    {
      v32 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v17)[2])(v17);
    }
    v18 = v31;
    if ( v31 )
    {
      v31 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
    return v9;
  }
  v19 = v33;
  Reserved1 = 0LL;
  hstringHeader.Reserved.Reserved1 = 0LL;
  if ( !*a1 )
  {
    v9 = -2147467261;
    goto LABEL_24;
  }
  v21 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, HSTRING_HEADER *))*a1)(
          *a1,
          &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca,
          &hstringHeader);
  v9 = v21;
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B,
      (__int64)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
      (const char *)(unsigned int)v21);
    Reserved1 = hstringHeader.Reserved.Reserved1;
LABEL_24:
    if ( Reserved1 )
    {
      hstringHeader.Reserved.Reserved1 = 0LL;
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)Reserved1 + 16LL))(Reserved1);
    }
    if ( (v9 & 0x80000000) != 0 )
    {
LABEL_31:
      v24 = v33;
      if ( v33 )
      {
        v33 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
      }
      v25 = v32;
      if ( v32 )
      {
        v32 = 0LL;
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v25)[2])(v25);
      }
      v26 = v31;
      if ( v31 )
      {
        v31 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
      }
      return v9;
    }
    goto LABEL_40;
  }
  v22 = (*(__int64 (__fastcall **)(PVOID, __int64, __int64, _BYTE *))(*(_QWORD *)hstringHeader.Reserved.Reserved1 + 80LL))(
          hstringHeader.Reserved.Reserved1,
          a2,
          v19,
          v34);
  v9 = v22;
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x48,
      (__int64)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
      (const char *)(unsigned int)v22);
    v23 = hstringHeader.Reserved.Reserved1;
    if ( hstringHeader.Reserved.Reserved1 )
    {
      hstringHeader.Reserved.Reserved1 = 0LL;
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v23 + 16LL))(v23);
    }
    goto LABEL_31;
  }
  v27 = hstringHeader.Reserved.Reserved1;
  if ( hstringHeader.Reserved.Reserved1 )
  {
    hstringHeader.Reserved.Reserved1 = 0LL;
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)v27 + 16LL))(v27);
  }
LABEL_40:
  v28 = v33;
  if ( v33 )
  {
    v33 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
  }
  v29 = v32;
  if ( v32 )
  {
    v32 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v29)[2])(v29);
  }
  v30 = v31;
  if ( v31 )
  {
    v31 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
  }
  return 0LL;
}
