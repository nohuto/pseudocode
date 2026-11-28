/*
 * XREFs of ?CreateOOPActivationArgs@HostedApplicationExperienceManager@@UEAAJPEBGPEAPEAUIInspectable@@@Z @ 0x18017EEB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18014C9F4 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_4cf99c11ef048f5c32707b6cb6952788___ @ 0x18017A9EC (Windows--Internal--ComTaskPool--QueueTask__lambda_4cf99c11ef048f5c32707b6cb6952788___.c)
 */

__int64 __fastcall HostedApplicationExperienceManager::CreateOOPActivationArgs(
        HostedApplicationExperienceManager *this,
        const WCHAR *a2,
        struct IInspectable **a3)
{
  LPCWCH *v3; // rdi
  int v4; // ebx
  unsigned int v7; // ebx
  __int64 v8; // rcx
  __int64 v9; // r8
  unsigned int v10; // edx
  int v11; // eax
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  int v14; // eax
  APTTYPEQUALIFIER pAptQualifier; // [rsp+30h] [rbp-30h] BYREF
  __int64 v17; // [rsp+38h] [rbp-28h] BYREF
  const wchar_t *v18; // [rsp+40h] [rbp-20h] BYREF
  _QWORD v19[3]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  char *v21; // [rsp+90h] [rbp+30h] BYREF
  APTTYPE pAptType; // [rsp+98h] [rbp+38h] BYREF

  *a3 = 0LL;
  v18 = L"Windows.Internal.WebView.WebViewHostActivatedEventArgs";
  v3 = (LPCWCH *)&v18;
  v4 = 0;
  while ( CompareStringOrdinal(*v3, -1, a2, -1, 1) != 2 )
  {
    ++v4;
    ++v3;
    if ( v4 )
    {
      v7 = -2147024891;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1AC,
        (int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)0x80070005LL);
      return v7;
    }
  }
  if ( CoGetApartmentType(&pAptType, &pAptQualifier) < 0 || pAptType && pAptType != APTTYPE_MAINSTA )
    v10 = 33;
  else
    v10 = 65;
  LODWORD(v21) = 0;
  v17 = 0LL;
  v19[1] = &v17;
  v19[2] = &v21;
  v19[0] = a2;
  v11 = Windows::Internal::ComTaskPool::QueueTask__lambda_4cf99c11ef048f5c32707b6cb6952788___(v8, v10, v9, (__int64)v19);
  v7 = v11;
  if ( v11 >= 0 )
  {
    v7 = (unsigned int)v21;
    if ( (int)v21 >= 0 )
    {
      v14 = AgileGitPtr::CopyLocal((AgileGitPtr *)&v17, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, (void **)a3);
      v7 = v14;
      if ( v14 >= 0 )
      {
        v7 = 0;
        goto LABEL_18;
      }
      v12 = (unsigned int)v14;
      v13 = 457LL;
    }
    else
    {
      v12 = (unsigned int)v21;
      v13 = 455LL;
    }
  }
  else
  {
    v12 = (unsigned int)v11;
    v13 = 454LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
    (const char *)v12);
LABEL_18:
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v17);
  return v7;
}
