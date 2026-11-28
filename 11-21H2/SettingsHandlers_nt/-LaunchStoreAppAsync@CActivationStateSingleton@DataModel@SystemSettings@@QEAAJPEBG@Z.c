/*
 * XREFs of ?LaunchStoreAppAsync@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x18008DE94
 * Callers:
 *     ?Invoke@CActivationBuyKey@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18008D750 (-Invoke@CActivationBuyKey@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CActivationGetHelpActivate@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18008D840 (-Invoke@CActivationGetHelpActivate@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CSModeSwitchButton@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180092030 (-Invoke@CSModeSwitchButton@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001EE50 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180022D14 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800873AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008E248 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall SystemSettings::DataModel::CActivationStateSingleton::LaunchStoreAppAsync(
        SystemSettings::DataModel::CActivationStateSingleton *this,
        const WCHAR *a2)
{
  int ActivationFactory; // eax
  unsigned int v3; // r8d
  unsigned int v4; // ebx
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, PVOID, __int64 *); // rdi
  HSTRING_HEADER *v7; // rax
  HRESULT StringReference; // eax
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, __int64, __int64 *); // rdi
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v19; // [rsp+20h] [rbp-60h] BYREF
  __int64 v20; // [rsp+28h] [rbp-58h] BYREF
  __int64 v21; // [rsp+30h] [rbp-50h] BYREF
  __int64 v22; // [rsp+38h] [rbp-48h] BYREF
  const WCHAR *v23; // [rsp+40h] [rbp-40h] BYREF
  HSTRING string; // [rsp+50h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-28h] BYREF

  v23 = a2;
  v21 = 0LL;
  v20 = 0LL;
  v19 = 0LL;
  v22 = 0LL;
  if ( WindowsCreateStringReference(L"Windows.Foundation.Uri", 0x16u, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  ActivationFactory = RoGetActivationFactory(string, &GUID_44a9796f_723e_4fdf_a218_033e75b0c084, &v20);
  v4 = ActivationFactory;
  if ( ActivationFactory < 0 )
    goto LABEL_12;
  v5 = v20;
  v6 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v20 + 48LL);
  v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((HSTRING_HEADER *)&string, &v23, v3);
  ActivationFactory = v6(v5, v7[1].Reserved.Reserved1, &v19);
  v4 = ActivationFactory;
  if ( ActivationFactory < 0 )
    goto LABEL_12;
  *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = 0LL;
  StringReference = WindowsCreateStringReference(
                      L"Windows.System.Launcher",
                      0x17u,
                      (HSTRING_HEADER *)&string,
                      (HSTRING *)&hstringHeader.Reserved.Reserved2[16]);
  if ( StringReference < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)StringReference);
    JUMPOUT(0x18008E15CLL);
  }
  v9 = *(_QWORD *)&hstringHeader.Reserved.Reserved2[16];
  v10 = v21;
  if ( v21 )
  {
    v21 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  ActivationFactory = RoGetActivationFactory(v9, &GUID_277151c3_9e3e_42f6_91a4_5dfdeb232451, &v21);
  v4 = ActivationFactory;
  if ( ActivationFactory < 0 )
    goto LABEL_12;
  v11 = v21;
  v12 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v21 + 64LL);
  v13 = v22;
  if ( v22 )
  {
    v22 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  ActivationFactory = v12(v11, v19, &v22);
  v4 = ActivationFactory;
  if ( ActivationFactory < 0 )
LABEL_12:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(ActivationFactory);
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  v14 = v22;
  if ( v22 )
  {
    v22 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  v15 = v19;
  if ( v19 )
  {
    v19 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  v16 = v20;
  if ( v20 )
  {
    v20 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  v17 = v21;
  if ( v21 )
  {
    v21 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  return v4;
}
