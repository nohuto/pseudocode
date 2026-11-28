/*
 * XREFs of ?ExecuteActionForClick@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AEAAJPEAUHSTRING__@@0@Z @ 0x1803A0160
 * Callers:
 *     ??R_lambda_529174b9c06bd6285a83d3323f85d804_@@QEAA@XZ @ 0x18039FCDC (--R_lambda_529174b9c06bd6285a83d3323f85d804_@@QEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCC0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800771B0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UITargetedContentContainerStatics@TargetedContent@Services@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UITargetedContentContainerStatics@TargetedContent@Services@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180245944 (--$GetActivationFactory@V-$ComPtr@UITargetedContentContainerStatics@TargetedContent@Services@Win.c)
 *     ??$WaitForCompletion@PEAU?$IAsyncOperation@PEAVTargetedContentContainer@TargetedContent@Services@Windows@@@Foundation@Windows@@PEAPEAUITargetedContentContainer@TargetedContent@Services@3@@details@wil@@YAJPEAU?$IAsyncOperation@PEAVTargetedContentContainer@TargetedContent@Services@Windows@@@Foundation@Windows@@PEAPEAUITargetedContentContainer@TargetedContent@Services@4@W4tagCOWAIT_FLAGS@@KPEA_N@Z @ 0x180245E34 (--$WaitForCompletion@PEAU-$IAsyncOperation@PEAVTargetedContentContainer@TargetedCon_ea_180245E34.c)
 *     ??$WaitForCompletion@PEAUIAsyncAction@Foundation@Windows@@@details@wil@@YAJPEAUIAsyncAction@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z @ 0x18039F7C4 (--$WaitForCompletion@PEAUIAsyncAction@Foundation@Windows@@@details@wil@@YAJPEAUIAsyncAction@Foun.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::WindowsTipNotificationActivationCallback::ExecuteActionForClick(
        Windows::Internal::UI::WindowsTip::WindowsTipNotificationActivationCallback *this,
        HSTRING a2,
        HSTRING a3)
{
  __int64 *v5; // rbx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, HSTRING, __int64 *); // rsi
  __int64 *v10; // rdi
  int v11; // eax
  __int64 *v12; // rbx
  int v13; // r8d
  int v14; // eax
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, HSTRING, __int64 *); // rsi
  __int64 *v17; // rdi
  int v18; // eax
  __int64 v19; // rbx
  __int64 (__fastcall *v20)(__int64, __int64 *); // rdi
  int v21; // eax
  __int64 v22; // rbx
  __int64 (__fastcall *v23)(__int64, __int64 *); // rdi
  int v24; // eax
  __int64 v25; // rbx
  __int64 (__fastcall *v26)(__int64, __int64 (__fastcall ****)(__int64, GUID *, __int64 *)); // rdi
  int v27; // eax
  DWORD v28; // edx
  int v29; // r8d
  __int64 v30; // rdx
  __int64 (__fastcall ***v32)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-39h] BYREF
  __int64 v33; // [rsp+38h] [rbp-31h] BYREF
  __int64 v34; // [rsp+40h] [rbp-29h] BYREF
  __int64 v35; // [rsp+48h] [rbp-21h] BYREF
  __int64 v36; // [rsp+50h] [rbp-19h] BYREF
  __int64 (__fastcall ***v37)(__int64, GUID *, __int64 *); // [rsp+58h] [rbp-11h] BYREF
  __int64 v38; // [rsp+60h] [rbp-9h] BYREF
  __int64 v39; // [rsp+68h] [rbp-1h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp+7h] BYREF
  __int64 v41; // [rsp+88h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v38 = 0LL;
  v5 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                     (__int64)&v38,
                     &v39);
  v41 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Services.TargetedContent.TargetedContentContainer",
    0x3Au,
    0x39u);
  v6 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Services::TargetedContent::ITargetedContentContainerStatics>>(
         v41,
         v5);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v8 = v38;
    v32 = 0LL;
    v9 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v38 + 48LL);
    v10 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                        (__int64)&v32,
                        &v39);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v10);
    v11 = v9(v8, a3, v10);
    v7 = v11;
    if ( v11 >= 0 )
    {
      v33 = 0LL;
      v12 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                          (__int64)&v33,
                          &v39);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v12);
      v14 = wil::details::WaitForCompletion<Windows::Foundation::IAsyncOperation<Windows::Services::TargetedContent::TargetedContentContainer *> *,Windows::Services::TargetedContent::ITargetedContentContainer * *>(
              v32,
              (__int64)v12,
              v13);
      v7 = v14;
      if ( v14 >= 0 )
      {
        v15 = v33;
        v35 = 0LL;
        v16 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v33 + 80LL);
        v17 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                            (__int64)&v35,
                            &v39);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v17);
        v18 = v16(v15, a2, v17);
        v7 = v18;
        if ( v18 >= 0 )
        {
          v19 = v35;
          v34 = 0LL;
          v20 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v35 + 72LL);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v34);
          v21 = v20(v19, &v34);
          v7 = v21;
          if ( v21 >= 0 )
          {
            v22 = v34;
            v36 = 0LL;
            v23 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v34 + 112LL);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v36);
            v24 = v23(v22, &v36);
            v7 = v24;
            if ( v24 >= 0 )
            {
              v25 = v36;
              v37 = 0LL;
              v26 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(__int64, GUID *, __int64 *)))(*(_QWORD *)v36 + 48LL);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v37);
              v27 = v26(v25, &v37);
              v7 = v27;
              if ( v27 >= 0 )
              {
                v27 = wil::details::WaitForCompletion<Windows::Foundation::IAsyncAction *>(v37, v28, v29);
                v7 = v27;
                if ( v27 >= 0 )
                {
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v37);
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v36);
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v34);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
                  v7 = 0;
                  goto LABEL_24;
                }
                v30 = 139LL;
              }
              else
              {
                v30 = 138LL;
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)v30,
                (int)"shell\\twinui\\softlanding\\lib\\windowstipnotificationactivationcallback.cpp",
                (const char *)(unsigned int)v27);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v37);
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x87,
                (int)"shell\\twinui\\softlanding\\lib\\windowstipnotificationactivationcallback.cpp",
                (const char *)(unsigned int)v24);
            }
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v36);
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x84,
              (int)"shell\\twinui\\softlanding\\lib\\windowstipnotificationactivationcallback.cpp",
              (const char *)(unsigned int)v21);
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v34);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x81,
            (int)"shell\\twinui\\softlanding\\lib\\windowstipnotificationactivationcallback.cpp",
            (const char *)(unsigned int)v18);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x7E,
          (int)"shell\\twinui\\softlanding\\lib\\windowstipnotificationactivationcallback.cpp",
          (const char *)(unsigned int)v14);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7B,
        (int)"shell\\twinui\\softlanding\\lib\\windowstipnotificationactivationcallback.cpp",
        (const char *)(unsigned int)v11);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x78,
      (int)"shell\\twinui\\softlanding\\lib\\windowstipnotificationactivationcallback.cpp",
      (const char *)(unsigned int)v6);
  }
LABEL_24:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
  return v7;
}
