/*
 * XREFs of ?RuntimeClassInitialize@CLauncherOptions@@QEAAJUPoint@Foundation@Windows@@AEBUtagRECT@@@Z @ 0x18030A9F8
 * Callers:
 *     ??$MakeAndInitialize@VCLauncherOptions@@UILauncherOptions@System@Windows@@AEAUPoint@Foundation@4@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJPEAPEAUILauncherOptions@System@Windows@@AEAUPoint@Foundation@5@AEAUtagRECT@@@Z @ 0x180306A04 (--$MakeAndInitialize@VCLauncherOptions@@UILauncherOptions@System@Windows@@AEAUPoint@Foundation@4.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18007D204 (--$GetActivationFactory@V-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Fo.c)
 *     ?InternalRelease@?$ComPtr@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800CCC10 (-InternalRelease@-$ComPtr@U-$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windo.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$?0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z @ 0x1803065B8 (--$-0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z.c)
 *     ??$As@U?$IReference@UPoint@Foundation@Windows@@@Foundation@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IReference@UPoint@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803066C0 (--$As@U-$IReference@UPoint@Foundation@Windows@@@Foundation@Windows@@@-$ComPtr@UIInspectable@@@WR.c)
 *     ?RuntimeClassInitialize@CLauncherOptions@@QEAAJXZ @ 0x18030AB68 (-RuntimeClassInitialize@CLauncherOptions@@QEAAJXZ.c)
 *     ?put_InvocationPoint@CLauncherUIOptions@@UEAAJPEAU?$IReference@UPoint@Foundation@Windows@@@Foundation@Windows@@@Z @ 0x18030E840 (-put_InvocationPoint@CLauncherUIOptions@@UEAAJPEAU-$IReference@UPoint@Foundation@Windows@@@Found.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLauncherOptions::RuntimeClassInitialize(CLauncherOptions *a1, __int64 a2, _OWORD *a3)
{
  __m128 v5; // xmm6
  __m128 v6; // xmm7
  const unsigned __int16 *v7; // rdx
  int v8; // ebx
  __int64 *v9; // rax
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, unsigned __int64, _QWORD); // rdi
  __int64 v12; // rax
  HSTRING string; // [rsp+20h] [rbp-60h] BYREF
  __int64 v15; // [rsp+40h] [rbp-40h] BYREF
  __int64 (__fastcall ***v16)(_QWORD, GUID *, __int64 *); // [rsp+48h] [rbp-38h] BYREF
  __int64 v17; // [rsp+50h] [rbp-30h] BYREF

  v15 = a2;
  v5 = (__m128)(unsigned int)a2;
  v6 = (__m128)HIDWORD(a2);
  v8 = CLauncherOptions::RuntimeClassInitialize(a1);
  if ( v8 >= 0 )
  {
    v15 = 0LL;
    v9 = (__int64 *)Windows::Internal::StringReference::StringReference(&string, (const unsigned __int16 (*)[33])v7);
    v8 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>>(
           *v9,
           &v15);
    if ( v8 >= 0 )
    {
      v16 = 0LL;
      v10 = v15;
      v11 = *(__int64 (__fastcall **)(__int64, unsigned __int64, _QWORD))(*(_QWORD *)v15 + 184LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease((__int64 *)&v16);
      v8 = v11(v10, _mm_unpacklo_ps(v5, v6).m128_u64[0], &v16);
      if ( v8 >= 0 )
      {
        v17 = 0LL;
        v8 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Foundation::IReference<Windows::Foundation::Point>>(
               &v16,
               &v17);
        if ( v8 >= 0 )
        {
          v8 = CLauncherUIOptions::put_InvocationPoint(*((_QWORD *)a1 + 33), v17);
          if ( v8 >= 0 )
          {
            v12 = *((_QWORD *)a1 + 33);
            *(_OWORD *)(v12 + 100) = *a3;
            *(_DWORD *)(v12 + 116) = 0;
            v8 = 0;
          }
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease((__int64 *)&v16);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
  }
  return (unsigned int)v8;
}
