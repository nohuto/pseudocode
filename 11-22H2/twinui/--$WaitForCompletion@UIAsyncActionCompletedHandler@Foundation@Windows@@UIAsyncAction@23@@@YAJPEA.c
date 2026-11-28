/*
 * XREFs of ??$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YAJPEAUIAsyncAction@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1802A84B8
 * Callers:
 *     ?DeleteCustomFontFileCache@InputDialUtilityHelpers@@SAJXZ @ 0x180064D80 (-DeleteCustomFontFileCache@InputDialUtilityHelpers@@SAJXZ.c)
 *     ?GetAppProperties@WindowsTip@UI@Internal@Windows@@YAJPEBGPEAPEAG11@Z @ 0x1803ACC00 (-GetAppProperties@WindowsTip@UI@Internal@Windows@@YAJPEBGPEAPEAG11@Z.c)
 *     _lambda_1be6bebf971898da501f067eb892164f_::operator() @ 0x1803B4D40 (_lambda_1be6bebf971898da501f067eb892164f_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x1800656A8 (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VFTMEventDelegate@?1???$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YAJPEAUIAsyncAction@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z@V1?1???$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YAJ012@Z@$$V@Details@WRL@Microsoft@@YAJPEAPEAVFTMEventDelegate@?1???$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YAJPEAUIAsyncAction@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z@@Z @ 0x1802A8390 (--$MakeAndInitialize@VFTMEventDelegate@-1---$WaitForCompletion@UIAsyncActionCompletedHandler@Fou.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall WaitForCompletion<Windows::Foundation::IAsyncActionCompletedHandler,Windows::Foundation::IAsyncAction>(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        DWORD a2,
        __int64 a3)
{
  int v5; // ebx
  HWND v6; // rcx
  char v7; // r14
  __int64 v8; // rcx
  __int64 (__fastcall *v9)(_QWORD, GUID *, __int64 *); // rbx
  int v10; // eax
  int (__fastcall *v11)(_QWORD, GUID *, __int64 *); // rbx
  DWORD lpdwindex; // [rsp+20h] [rbp-30h]
  __int64 v14; // [rsp+30h] [rbp-20h] BYREF
  int (__fastcall ***v15)(_QWORD, _QWORD, _QWORD); // [rsp+38h] [rbp-18h] BYREF
  HANDLE pHandles[2]; // [rsp+40h] [rbp-10h] BYREF
  DWORD dwindex; // [rsp+80h] [rbp+30h] BYREF
  __int64 v18; // [rsp+90h] [rbp+40h] BYREF
  __int64 v19; // [rsp+98h] [rbp+48h] BYREF

  v18 = a3;
  v15 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))a1;
  if ( a1 )
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*a1)[1])(a1);
  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  v5 = ___MakeAndInitialize_VFTMEventDelegate__1____WaitForCompletion_UIAsyncActionCompletedHandler_Foundation_Windows__UIAsyncAction_23___YAJPEAUIAsyncAction_Foundation_Windows__W4tagCOWAIT_FLAGS__PEAX_Z_V1_1____WaitForCompletion_UIAsyncActionCompletedHandler_Foundation_Windows__UIAsyncAction_23___YAJ012_Z___V_Details_WRL_Microsoft__YAJPEAPEAVFTMEventDelegate__1____WaitForCompletion_UIAsyncActionCompletedHandler_Foundation_Windows__UIAsyncAction_23___YAJPEAUIAsyncAction_Foundation_Windows__W4tagCOWAIT_FLAGS__PEAX_Z__Z(&v14);
  LODWORD(v18) = v5;
  if ( v5 >= 0 )
  {
    v5 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64))(*a1)[6])(a1, v14);
    LODWORD(v18) = v5;
    if ( v5 >= 0 )
    {
      v6 = *(HWND *)(v14 + 56);
      pHandles[0] = v6;
      pHandles[1] = 0LL;
      v7 = 0;
      if ( a2 == -1 )
      {
        if ( (unsigned int)SHProcessMessagesUntilEventsEx(v6, pHandles, 1u, 0xFFFFFFFF, lpdwindex, 0) == -1 )
        {
          v5 = -2147467259;
          goto LABEL_14;
        }
        v5 = v18;
      }
      if ( v5 < 0
        || a2 == -1
        || (v5 = CoWaitForMultipleHandles(a2, 0xFFFFFFFF, 1u, pHandles, &dwindex), LODWORD(v18) = v5, v5 < 0)
        || !dwindex )
      {
LABEL_15:
        v8 = 0LL;
        v19 = 0LL;
        if ( v7 )
        {
          v9 = **a1;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
          v10 = v9(a1, &GUID_00000036_0000_0000_c000_000000000046, &v19);
          v8 = v19;
          if ( v10 >= 0 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 72LL))(v19);
            v8 = v19;
          }
          v5 = v18;
        }
        if ( v5 < 0 || *(_DWORD *)(v14 + 48) == 1 )
          goto LABEL_25;
        if ( !v8 )
        {
          v11 = (int (__fastcall *)(_QWORD, GUID *, __int64 *))**a1;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
          if ( v11(a1, &GUID_00000036_0000_0000_c000_000000000046, &v19) < 0 )
          {
LABEL_25:
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
            v5 = v18;
            goto LABEL_26;
          }
          v8 = v19;
        }
        (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 64LL))(v8, &v18);
        goto LABEL_25;
      }
      v5 = -2147023673;
      v7 = 1;
LABEL_14:
      LODWORD(v18) = v5;
      goto LABEL_15;
    }
  }
LABEL_26:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
  return (unsigned int)v5;
}
