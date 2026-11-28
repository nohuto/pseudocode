/*
 * XREFs of CreationThreadDispatcher::RunSync__lambda_3a273c2e24807b71f90a4b3d9c783d60__&_ @ 0x1803D9160
 * Callers:
 *     ?GetGutterRects@TabletModeController@@UEAAJPEAIPEAPEAUtagRECT@@@Z @ 0x1803DA500 (-GetGutterRects@TabletModeController@@UEAAJPEAIPEAPEAUtagRECT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??I?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@@Details@12@XZ @ 0x180032274 (--I-$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$ComPtr@UIStreamRefer.c)
 *     ??$As@UIAsyncCallbackDispatcher@@@AgileRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@@Details@12@@Z @ 0x18004F650 (--$As@UIAsyncCallbackDispatcher@@@AgileRef@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIAsyncCal.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     CreateAsyncCallbackWithLambda__lambda_61d91842f86bf71990bc240db06be167___ @ 0x1803D8CF0 (CreateAsyncCallbackWithLambda__lambda_61d91842f86bf71990bc240db06be167___.c)
 */

__int64 __fastcall CreationThreadDispatcher::RunSync__lambda_3a273c2e24807b71f90a4b3d9c783d60____(
        __int64 a1,
        _OWORD *a2)
{
  __int64 **v3; // rax
  __int64 v4; // r8
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // r9
  int v9; // eax
  int v11[4]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF
  __int64 v14; // [rsp+50h] [rbp+18h] BYREF

  v13 = 0LL;
  v3 = (__int64 **)Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&((__int64)&v13, &v14);
  v5 = Microsoft::WRL::AgileRef::As<IAsyncCallbackDispatcher>((_QWORD *)(v4 + 48), *v3);
  v6 = v5;
  if ( v5 >= 0 )
  {
    *(_OWORD *)v11 = *a2;
    CreateAsyncCallbackWithLambda__lambda_61d91842f86bf71990bc240db06be167_(&v14, (__int128 *)v11);
    if ( v14 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 24LL))(v13);
      v6 = v9;
      if ( v9 >= 0 )
      {
LABEL_8:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
        goto LABEL_9;
      }
      v8 = (unsigned int)v9;
      v7 = 81LL;
    }
    else
    {
      v6 = -2147024882;
      v7 = 80LL;
      v8 = 2147942414LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"onecoreuap\\internal\\shell\\inc\\CreationThreadDispatcher.h",
      (const char *)v8);
    goto LABEL_8;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x49,
    (int)"onecoreuap\\internal\\shell\\inc\\CreationThreadDispatcher.h",
    (const char *)(unsigned int)v5);
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  return v6;
}
