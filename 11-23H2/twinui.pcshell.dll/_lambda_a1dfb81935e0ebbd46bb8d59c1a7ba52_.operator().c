/*
 * XREFs of _lambda_a1dfb81935e0ebbd46bb8d59c1a7ba52_::operator()
 * Callers:
 *     ?QueryGameBarMajorMinorVersion@GamingOverlayExperienceManager@@AEAA?AU?$pair@GG@std@@XZ
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$GetActivationFactory@V?$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_a1dfb81935e0ebbd46bb8d59c1a7ba52_::operator()(_WORD **a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(__int64, _QWORD, PVOID, __int64, int *); // rdi
  HSTRING_HEADER *v6; // rax
  int v7; // eax
  __int64 v8; // r9
  __int64 v9; // rdx
  int v10; // eax
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, _QWORD, __int64 *); // rdi
  int v13; // eax
  __int64 v14; // rdx
  __int16 v15; // rdx^4
  int v17; // [rsp+38h] [rbp-9h] BYREF
  int v18[2]; // [rsp+40h] [rbp-1h] BYREF
  __int64 v19; // [rsp+48h] [rbp+7h] BYREF
  __int64 v20; // [rsp+50h] [rbp+Fh] BYREF
  __int64 v21; // [rsp+58h] [rbp+17h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp+27h] BYREF
  __int64 v23; // [rsp+80h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  v20 = 0LL;
  v23 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.StateRepository.Package",
    0x29u,
    0x28u);
  v2 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageStatics>>(
         v23,
         &v20);
  v3 = v2;
  if ( v2 >= 0 )
  {
    *(_QWORD *)v18 = 0LL;
    v4 = v20;
    v5 = *(__int64 (__fastcall **)(__int64, _QWORD, PVOID, __int64, int *))(*(_QWORD *)v20 + 488LL);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)v18);
    v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
           &hstringHeader,
           (const WCHAR **)&c_GamingOverlayPfn);
    v7 = v5(v4, 0LL, v6[1].Reserved.Reserved1, 1LL, v18);
    v3 = v7;
    if ( v7 < 0 )
    {
      v8 = (unsigned int)v7;
      v9 = 1746LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v9,
        (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        (const char *)v8);
LABEL_17:
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)v18);
      goto LABEL_18;
    }
    v17 = 0;
    v10 = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)v18 + 56LL))(*(_QWORD *)v18, &v17);
    v3 = v10;
    if ( v10 < 0 )
    {
      v8 = (unsigned int)v10;
      v9 = 1749LL;
      goto LABEL_9;
    }
    if ( v17 != 1 )
    {
      v3 = -2147418113;
      v8 = 2147549183LL;
      v9 = 1750LL;
      goto LABEL_9;
    }
    v19 = 0LL;
    v11 = *(_QWORD *)v18;
    v12 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(**(_QWORD **)v18 + 48LL);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v19);
    v13 = v12(v11, 0LL, &v19);
    v3 = v13;
    if ( v13 >= 0 )
    {
      v21 = 0LL;
      v13 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v19 + 160LL))(v19, &v21);
      v3 = v13;
      if ( v13 >= 0 )
      {
        v15 = WORD2(v21);
        **a1 = HIWORD(v21);
        *a1[1] = v15;
        v3 = 0;
        goto LABEL_16;
      }
      v14 = 1756LL;
    }
    else
    {
      v14 = 1753LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (const char *)(unsigned int)v13);
LABEL_16:
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v19);
    goto LABEL_17;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1739LL,
    (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
    (const char *)(unsigned int)v2);
LABEL_18:
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v20);
  return v3;
}
