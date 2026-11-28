/*
 * XREFs of ?ApplicationChanged@CPlaybackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x1800632D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ReportAppInteractivityChange@CPlaybackManager@@AEAAJPEBG_KW4__MIDL___MIDL_itf_playbackmanagerrpc_0000_0000_0001@@@Z @ 0x18006325C (-ReportAppInteractivityChange@CPlaybackManager@@AEAAJPEBG_KW4__MIDL___MIDL_itf_playbackmanagerrp.c)
 *     ?ComputeAggregateApplicationState@CPlaybackManager@@AEAAJ_KPEAH111@Z @ 0x1800635EC (-ComputeAggregateApplicationState@CPlaybackManager@@AEAAJ_KPEAH111@Z.c)
 *     _lambda_2e05f4b5582b515c2c6be785142243e4_::operator() @ 0x1800637F0 (_lambda_2e05f4b5582b515c2c6be785142243e4_--operator().c)
 *     ?IamAppChanged_2_PbmInteractivityChanged@CPlaybackManager@@AEAA?AW4__MIDL___MIDL_itf_playbackmanagerrpc_0000_0000_0001@@W4IMM_APP_CHANGED@@H@Z @ 0x1800641C8 (-IamAppChanged_2_PbmInteractivityChanged@CPlaybackManager@@AEAA-AW4__MIDL___MIDL_itf_playbackman.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180090D0C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CPlaybackManager::ApplicationChanged(__int64 a1, __int64 *a2, unsigned int a3)
{
  unsigned __int64 v4; // rax
  unsigned __int64 v6; // rax
  _RTL_CRITICAL_SECTION *v8; // r14
  __int64 (__fastcall **v9)(__int64 *, GUID *, __int64 *); // rax
  __int64 (__fastcall *v10)(__int64 *, GUID *, __int64 *); // rbx
  CPlaybackManager *v11; // rdi
  int v12; // eax
  int v13; // eax
  __int64 v14; // rax
  __int64 (__fastcall **v15)(__int64 *, GUID *, __int64 *); // rax
  __int64 (__fastcall *v16)(__int64 *, GUID *, __int64 *); // rbx
  int Pointer; // [rsp+38h] [rbp-19h] BYREF
  __int64 v18; // [rsp+40h] [rbp-11h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-9h] BYREF
  int v20; // [rsp+50h] [rbp-1h] BYREF
  int v21; // [rsp+54h] [rbp+3h] BYREF
  int v22[2]; // [rsp+58h] [rbp+7h] BYREF
  unsigned __int64 v23; // [rsp+60h] [rbp+Fh] BYREF
  int v24; // [rsp+68h] [rbp+17h] BYREF
  _QWORD v25[5]; // [rsp+70h] [rbp+1Fh] BYREF
  unsigned int v26; // [rsp+C8h] [rbp+77h] BYREF

  v26 = a3;
  pv = 0LL;
  v23 = -1LL;
  v4 = 0LL;
  Pointer = 1;
  while ( *(_DWORD *)((char *)&unk_1804A3450 + v4) != a3 )
  {
    v4 += 4LL;
    if ( v4 >= 0x10 )
      goto LABEL_4;
  }
  if ( *(_BYTE *)(a1 + 168) )
  {
    v8 = (_RTL_CRITICAL_SECTION *)(a1 + 120);
    EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 120));
    Pointer = (*(__int64 (__fastcall **)(__int64 *, LPVOID *))(*a2 + 32))(a2, &pv);
    if ( Pointer >= 0 )
    {
      v9 = (__int64 (__fastcall **)(__int64 *, GUID *, __int64 *))*a2;
      v18 = 0LL;
      v10 = *v9;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
      Pointer = v10(a2, &GUID_b00297dd_eb90_48c8_99c0_f0b2d68213d3, &v18);
      if ( Pointer >= 0 )
      {
        Pointer = (*(__int64 (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v18 + 24LL))(v18, &v23);
        if ( Pointer >= 0 )
        {
          v11 = (CPlaybackManager *)(a1 - 136);
          v12 = CPlaybackManager::ComputeAggregateApplicationState(v11, v23, &v20, v22, &v24, &v21);
          Pointer = v12;
          if ( v12 >= 0 )
          {
            if ( v26 == 6 && v20 || v26 == 14 && v21 || v26 == 5 && v21 )
            {
              v12 = -2147467260;
              Pointer = -2147467260;
            }
            if ( v12 >= 0 )
            {
              v13 = CPlaybackManager::IamAppChanged_2_PbmInteractivityChanged(v11, v26, (unsigned int)v22[0]);
              Pointer = (unsigned int)CPlaybackManager::ReportAppInteractivityChange(
                                        (__int64)v11,
                                        (__int64)pv,
                                        v23,
                                        v13).Pointer;
            }
          }
        }
      }
      CoTaskMemFree(pv);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
    }
    if ( v8 )
      LeaveCriticalSection(v8);
    return (unsigned int)Pointer;
  }
LABEL_4:
  v6 = 0LL;
  while ( *(_DWORD *)((char *)&unk_1804A3448 + v6) != a3 )
  {
    v6 += 4LL;
    if ( v6 >= 8 )
      return (unsigned int)Pointer;
  }
  if ( *(_BYTE *)(a1 + 168) )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 120));
    v14 = *a2;
    *(_QWORD *)v22 = a1 + 120;
    Pointer = (*(__int64 (__fastcall **)(__int64 *, LPVOID *))(v14 + 32))(a2, &pv);
    if ( Pointer >= 0 )
    {
      v15 = (__int64 (__fastcall **)(__int64 *, GUID *, __int64 *))*a2;
      v18 = 0LL;
      v16 = *v15;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
      Pointer = v16(a2, &GUID_b00297dd_eb90_48c8_99c0_f0b2d68213d3, &v18);
      if ( Pointer >= 0 )
      {
        Pointer = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v18 + 24LL))(v18, &v24);
        if ( Pointer >= 0 )
        {
          if ( v26 == 11 || v26 == 16 )
          {
            v25[0] = &Pointer;
            v25[1] = a1 - 136;
            v25[2] = &pv;
            v25[3] = &v24;
            v25[4] = &v26;
            lambda_2e05f4b5582b515c2c6be785142243e4_::operator()(v25);
          }
          CoTaskMemFree(pv);
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
    }
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)v22);
  }
  return (unsigned int)Pointer;
}
