/*
 * XREFs of ?GetAumidFromAppListEntry@PublicShellFeedbackBroker@@UEAAJPEAUIUnknown@@PEAPEAG@Z @ 0x18025D890
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001199C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003C840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180052CB0 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800770A0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UIFeedbackBroker@Feedback@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIFeedbackBroker@Feedback@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18025D420 (--$ActivateInstance@V-$ComPtr@UIFeedbackBroker@Feedback@Internal@Windows@@@WRL@Microsoft@@@Found.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall PublicShellFeedbackBroker::GetAumidFromAppListEntry(
        PublicShellFeedbackBroker *this,
        struct IUnknown *a2,
        unsigned __int16 **a3)
{
  unsigned int v5; // ebx
  __int64 v6; // r9
  __int64 v7; // rdx
  int v8; // eax
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rbx
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, __int64, HSTRING *); // rdi
  PCWSTR StringRawBuffer; // rax
  __int64 v13; // r9
  unsigned __int16 *v14; // rax
  HSTRING string; // [rsp+20h] [rbp-60h] BYREF
  __int64 v17; // [rsp+28h] [rbp-58h] BYREF
  __int64 v18; // [rsp+30h] [rbp-50h] BYREF
  struct IUnknown *v19; // [rsp+38h] [rbp-48h] BYREF
  unsigned __int16 *v20; // [rsp+40h] [rbp-40h] BYREF
  __int64 v21; // [rsp+48h] [rbp-38h]
  __int64 v22; // [rsp+50h] [rbp-30h]
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-28h] BYREF
  __int64 v24; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v19 = a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v19);
  v17 = 0LL;
  v18 = 0LL;
  string = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  if ( a2 )
  {
    if ( a3 )
    {
      *a3 = 0LL;
      v24 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.Internal.Feedback.FeedbackBroker",
        0x29u,
        0x28u);
      v8 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IFeedbackBroker>>(
             v24,
             &v18);
      v5 = v8;
      if ( v8 >= 0 )
      {
        QueryInterface = a2->QueryInterface;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
        v8 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))QueryInterface)(
               a2,
               &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
               &v17);
        v5 = v8;
        if ( v8 >= 0 )
        {
          v10 = v18;
          v11 = *(__int64 (__fastcall **)(__int64, __int64, HSTRING *))(*(_QWORD *)v18 + 48LL);
          WindowsDeleteString(string);
          string = 0LL;
          v8 = v11(v10, v17, &string);
          v5 = v8;
          if ( v8 >= 0 )
          {
            StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
            v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   (__int64)&v20,
                   (__int64)StringRawBuffer,
                   0xFFFFFFFFFFFFFFFFuLL,
                   v13);
            v5 = v8;
            if ( v8 >= 0 )
            {
              v14 = v20;
              v20 = 0LL;
              v22 = 0LL;
              v21 = 0LL;
              *a3 = v14;
              v5 = 0;
              goto LABEL_16;
            }
            v7 = 235LL;
          }
          else
          {
            v7 = 233LL;
          }
        }
        else
        {
          v7 = 232LL;
        }
      }
      else
      {
        v7 = 230LL;
      }
      v6 = (unsigned int)v8;
    }
    else
    {
      v5 = -2147024809;
      v6 = 2147942487LL;
      v7 = 225LL;
    }
  }
  else
  {
    v5 = -2147024809;
    v6 = 2147942487LL;
    v7 = 224LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (int)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
    (const char *)v6);
LABEL_16:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
  WindowsDeleteString(string);
  string = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v19);
  return v5;
}
