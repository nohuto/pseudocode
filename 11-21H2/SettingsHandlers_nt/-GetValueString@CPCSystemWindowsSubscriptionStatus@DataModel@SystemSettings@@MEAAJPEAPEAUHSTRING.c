/*
 * XREFs of ?GetValueString@CPCSystemWindowsSubscriptionStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x18008CBE0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180022D14 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x18007E874 (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800873AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ @ 0x180089BE8 (-FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008E248 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::DataModel::CPCSystemWindowsSubscriptionStatus::GetValueString(
        SystemSettings::DataModel::CPCSystemWindowsSubscriptionStatus *this,
        HSTRING *a2)
{
  HRESULT v4; // eax
  HRESULT v5; // edi
  HRESULT v6; // eax
  HSTRING v7; // rbx
  HSTRING v8; // rcx
  void (__fastcall *v9)(HSTRING, HSTRING *); // rdi
  unsigned __int16 **StringRawBuffer; // rbx
  int v11; // eax
  HSTRING v12; // rcx
  int v13; // eax
  HSTRING v14; // rcx
  int v15; // eax
  HSTRING v16; // rcx
  const WCHAR *v17; // rax
  HSTRING v18; // rax
  HSTRING v19; // rcx
  HSTRING v20; // rcx
  HSTRING v21; // rcx
  HSTRING v23; // [rsp+30h] [rbp-D0h] BYREF
  HSTRING v24; // [rsp+38h] [rbp-C8h] BYREF
  HSTRING v25; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v27; // [rsp+50h] [rbp-B0h]
  __int64 v28; // [rsp+58h] [rbp-A8h]
  DWORD pdwValue; // [rsp+60h] [rbp-A0h] BYREF
  const WCHAR *v30; // [rsp+68h] [rbp-98h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp-90h] BYREF
  HSTRING string; // [rsp+88h] [rbp-78h] BYREF
  _WORD v33[264]; // [rsp+90h] [rbp-70h] BYREF

  pv = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v33[0] = 0;
  pdwValue = 0;
  v4 = SLGetWindowsInformationDWORD(L"ConsumeAddonPolicySet", &pdwValue);
  v5 = v4;
  if ( v4 < 0 )
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v4);
    goto LABEL_51;
  }
  if ( !pdwValue || !**((_DWORD **)this + 31) )
    goto LABEL_51;
  v23 = 0LL;
  v24 = 0LL;
  string = 0LL;
  v6 = WindowsCreateStringReference(
         L"Windows.System.Internal.Clip.SubscriptionsManager",
         0x31u,
         &hstringHeader,
         &string);
  if ( v6 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v6);
    JUMPOUT(0x18008D18ELL);
  }
  v23 = 0LL;
  v5 = RoActivateInstance(string, &v25);
  if ( v5 < 0 )
    goto LABEL_11;
  if ( *(_QWORD *)&GUID_7036cf0c_e000_4301_9c6e_96061663576c.Data1 != *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1
    || *(_QWORD *)GUID_7036cf0c_e000_4301_9c6e_96061663576c.Data4 != *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4 )
  {
    v5 = (**(__int64 (__fastcall ***)(HSTRING, GUID *, HSTRING *))v25)(
           v25,
           &GUID_7036cf0c_e000_4301_9c6e_96061663576c,
           &v23);
    (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v25 + 16LL))(v25);
LABEL_11:
    v7 = v23;
    goto LABEL_12;
  }
  v7 = v25;
  v23 = v25;
LABEL_12:
  if ( v5 < 0 )
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v5);
    WindowsDeleteString(v24);
    v24 = 0LL;
    v8 = v23;
    if ( v23 )
    {
      v23 = 0LL;
      (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v8 + 16LL))(v8);
    }
    goto LABEL_51;
  }
  v9 = *(void (__fastcall **)(HSTRING, HSTRING *))(*(_QWORD *)v7 + 64LL);
  WindowsDeleteString(v24);
  v24 = 0LL;
  v9(v7, &v24);
  if ( WindowsIsStringEmpty(v24) )
  {
    if ( !(unsigned int)BrandingLoadStringForEdition(
                          L"Basebrd",
                          12LL,
                          *(unsigned int *)(*((_QWORD *)this + 31) + 4LL),
                          v33,
                          260,
                          0) )
    {
      v5 = -2147467259;
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147467259);
      WindowsDeleteString(v24);
      v24 = 0LL;
      v21 = v23;
      if ( v23 )
      {
        v23 = 0LL;
        (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v21 + 16LL))(v21);
      }
      goto LABEL_51;
    }
    StringRawBuffer = (unsigned __int16 **)v33;
  }
  else
  {
    StringRawBuffer = (unsigned __int16 **)WindowsGetStringRawBuffer(v24, 0LL);
  }
  if ( *(_DWORD *)(*((_QWORD *)this + 31) + 8LL) == 2 )
  {
    if ( *((_BYTE *)this + 240) )
    {
      if ( pv )
      {
        CoTaskMemFree(pv);
        pv = 0LL;
      }
      v27 = -1LL;
      v28 = -1LL;
      v11 = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
              (SystemSettings::DataModel *)L"SystemSettings_Activation_SubscriptionExpiredRejuv",
              (unsigned __int16 **)&pv,
              StringRawBuffer);
      v5 = v11;
      if ( v11 < 0 )
      {
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v11);
        WindowsDeleteString(v24);
        v24 = 0LL;
        v12 = v23;
        if ( v23 )
        {
          v23 = 0LL;
          (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v12 + 16LL))(v12);
        }
        goto LABEL_51;
      }
      goto LABEL_40;
    }
    if ( pv )
    {
      CoTaskMemFree(pv);
      pv = 0LL;
    }
    v27 = -1LL;
    v28 = -1LL;
    v13 = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
            (SystemSettings::DataModel *)L"SystemSettings_Activation_SubscriptionExpired",
            (unsigned __int16 **)&pv,
            StringRawBuffer);
    v5 = v13;
    if ( v13 < 0 )
    {
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v13);
      WindowsDeleteString(v24);
      v24 = 0LL;
      v14 = v23;
      if ( v23 )
      {
        v23 = 0LL;
        (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v14 + 16LL))(v14);
      }
      goto LABEL_51;
    }
LABEL_40:
    v17 = &pszDefault;
    if ( pv )
      v17 = (const WCHAR *)pv;
    v30 = v17;
    v25 = 0LL;
    v5 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(&v25, &v30);
    v18 = v25;
    v25 = 0LL;
    *a2 = v18;
    WindowsDeleteString(0LL);
    if ( v5 >= 0 )
    {
      WindowsDeleteString(v24);
      v24 = 0LL;
      v20 = v23;
      if ( v23 )
      {
        v23 = 0LL;
        (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v20 + 16LL))(v20);
      }
    }
    else
    {
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v5);
      WindowsDeleteString(v24);
      v24 = 0LL;
      v19 = v23;
      if ( v23 )
      {
        v23 = 0LL;
        (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v19 + 16LL))(v19);
      }
    }
    goto LABEL_51;
  }
  if ( pv )
  {
    CoTaskMemFree(pv);
    pv = 0LL;
  }
  v27 = -1LL;
  v28 = -1LL;
  v15 = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
          (SystemSettings::DataModel *)L"SystemSettings_Activation_SubscriptionActive",
          (unsigned __int16 **)&pv,
          StringRawBuffer);
  v5 = v15;
  if ( v15 >= 0 )
    goto LABEL_40;
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v15);
  WindowsDeleteString(v24);
  v24 = 0LL;
  v16 = v23;
  if ( v23 )
  {
    v23 = 0LL;
    (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v16 + 16LL))(v16);
  }
LABEL_51:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent((unsigned int)v5);
  if ( pv )
    CoTaskMemFree(pv);
  return (unsigned int)v5;
}
