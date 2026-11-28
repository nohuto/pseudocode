/*
 * XREFs of ?CreateOOPActivationArgs@HostedApplicationExperienceManager@@UEAAJPEBGPEAPEAUIInspectable@@@Z @ 0x18014D160
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180099E38 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_4cf99c11ef048f5c32707b6cb6952788___ @ 0x180148D4C (Windows--Internal--ComTaskPool--QueueTask__lambda_4cf99c11ef048f5c32707b6cb6952788___.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall HostedApplicationExperienceManager::CreateOOPActivationArgs(
        HostedApplicationExperienceManager *this,
        const WCHAR *a2,
        struct IInspectable **a3)
{
  unsigned int v5; // ebx
  int v6; // edi
  LPCWCH *i; // rsi
  __int64 v8; // rcx
  __int64 v9; // r8
  unsigned int v10; // edx
  int v11; // eax
  int v12; // edi
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  APTTYPEQUALIFIER pAptQualifier; // [rsp+30h] [rbp-30h] BYREF
  __int64 v17; // [rsp+38h] [rbp-28h] BYREF
  const wchar_t *v18; // [rsp+40h] [rbp-20h] BYREF
  _QWORD v19[3]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  APTTYPE pAptType; // [rsp+A0h] [rbp+40h] BYREF
  char *v22; // [rsp+A8h] [rbp+48h] BYREF

  v5 = 0;
  *a3 = 0LL;
  v18 = L"Windows.Internal.WebView.WebViewHostActivatedEventArgs";
  v6 = 0;
  for ( i = (LPCWCH *)&v18; CompareStringOrdinal(*i, -1, a2, -1, 1) != 2; ++i )
  {
    if ( ++v6 )
    {
      v5 = -2147024891;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1AB,
        (int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)0x80070005LL);
      return v5;
    }
  }
  if ( CoGetApartmentType(&pAptType, &pAptQualifier) < 0 || pAptType && pAptType != APTTYPE_MAINSTA )
    v10 = 33;
  else
    v10 = 65;
  LODWORD(v22) = 0;
  v17 = 0LL;
  v19[0] = a2;
  v19[1] = &v17;
  v19[2] = &v22;
  v11 = Windows::Internal::ComTaskPool::QueueTask__lambda_4cf99c11ef048f5c32707b6cb6952788___(v8, v10, v9, (__int64)v19);
  v12 = v11;
  if ( v11 >= 0 )
  {
    v12 = (int)v22;
    if ( (int)v22 >= 0 )
    {
      if ( v17 )
      {
        v12 = Microsoft::WRL::AgileRef::InternalResolve(
                (Microsoft::WRL::AgileRef *)&v17,
                &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                (void **)a3);
        if ( v12 >= 0 )
          goto LABEL_21;
      }
      else
      {
        *a3 = 0LL;
        v12 = -2147024809;
      }
      v14 = 456LL;
    }
    else
    {
      v14 = 454LL;
    }
    v13 = (unsigned int)v12;
  }
  else
  {
    v13 = (unsigned int)v11;
    v14 = 453LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v14,
    (int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
    (const char *)v13);
  v5 = v12;
LABEL_21:
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v17);
  return v5;
}
