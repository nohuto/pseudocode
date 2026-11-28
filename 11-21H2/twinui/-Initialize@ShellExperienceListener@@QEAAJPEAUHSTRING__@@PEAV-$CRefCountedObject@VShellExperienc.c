/*
 * XREFs of ?Initialize@ShellExperienceListener@@QEAAJPEAUHSTRING__@@PEAV?$CRefCountedObject@VShellExperienceAppidRegistration@@@@UEventRegistrationToken@@PEAU?$ITypedEventHandler@PEAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@Windows@@@Z @ 0x18004C87C
 * Callers:
 *     ?RegisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@00W4ShellExperienceRegistrationFlags@Experience@Shell@Internal@Windows@@PEAU?$ITypedEventHandler@PEAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@7@PEAUEventRegistrationToken@@@Z @ 0x18004CC90 (-RegisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@00W4ShellE.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18004CAC0 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ShellExperienceListener::Initialize(
        HSTRING *newString,
        HSTRING string,
        HSTRING a3,
        HSTRING a4,
        __int64 a5)
{
  HRESULT v9; // eax
  unsigned __int32 v10; // ebp
  HSTRING v11; // rcx
  HSTRING v12; // rcx
  int v13; // eax
  unsigned int v14; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v17; // [rsp+40h] [rbp+8h] BYREF
  __int64 v18; // [rsp+48h] [rbp+10h] BYREF

  if ( string && string == *newString
    || (WindowsDeleteString(*newString),
        *newString = 0LL,
        v9 = WindowsDuplicateString(string, newString),
        v10 = v9,
        v9 >= 0) )
  {
    v11 = newString[1];
    if ( v11 != a3 )
    {
      if ( a3 )
      {
        (*(void (__fastcall **)(HSTRING))(*(_QWORD *)a3 + 8LL))(a3);
        v11 = newString[1];
      }
      newString[1] = a3;
      if ( v11 )
        (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v11 + 16LL))(v11);
    }
    newString[3] = a4;
    v17 = 2;
    v18 = a5;
    v12 = newString[2];
    if ( v12 )
    {
      newString[2] = 0LL;
      (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v12 + 16LL))(v12);
    }
    v13 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
            newString + 2,
            &GUID_6592b66a_4a51_5ccc_82c5_9042acf93a44,
            &v18,
            &v17);
    v14 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD9,
        (int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
        (const char *)(unsigned int)v13);
      return v14;
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD6,
      (int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
      (const char *)(unsigned int)v9);
    return v10;
  }
}
