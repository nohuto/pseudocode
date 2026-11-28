/*
 * XREFs of ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVUserIdentity@OnlineId@Authentication@Security@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVUserIdentity@OnlineId@Authentication@Security@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVUserIdentity@OnlineId@Authentication@Security@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1801C3658
 * Callers:
 *     ??$BlockOnCompletionAndGetResults@PEAVUserIdentity@OnlineId@Authentication@Security@Windows@@UIUserIdentity@2345@@@YAJPEAU?$IAsyncOperation@PEAVUserIdentity@OnlineId@Authentication@Security@Windows@@@Foundation@Windows@@V?$ComPtrRef@V?$ComPtr@UIUserIdentity@OnlineId@Authentication@Security@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1801C2F40 (--$BlockOnCompletionAndGetResults@PEAVUserIdentity@OnlineId@Authentication@Security@Windows@@UIU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VFTMEventDelegate@?1???$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVUserIdentity@OnlineId@Authentication@Security@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVUserIdentity@OnlineId@Authentication@Security@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVUserIdentity@OnlineId@Authentication@Security@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z@V1?1???$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVUserIdentity@OnlineId@Authentication@Security@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVUserIdentity@OnlineId@Authentication@Security@Windows@@@23@@@YAJ012@Z@$$V@Details@WRL@Microsoft@@YAJPEAPEAVFTMEventDelegate@?1???$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVUserIdentity@OnlineId@Authentication@Security@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVUserIdentity@OnlineId@Authentication@Security@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVUserIdentity@OnlineId@Authentication@Security@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z@@Z @ 0x1801C3414 (--$MakeAndInitialize@VFTMEventDelegate@-1---$WaitForCompletion@U-$IAsyncOperationCo_ea_1801C3414.c)
 */

__int64 __fastcall WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Security::Authentication::OnlineId::UserIdentity *>,Windows::Foundation::IAsyncOperation<Windows::Security::Authentication::OnlineId::UserIdentity *>>(
        int (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        int a2,
        __int64 a3)
{
  unsigned int v4; // edi
  __int64 v5; // rbx
  void *v6; // rax
  HRESULT v7; // eax
  __int64 (__fastcall **v8)(_QWORD, GUID *, __int64 *); // rax
  __int64 (__fastcall *v9)(_QWORD, GUID *, __int64 *); // rdi
  int v10; // eax
  __int64 v11; // rcx
  int (__fastcall *v12)(_QWORD, GUID *, __int64 *); // rbx
  int (__fastcall ***v14)(_QWORD, _QWORD, _QWORD); // [rsp+30h] [rbp-28h] BYREF
  HANDLE pHandles[4]; // [rsp+38h] [rbp-20h] BYREF
  __int64 v16; // [rsp+80h] [rbp+28h] BYREF
  int v17; // [rsp+88h] [rbp+30h] BYREF
  __int64 dwindex; // [rsp+90h] [rbp+38h] BYREF
  __int64 v19; // [rsp+98h] [rbp+40h] BYREF

  dwindex = a3;
  v17 = a2;
  v14 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))a1;
  if ( a1 )
    ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*a1)[1])(a1);
  v19 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
  v17 = ___MakeAndInitialize_VFTMEventDelegate__1____WaitForCompletion_U__IAsyncOperationCompletedHandler_PEAVUserIdentity_OnlineId_Authentication_Security_Windows___Foundation_Windows__U__IAsyncOperation_PEAVUserIdentity_OnlineId_Authentication_Security_Windows___23___YAJPEAU__IAsyncOperation_PEAVUserIdentity_OnlineId_Authentication_Security_Windows___Foundation_Windows__W4tagCOWAIT_FLAGS__PEAX_Z_V1_1____WaitForCompletion_U__IAsyncOperationCompletedHandler_PEAVUserIdentity_OnlineId_Authentication_Security_Windows___Foundation_Windows__U__IAsyncOperation_PEAVUserIdentity_OnlineId_Authentication_Security_Windows___23___YAJ012_Z___V_Details_WRL_Microsoft__YAJPEAPEAVFTMEventDelegate__1____WaitForCompletion_U__IAsyncOperationCompletedHandler_PEAVUserIdentity_OnlineId_Authentication_Security_Windows___Foundation_Windows__U__IAsyncOperation_PEAVUserIdentity_OnlineId_Authentication_Security_Windows___23___YAJPEAU__IAsyncOperation_PEAVUserIdentity_OnlineId_Authentication_Security_Windows___Foundation_Windows__W4tagCOWAIT_FLAGS__PEAX_Z__Z(&v19);
  v4 = v17;
  if ( v17 >= 0 )
  {
    v5 = v19;
    v17 = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64))(*a1)[6])(a1, v19);
    v4 = v17;
    if ( v17 >= 0 )
    {
      v6 = *(void **)(v5 + 56);
      pHandles[1] = 0LL;
      pHandles[0] = v6;
      v7 = CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, pHandles, (LPDWORD)&dwindex);
      v17 = v7;
      if ( v7 >= 0 && (_DWORD)dwindex )
      {
        v8 = (__int64 (__fastcall **)(_QWORD, GUID *, __int64 *))*a1;
        v16 = 0LL;
        v17 = -2147023673;
        v9 = *v8;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
        v10 = v9(a1, &GUID_00000036_0000_0000_c000_000000000046, &v16);
        v11 = v16;
        if ( v10 < 0 )
        {
          v7 = v17;
        }
        else
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 72LL))(v16);
          v7 = v17;
          v11 = v16;
        }
      }
      else
      {
        v11 = 0LL;
        v16 = 0LL;
      }
      if ( v7 < 0 || *(_DWORD *)(v5 + 48) == 1 )
        goto LABEL_17;
      if ( !v11 )
      {
        v12 = **a1;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
        if ( v12(a1, &GUID_00000036_0000_0000_c000_000000000046, &v16) < 0 )
        {
LABEL_17:
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
          v4 = v17;
          goto LABEL_18;
        }
        v11 = v16;
      }
      (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v11 + 64LL))(v11, &v17);
      goto LABEL_17;
    }
  }
LABEL_18:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
  return v4;
}
