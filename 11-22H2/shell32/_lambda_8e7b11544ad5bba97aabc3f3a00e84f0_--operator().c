/*
 * XREFs of _lambda_8e7b11544ad5bba97aabc3f3a00e84f0_::operator() @ 0x1806922F0
 * Callers:
 *     ?Invoke@CControlPanelNavLinkCommand@@QEAAJPEAUHWND__@@PEAUIUnknown@@@Z @ 0x180692848 (-Invoke@CControlPanelNavLinkCommand@@QEAAJPEAUHWND__@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x1800797EC (--I-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$Com.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1806430C8 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     ??$NavModuleNotifyPageNavigation@AEAHAEAU_GUID@@@ControlPanelNavigationTelemetry@@SAXAEAHAEAU_GUID@@@Z @ 0x1806921C4 (--$NavModuleNotifyPageNavigation@AEAHAEAU_GUID@@@ControlPanelNavigationTelemetry@@SAXAEAHAEAU_GU.c)
 */

__int64 __fastcall lambda_8e7b11544ad5bba97aabc3f3a00e84f0_::operator()(__int64 a1)
{
  __int64 (__fastcall ****v1)(_QWORD, GUID *, __int64 *); // rax
  __int64 (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v4)(_QWORD, GUID *, __int64 *); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, __int64 *); // rsi
  __int64 *v9; // rdi
  int v10; // eax
  __int64 (__fastcall ***v11)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v12)(_QWORD, GUID *, __int64 *); // rsi
  __int64 *v13; // rdi
  int v14; // eax
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, GUID *, __int64 *); // rsi
  __int64 *v17; // rdi
  int ClassID; // eax
  __int64 v19; // rdx
  __int64 (__fastcall ***v21)(_QWORD, GUID *, __int64 *); // [rsp+20h] [rbp-40h] BYREF
  __int64 v22; // [rsp+28h] [rbp-38h] BYREF
  __int64 v23; // [rsp+30h] [rbp-30h] BYREF
  __int64 v24; // [rsp+38h] [rbp-28h] BYREF
  __int64 v25; // [rsp+40h] [rbp-20h] BYREF
  GUID v26; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v1 = *(__int64 (__fastcall *****)(_QWORD, GUID *, __int64 *))a1;
  v24 = 0LL;
  v3 = *v1;
  v4 = ***v1;
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v24);
  v5 = v4(v3, &GUID_31e4fa78_02b4_419f_9430_7b7585237c77, &v24);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v7 = v24;
    v21 = 0LL;
    v8 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v24 + 32LL);
    v9 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&((__int64)&v21, &v25);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v9);
    v10 = v8(v7, v9);
    v6 = v10;
    if ( v10 >= 0 )
    {
      v11 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v21;
      v22 = 0LL;
      v12 = **v21;
      v13 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(
                          (__int64)&v22,
                          &v25);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v13);
      v14 = v12(v11, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, v13);
      v6 = v14;
      if ( v14 >= 0 )
      {
        v15 = v22;
        v23 = 0LL;
        v16 = *(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v22 + 40LL);
        v17 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(
                            (__int64)&v23,
                            &v25);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v17);
        ClassID = v16(v15, &GUID_000214e6_0000_0000_c000_000000000046, v17);
        v6 = ClassID;
        if ( ClassID >= 0 )
        {
          v26 = GUID_NULL;
          ClassID = IUnknown_GetClassID(v23, &v26);
          v6 = ClassID;
          if ( ClassID >= 0 )
          {
            ControlPanelNavigationTelemetry::NavModuleNotifyPageNavigation<int &,_GUID &>(
              (int *)(*(_QWORD *)(a1 + 8) + 4LL),
              (__int128 *)&v26);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v21);
            v6 = 0;
            goto LABEL_15;
          }
          v19 = 238LL;
        }
        else
        {
          v19 = 235LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v19,
          (int)"shell\\lib\\dui\\cpnavlinks.cpp",
          (const char *)(unsigned int)ClassID);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xE8,
          (int)"shell\\lib\\dui\\cpnavlinks.cpp",
          (const char *)(unsigned int)v14);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE5,
        (int)"shell\\lib\\dui\\cpnavlinks.cpp",
        (const char *)(unsigned int)v10);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v21);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE2,
      (int)"shell\\lib\\dui\\cpnavlinks.cpp",
      (const char *)(unsigned int)v5);
  }
LABEL_15:
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v24);
  return v6;
}
