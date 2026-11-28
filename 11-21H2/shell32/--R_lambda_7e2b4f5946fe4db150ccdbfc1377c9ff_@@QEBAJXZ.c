/*
 * XREFs of ??R_lambda_7e2b4f5946fe4db150ccdbfc1377c9ff_@@QEBAJXZ @ 0x180541D08
 * Callers:
 *     ?Refresh@CAutoDestItemsList@@QEAAJAEBV?$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEA_N@Z@wistd@@@Z @ 0x180543BE0 (-Refresh@CAutoDestItemsList@@QEAAJAEBV-$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEA_N@Z@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?GetInitializedDestinationList@@YAJW4DestListItemType@@PEAPEAUIAutomaticDestinationList@@PEAUIStream@@@Z @ 0x180493198 (-GetInitializedDestinationList@@YAJW4DestListItemType@@PEAPEAUIAutomaticDestinationList@@PEAUISt.c)
 *     ?_AddDestinationList@CAutoDestItemsList@@IEAAJPEAUIAutomaticDestinationList@@W4DESTLISTTYPE@@AEBV?$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEA_N@Z@wistd@@@Z @ 0x180544044 (-_AddDestinationList@CAutoDestItemsList@@IEAAJPEAUIAutomaticDestinationList@@W4DESTLISTTYPE@@AEB.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _lambda_7e2b4f5946fe4db150ccdbfc1377c9ff_::operator()(__int64 *a1)
{
  __int64 v2; // rdi
  int InitializedDestinationList; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  int v6; // eax
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v8 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
  v2 = *a1;
  InitializedDestinationList = GetInitializedDestinationList(*(_DWORD *)(*a1 + 40), &v8);
  v4 = InitializedDestinationList;
  if ( InitializedDestinationList >= 0 )
  {
    v6 = *(_DWORD *)(v2 + 40);
    if ( v6 == 1 )
    {
      InitializedDestinationList = CAutoDestItemsList::_AddDestinationList((CAutoDestItemsList *)v2);
      v4 = InitializedDestinationList;
      if ( InitializedDestinationList < 0 )
      {
        v5 = 173LL;
        goto LABEL_16;
      }
    }
    else if ( v6 )
    {
      if ( v6 == 2 )
      {
        InitializedDestinationList = CAutoDestItemsList::_AddDestinationList((CAutoDestItemsList *)v2);
        v4 = InitializedDestinationList;
        if ( InitializedDestinationList < 0 )
        {
          v5 = 184LL;
          goto LABEL_16;
        }
        *(_DWORD *)(v2 + 8) = (__int64)(*(_QWORD *)(v2 + 24) - *(_QWORD *)(v2 + 16)) >> 4;
        InitializedDestinationList = CAutoDestItemsList::_AddDestinationList((CAutoDestItemsList *)v2);
        v4 = InitializedDestinationList;
        if ( InitializedDestinationList < 0 )
        {
          v5 = 187LL;
          goto LABEL_16;
        }
      }
    }
    else
    {
      InitializedDestinationList = CAutoDestItemsList::_AddDestinationList((CAutoDestItemsList *)v2);
      v4 = InitializedDestinationList;
      if ( InitializedDestinationList < 0 )
      {
        v5 = 177LL;
        goto LABEL_16;
      }
      *(_DWORD *)(v2 + 8) = (__int64)(*(_QWORD *)(v2 + 24) - *(_QWORD *)(v2 + 16)) >> 4;
      InitializedDestinationList = CAutoDestItemsList::_AddDestinationList((CAutoDestItemsList *)v2);
      v4 = InitializedDestinationList;
      if ( InitializedDestinationList < 0 )
      {
        v5 = 180LL;
        goto LABEL_16;
      }
    }
    v4 = 0;
    goto LABEL_18;
  }
  v5 = 169LL;
LABEL_16:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\frequentplaceslist.h",
    (const char *)(unsigned int)InitializedDestinationList);
LABEL_18:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
  return v4;
}
