/*
 * XREFs of ?TryActivateInstance@ContactCardExperienceContractRedirector@@UEAAJPEAUHSTRING__@@PEAUIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Windows@@PEAPEAUIInspectable@@@Z @ 0x1801E2960
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ??1?$CComPtr@UIWICImagingFactory@@@ATL@@QEAA@XZ @ 0x1800A5C08 (--1-$CComPtr@UIWICImagingFactory@@@ATL@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$?0$0IA@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0IA@G@Z @ 0x1801DD95C (--$-0$0IA@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0IA@G@Z.c)
 *     ?TryFindExtension@ContactCardExperienceContractRedirector@@AEAAJPEAUHSTRING__@@PEAUIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Windows@@PEAG_K@Z @ 0x1801E2A7C (-TryFindExtension@ContactCardExperienceContractRedirector@@AEAAJPEAUHSTRING__@@PEAUIActivationFa.c)
 */

__int64 __fastcall ContactCardExperienceContractRedirector::TryActivateInstance(
        ContactCardExperienceContractRedirector *this,
        HSTRING a2,
        struct Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirectorContext *a3,
        struct IInspectable **a4)
{
  int Extension; // eax
  unsigned int v6; // ebx
  HSTRING_HEADER *v8; // rax
  int ActivationFactory; // eax
  __int64 v10; // rdx
  unsigned __int64 v11; // [rsp+20h] [rbp-168h]
  __int64 v12; // [rsp+30h] [rbp-158h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-150h] BYREF
  WCHAR sourceString[128]; // [rsp+60h] [rbp-128h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  *a4 = 0LL;
  Extension = ContactCardExperienceContractRedirector::TryFindExtension(
                this,
                a2,
                a3,
                (unsigned __int16 *)sourceString,
                v11);
  v6 = Extension;
  if ( Extension < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x21,
      (int)"shell\\twinui\\contacts\\contactmanager\\lib\\contractredirector.cpp",
      (const char *)(unsigned int)Extension);
    return v6;
  }
  if ( sourceString[0] )
  {
    v12 = 0LL;
    v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, sourceString);
    ActivationFactory = RoGetActivationFactory(
                          v8[1].Reserved.Reserved1,
                          &GUID_00000035_0000_0000_c000_000000000046,
                          &v12);
    v6 = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      v10 = 37LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (int)"shell\\twinui\\contacts\\contactmanager\\lib\\contractredirector.cpp",
        (const char *)(unsigned int)ActivationFactory);
      ATL::CComPtr<IWICImagingFactory>::~CComPtr<IWICImagingFactory>(&v12);
      return v6;
    }
    ActivationFactory = (*(__int64 (__fastcall **)(__int64, struct IInspectable **))(*(_QWORD *)v12 + 48LL))(v12, a4);
    v6 = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      v10 = 38LL;
      goto LABEL_9;
    }
    ATL::CComPtr<IWICImagingFactory>::~CComPtr<IWICImagingFactory>(&v12);
  }
  return 0LL;
}
