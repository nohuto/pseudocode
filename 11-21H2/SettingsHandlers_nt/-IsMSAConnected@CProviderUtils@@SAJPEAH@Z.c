/*
 * XREFs of ?IsMSAConnected@CProviderUtils@@SAJPEAH@Z @ 0x180210618
 * Callers:
 *     ?GetIsMSAConnected@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEA_N@Z @ 0x18008A3D0 (-GetIsMSAConnected@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEA_N@Z.c)
 *     ?GetValueString@CPCSystemActivationStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x18008C670 (-GetValueString@CPCSystemActivationStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180013378 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001EE50 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180022D14 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800873AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008E248 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ??$BlockOnCompletionAndGetResults@PEAVWebAccountProvider@Credentials@Security@Windows@@UIWebAccountProvider@234@@@YAJPEAU?$IAsyncOperation@PEAVWebAccountProvider@Credentials@Security@Windows@@@Foundation@Windows@@V?$ComPtrRef@V?$ComPtr@UIWebAccountProvider@Credentials@Security@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x18009282C (--$BlockOnCompletionAndGetResults@PEAVWebAccountProvider@Credentials@Security@Windows@@UIWebAcco.c)
 *     ??$As@UIWebAccountProvider2@Credentials@Security@Windows@@@?$ComPtr@UIWebAccountProvider@Credentials@Security@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWebAccountProvider2@Credentials@Security@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18009B5A0 (--$As@UIWebAccountProvider2@Credentials@Security@Windows@@@-$ComPtr@UIWebAccountProvider@Credent.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CProviderUtils::IsMSAConnected(int *a1)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  HSTRING v4; // rdi
  HRESULT v5; // eax
  HSTRING v6; // rbx
  int ActivationFactory; // eax
  int v8; // ecx
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, PVOID, __int64 *); // rsi
  unsigned int v11; // r8d
  HSTRING_HEADER *v12; // rax
  PCWSTR StringRawBuffer; // rax
  PCWSTR v14; // rsi
  PCWSTR v15; // rax
  HSTRING string; // [rsp+20h] [rbp-60h] BYREF
  HSTRING v18; // [rsp+28h] [rbp-58h] BYREF
  __int64 v19; // [rsp+30h] [rbp-50h] BYREF
  __int64 v20; // [rsp+38h] [rbp-48h] BYREF
  __int64 (__fastcall ***v21)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-40h] BYREF
  __int64 v22; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  HSTRING v24; // [rsp+68h] [rbp-18h] BYREF

  v21 = 0LL;
  v22 = 0LL;
  v20 = 0LL;
  v19 = 0LL;
  v18 = 0LL;
  v2 = WindowsCreateString(L"consumers", 9u, &string);
  v3 = v2;
  if ( v2 < 0 )
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v2);
    v4 = 0LL;
    goto LABEL_18;
  }
  v4 = string;
  WindowsDeleteString(0LL);
  *a1 = 0;
  v24 = 0LL;
  v5 = WindowsCreateStringReference(
         L"Windows.Security.Authentication.Web.Core.WebAuthenticationCoreManager",
         0x45u,
         &hstringHeader,
         &v24);
  if ( v5 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v5);
    JUMPOUT(0x1802108C5LL);
  }
  v6 = v24;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v20);
  ActivationFactory = RoGetActivationFactory(v6, &GUID_6aca7c92_a581_4479_9c10_752eff44fd34, &v20);
  v3 = ActivationFactory;
  if ( ActivationFactory < 0 )
    goto LABEL_4;
  v9 = v20;
  v10 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v20 + 88LL);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v19);
  v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
          &hstringHeader,
          (const WCHAR **)&CProviderUtils::c_pwszProviderString,
          v11);
  ActivationFactory = v10(v9, v12[1].Reserved.Reserved1, &v19);
  v3 = ActivationFactory;
  if ( ActivationFactory < 0 )
    goto LABEL_4;
  ActivationFactory = BlockOnCompletionAndGetResults<Windows::Security::Credentials::WebAccountProvider *,Windows::Security::Credentials::IWebAccountProvider>(
                        v19,
                        (__int64 *)&v21);
  v3 = ActivationFactory;
  if ( ActivationFactory < 0 )
    goto LABEL_4;
  if ( !v21 )
  {
    v3 = 0;
    goto LABEL_18;
  }
  ActivationFactory = Microsoft::WRL::ComPtr<Windows::Security::Credentials::IWebAccountProvider>::As<Windows::Security::Credentials::IWebAccountProvider2>(
                        &v21,
                        &v22);
  v3 = ActivationFactory;
  if ( ActivationFactory < 0
    || (ActivationFactory = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v22 + 56LL))(v22, &v18),
        v3 = ActivationFactory,
        ActivationFactory < 0) )
  {
LABEL_4:
    v8 = ActivationFactory;
LABEL_5:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v8);
    goto LABEL_18;
  }
  LODWORD(string) = 0;
  WindowsStringHasEmbeddedNull(v18, (BOOL *)&string);
  if ( (_DWORD)string
    || (StringRawBuffer = WindowsGetStringRawBuffer(v18, 0LL),
        LODWORD(string) = 0,
        v14 = StringRawBuffer,
        WindowsStringHasEmbeddedNull(v4, (BOOL *)&string),
        (_DWORD)string) )
  {
    v8 = -2147024809;
    v3 = -2147024809;
    goto LABEL_5;
  }
  v15 = WindowsGetStringRawBuffer(v4, 0LL);
  v3 = 0;
  if ( !(unsigned int)_o__wcsicmp(v14, v15) )
    *a1 = 1;
LABEL_18:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  if ( v4 )
    WindowsDeleteString(v4);
  if ( v18 )
    WindowsDeleteString(v18);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v19);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v20);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v22);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v21);
  return v3;
}
