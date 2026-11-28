/*
 * XREFs of ?LaunchGameOverlayWithUri@BroadcastDVRComponent@@AEAAJVStringReference@Internal@Windows@@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Z @ 0x18017BEF8
 * Callers:
 *     ?LaunchGameOverlayWithStartupTipsFlag@BroadcastDVRComponent@@AEAAJPEAUHWND__@@PEAUBroadcastDVRActiveAppInfo@@@Z @ 0x18017BBA4 (-LaunchGameOverlayWithStartupTipsFlag@BroadcastDVRComponent@@AEAAJPEAUHWND__@@PEAUBroadcastDVRAc.c)
 *     ?NotifyGameBarToUpdateKGL@BroadcastDVRComponent@@AEAAJXZ @ 0x18017C25C (-NotifyGameBarToUpdateKGL@BroadcastDVRComponent@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18003F220 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UILauncherStatics@System@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UILauncherStatics@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180133030 (--$GetActivationFactory@V-$ComPtr@UILauncherStatics@System@Windows@@@WRL@Microsoft@@@Foundation@.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@U?$IAsyncOperation@_N@23@@@YAJPEAU?$IAsyncOperation@_N@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180133358 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@U-$IAsyncOperatio.c)
 *     ??$?0$0BP@@StringReference@Internal@Windows@@QEAA@AEAY0BP@$$CBG@Z @ 0x180153F60 (--$-0$0BP@@StringReference@Internal@Windows@@QEAA@AEAY0BP@$$CBG@Z.c)
 *     ??$?0$0BI@@StringReference@Internal@Windows@@QEAA@AEAY0BI@$$CBG@Z @ 0x180175AE4 (--$-0$0BI@@StringReference@Internal@Windows@@QEAA@AEAY0BI@$$CBG@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180175E48 (--$ActivateInstance@V-$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@@Foundation@Wind.c)
 *     ??$As@UILauncherOptions2@System@Windows@@@?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UILauncherOptions2@System@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180175E80 (--$As@UILauncherOptions2@System@Windows@@@-$ComPtr@UILauncherOptions@System@Windows@@@WRL@Micros.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall BroadcastDVRComponent::LaunchGameOverlayWithUri(__int64 a1, _QWORD *a2, __int64 *a3)
{
  __int64 v5; // rdi
  __int64 (__fastcall *v6)(__int64, _QWORD, __int64 *); // rbx
  int v7; // eax
  int v8; // ebx
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  __int64 *v11; // rax
  int v12; // eax
  __int64 *v13; // rax
  int v14; // eax
  int v15; // eax
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, HSTRING); // rdi
  int v18; // eax
  __int64 v19; // rbx
  __int64 (__fastcall *v20)(__int64, __int64, __int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), int (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rdi
  int v21; // eax
  __int64 v22; // r8
  int (__fastcall ***v23)(_QWORD, GUID *, __int64 *); // rdi
  int v24; // eax
  _BYTE v26[8]; // [rsp+30h] [rbp-19h] BYREF
  int (__fastcall ***v27)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-11h] BYREF
  __int64 (__fastcall ***v28)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-9h] BYREF
  __int64 v29; // [rsp+48h] [rbp-1h] BYREF
  __int64 v30; // [rsp+50h] [rbp+7h] BYREF
  __int64 v31[2]; // [rsp+58h] [rbp+Fh] BYREF
  HSTRING string[4]; // [rsp+68h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v31[1] = (__int64)a3;
  v29 = 0LL;
  v31[0] = 0LL;
  v28 = 0LL;
  v30 = 0LL;
  v27 = 0LL;
  v26[0] = 0;
  v5 = *a3;
  v6 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)*a3 + 48LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v29);
  v7 = v6(v5, *a2, &v29);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = (unsigned int)v7;
    v10 = 3329LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (const char *)v9);
    goto LABEL_23;
  }
  v11 = (__int64 *)Windows::Internal::StringReference::StringReference(string, L"Windows.System.Launcher");
  v12 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::System::ILauncherStatics>>(*v11, v31);
  v8 = v12;
  if ( v12 < 0 )
  {
    v9 = (unsigned int)v12;
    v10 = 3331LL;
    goto LABEL_22;
  }
  v13 = (__int64 *)Windows::Internal::StringReference::StringReference(string, L"Windows.System.LauncherOptions");
  v14 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions>>(
          *v13,
          (__int64 *)&v28);
  v8 = v14;
  if ( v14 < 0 )
  {
    v9 = (unsigned int)v14;
    v10 = 3333LL;
    goto LABEL_22;
  }
  v15 = Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions>::As<Windows::System::ILauncherOptions2>(&v28, &v30);
  v8 = v15;
  if ( v15 < 0 )
  {
    v9 = (unsigned int)v15;
    v10 = 3334LL;
    goto LABEL_22;
  }
  v16 = v30;
  v17 = *(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v30 + 56LL);
  Windows::Internal::StringReference::_ConstructorHelper(
    (Windows::Internal::StringReference *)string,
    (const WCHAR *)c_wzGameBarPfn);
  v18 = v17(v16, string[0]);
  v8 = v18;
  if ( v18 < 0 )
  {
    v9 = (unsigned int)v18;
    v10 = 3335LL;
    goto LABEL_22;
  }
  v19 = v31[0];
  v20 = *(__int64 (__fastcall **)(__int64, __int64, __int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), int (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v31[0] + 72LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v27);
  v21 = v20(v19, v29, v28, &v27);
  v8 = v21;
  if ( v21 < 0 )
  {
    v9 = (unsigned int)v21;
    v10 = 3337LL;
    goto LABEL_22;
  }
  v23 = v27;
  v8 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<bool>,Windows::Foundation::IAsyncOperation<bool>>(
         v27,
         0xFFFFFFFF,
         v22);
  if ( v8 < 0
    || (v8 = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), _BYTE *))(*v23)[8])(v23, v26),
        v8 < 0) )
  {
    v10 = 3339LL;
    goto LABEL_21;
  }
  v24 = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), _BYTE *))(*v27)[8])(v27, v26);
  v8 = v24;
  if ( v24 < 0 )
  {
    v9 = (unsigned int)v24;
    v10 = 3341LL;
    goto LABEL_22;
  }
  if ( !v26[0] )
  {
    v8 = -2147467259;
    v10 = 3343LL;
LABEL_21:
    v9 = (unsigned int)v8;
    goto LABEL_22;
  }
  v8 = 0;
LABEL_23:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v27);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v31);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v29);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(a3);
  return (unsigned int)v8;
}
