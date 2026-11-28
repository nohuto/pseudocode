/*
 * XREFs of CreationThreadDispatcher::RunSync__lambda_22842edc0fc4df5b964c898b09827a79__&_ @ 0x1800C24C8
 * Callers:
 *     ?GetGutterRects@TabletModeController@@UEAAJPEAIPEAPEAUtagRECT@@@Z @ 0x1803D7640 (-GetGutterRects@TabletModeController@@UEAAJPEAIPEAPEAUtagRECT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIAsyncCallbackDispatcher@@@AgileRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@@Details@12@@Z @ 0x180048180 (--$As@UIAsyncCallbackDispatcher@@@AgileRef@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIAsyncCal.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallback@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006BB00 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallback@@.c)
 *     Microsoft::WRL::Details::Make_CAsyncCallbackWithLambda__lambda_73967c5e682202144a4bf3c5a33c6bd5_____lambda_73967c5e682202144a4bf3c5a33c6bd5___ @ 0x1800C224C (Microsoft--WRL--Details--Make_CAsyncCallbackWithLambda__lambda_73967c5e682202144a4bf3c5a33c6bd5_.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CreationThreadDispatcher::RunSync__lambda_22842edc0fc4df5b964c898b09827a79____(
        __int64 a1,
        __int128 *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  volatile signed __int32 **CAsyncCallbackWithLambda__lambda_73967c5e682202144a4bf3c5a33c6bd5_____lambda_73967c5e682202144a4bf3c5a33c6bd5; // rax
  __int64 v6; // rbx
  volatile signed __int32 *v7; // rcx
  __int64 v8; // r9
  __int64 v9; // rdx
  int v10; // eax
  __int128 v12; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  __int64 v14; // [rsp+50h] [rbp+20h] BYREF
  volatile signed __int32 *v15; // [rsp+60h] [rbp+30h] BYREF
  volatile signed __int32 *v16; // [rsp+68h] [rbp+38h] BYREF

  v14 = 0LL;
  v3 = Microsoft::WRL::AgileRef::As<IAsyncCallbackDispatcher>((_QWORD *)(a1 + 48), &v14);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v12 = *a2;
    CAsyncCallbackWithLambda__lambda_73967c5e682202144a4bf3c5a33c6bd5_____lambda_73967c5e682202144a4bf3c5a33c6bd5 = Microsoft::WRL::Details::Make_CAsyncCallbackWithLambda__lambda_73967c5e682202144a4bf3c5a33c6bd5_____lambda_73967c5e682202144a4bf3c5a33c6bd5___(&v15, &v12);
    v6 = (__int64)*CAsyncCallbackWithLambda__lambda_73967c5e682202144a4bf3c5a33c6bd5_____lambda_73967c5e682202144a4bf3c5a33c6bd5;
    v16 = *CAsyncCallbackWithLambda__lambda_73967c5e682202144a4bf3c5a33c6bd5_____lambda_73967c5e682202144a4bf3c5a33c6bd5;
    *CAsyncCallbackWithLambda__lambda_73967c5e682202144a4bf3c5a33c6bd5_____lambda_73967c5e682202144a4bf3c5a33c6bd5 = 0LL;
    v7 = v15;
    if ( v15 )
    {
      v15 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallback,Microsoft::WRL::FtmBase>::Release(v7);
    }
    if ( v6 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 24LL))(v14, v6);
      v4 = v10;
      if ( v10 >= 0 )
      {
LABEL_10:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
        goto LABEL_11;
      }
      v8 = (unsigned int)v10;
      v9 = 81LL;
    }
    else
    {
      v4 = -2147024882;
      v8 = 2147942414LL;
      v9 = 80LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"onecoreuap\\internal\\shell\\inc\\CreationThreadDispatcher.h",
      (const char *)v8);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x49,
    (int)"onecoreuap\\internal\\shell\\inc\\CreationThreadDispatcher.h",
    (const char *)(unsigned int)v3);
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  return v4;
}
