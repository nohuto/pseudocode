/*
 * XREFs of ?ApplicationChanged@CPlaybackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?IsSessionIdle@CPlaybackManager@@AEAAHXZ
 *     ?ReportAppInteractivityChange@CPlaybackManager@@AEAAJPEBG_KW4__MIDL___MIDL_itf_playbackmanagerrpc_0000_0000_0001@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_2e05f4b5582b515c2c6be785142243e4_::operator()
 *     CPlaybackManager::ForeachApplication__lambda_c785ec2fede345fb65fc7503a339b520___
 */

__int64 __fastcall CPlaybackManager::ApplicationChanged(__int64 a1, _QWORD *a2, int a3)
{
  int v3; // edi
  unsigned __int64 v5; // rax
  unsigned __int64 v7; // rax
  __int64 (__fastcall **v9)(_QWORD *, GUID *, __int64 *); // rax
  __int64 (__fastcall **v10)(_QWORD *, GUID *, __int64 *); // rax
  CPlaybackManager *v11; // rsi
  int v12; // eax
  __int64 v13; // rcx
  _RTL_CRITICAL_SECTION **v14; // rcx
  __int64 (__fastcall **v15)(_QWORD *, GUID *, __int64 *); // rax
  __int64 (__fastcall **v16)(_QWORD *, GUID *, __int64 *); // rax
  __int64 (__fastcall *v17)(_QWORD *, GUID *, __int64 *); // rbx
  int Pointer; // [rsp+28h] [rbp-29h] BYREF
  __int64 v19; // [rsp+30h] [rbp-21h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-19h] BYREF
  int v21; // [rsp+40h] [rbp-11h] BYREF
  int v22; // [rsp+44h] [rbp-Dh] BYREF
  int v23; // [rsp+48h] [rbp-9h] BYREF
  __int64 v24; // [rsp+50h] [rbp-1h] BYREF
  __int64 v25; // [rsp+58h] [rbp+7h] BYREF
  __int64 v26; // [rsp+60h] [rbp+Fh] BYREF
  int *p_Pointer; // [rsp+68h] [rbp+17h] BYREF
  int *v28; // [rsp+70h] [rbp+1Fh]
  LPVOID *p_pv; // [rsp+78h] [rbp+27h]
  __int64 *v30; // [rsp+80h] [rbp+2Fh]
  int *v31; // [rsp+88h] [rbp+37h]
  int v32; // [rsp+C8h] [rbp+77h] BYREF

  v32 = a3;
  v3 = 1;
  v25 = -1LL;
  Pointer = 1;
  pv = 0LL;
  v5 = 0LL;
  while ( *(_DWORD *)((char *)&unk_1804A6998 + v5) != a3 )
  {
    v5 += 4LL;
    if ( v5 >= 0x10 )
    {
      goto LABEL_4;
    }
  }
  if ( *(_BYTE *)(a1 + 168) )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 120));
    v9 = (__int64 (__fastcall **)(_QWORD *, GUID *, __int64 *))*a2;
    v26 = a1 + 120;
    Pointer = ((__int64 (__fastcall *)(_QWORD *, LPVOID *))v9[4])(a2, &pv);
    if ( Pointer >= 0 )
    {
      v10 = (__int64 (__fastcall **)(_QWORD *, GUID *, __int64 *))*a2;
      v19 = 0LL;
      Pointer = (*v10)(a2, &GUID_b00297dd_eb90_48c8_99c0_f0b2d68213d3, &v19);
      if ( Pointer >= 0 )
      {
        Pointer = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v19 + 24LL))(v19, &v25);
        if ( Pointer >= 0 )
        {
          p_Pointer = &v22;
          v22 = 0;
          v28 = &v23;
          v11 = (CPlaybackManager *)(a1 - 136);
          v23 = 0;
          p_pv = (LPVOID *)&v24;
          LODWORD(v24) = 0;
          v30 = (__int64 *)&v21;
          v21 = 0;
          v12 = CPlaybackManager::ForeachApplication__lambda_c785ec2fede345fb65fc7503a339b520___(
                  (__int64)v11,
                  v25,
                  &p_Pointer);
          Pointer = v12;
          if ( v12 >= 0 )
          {
            if ( v32 == 6 && v22 || v32 == 14 && v21 || v32 == 5 && v21 )
            {
              v12 = -2147467260;
              Pointer = -2147467260;
            }
            if ( v12 >= 0 )
            {
              if ( v32 != 5 && v32 != 6 )
              {
                if ( v32 == 13 )
                {
                  v3 = 0;
                }
                else if ( v23 && v32 == 14 )
                {
                  v3 = 2 - ((unsigned int)CPlaybackManager::IsSessionIdle(v11) != 0);
                }
              }
              Pointer = (unsigned int)CPlaybackManager::ReportAppInteractivityChange((__int64)v11, (__int64)pv, v25, v3).Pointer;
            }
          }
        }
      }
      CoTaskMemFree(pv);
      v13 = v19;
      if ( v19 )
      {
        v19 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
    }
    v14 = (_RTL_CRITICAL_SECTION **)&v26;
    goto LABEL_25;
  }
LABEL_4:
  v7 = 0LL;
  while ( *(_DWORD *)((char *)&unk_1804A6990 + v7) != a3 )
  {
    v7 += 4LL;
    if ( v7 >= 8 )
    {
      return (unsigned int)Pointer;
    }
  }
  if ( *(_BYTE *)(a1 + 168) )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 120));
    v15 = (__int64 (__fastcall **)(_QWORD *, GUID *, __int64 *))*a2;
    v24 = a1 + 120;
    Pointer = ((__int64 (__fastcall *)(_QWORD *, LPVOID *))v15[4])(a2, &pv);
    if ( Pointer >= 0 )
    {
      v16 = (__int64 (__fastcall **)(_QWORD *, GUID *, __int64 *))*a2;
      v19 = 0LL;
      v17 = *v16;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
      Pointer = v17(a2, &GUID_b00297dd_eb90_48c8_99c0_f0b2d68213d3, &v19);
      if ( Pointer >= 0 )
      {
        Pointer = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v19 + 24LL))(v19, &v26);
        if ( Pointer >= 0 )
        {
          if ( v32 == 11 || v32 == 16 )
          {
            p_Pointer = &Pointer;
            v28 = (int *)(a1 - 136);
            p_pv = &pv;
            v30 = &v26;
            v31 = &v32;
            lambda_2e05f4b5582b515c2c6be785142243e4_::operator()((__int64)&p_Pointer);
          }
          CoTaskMemFree(pv);
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
    }
    v14 = (_RTL_CRITICAL_SECTION **)&v24;
LABEL_25:
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v14);
  }
  return (unsigned int)Pointer;
}
