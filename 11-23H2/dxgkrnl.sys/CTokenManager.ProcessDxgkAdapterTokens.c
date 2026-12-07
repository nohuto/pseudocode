/*
 * XREFs of ?ProcessDxgkAdapterTokens@CTokenManager@@IEAAJI@Z
 * Callers:
 *     ?ProcessTokens@CTokenManager@@IEAAJPEAX0PEAUCSM_TOKEN_ADAPTER_INFO@@I@Z
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?CompleteFlipManagerToken@CTokenManager@@IEAAXPEAUFlipManagerTokenObject@@PEA_N@Z
 *     ?CompleteIndependentFlipToken@CTokenManager@@IEAAJ_KAEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@I@Z
 *     ?CreateFlipExToken@CTokenManager@@IEAAJ_KAEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@PEA_N@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Grow@CLegacyTokenBuffer@@IEAAJXZ
 *     ?Reset@CLegacyTokenBuffer@@IEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkGetPresentHistoryInternal
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 *     memmove
 */

__int64 __fastcall CTokenManager::ProcessDxgkAdapterTokens(CTokenManager *this, unsigned int a2)
{
  char v2; // r14
  unsigned int v3; // esi
  unsigned __int64 *v4; // rax
  unsigned int v5; // edi
  int v7; // r12d
  __int64 v8; // r8
  int v9; // r13d
  bool v10; // zf
  _QWORD *v11; // rcx
  CTokenManager *v12; // rax
  _BYTE *v13; // rax
  _BYTE *v14; // rbx
  __int64 v15; // rbx
  char *v16; // rbp
  int PresentHistoryInternal; // eax
  __int64 v18; // rdx
  unsigned int *v19; // rbx
  int v20; // r14d
  unsigned __int32 v21; // edi
  unsigned int v22; // esi
  unsigned int v23; // eax
  void *v24; // r14
  NTSTATUS v25; // eax
  unsigned __int64 *v26; // rdi
  int v27; // ebp
  unsigned __int64 *v28; // rcx
  CTokenManager **v29; // rdx
  CTokenManager *v30; // rcx
  unsigned __int64 v31; // rsi
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // rcx
  void *v36; // rcx
  struct DXGGLOBAL *Global; // rax
  struct DXGGLOBAL *v38; // rax
  struct DXGGLOBAL *v39; // rax
  __int64 v40; // rdx
  unsigned int v41; // eax
  struct FlipManagerTokenObject *v42; // rdx
  __int64 v43; // rax
  bool v45; // [rsp+60h] [rbp-898h] BYREF
  char v46; // [rsp+61h] [rbp-897h]
  unsigned int i; // [rsp+64h] [rbp-894h]
  LONG PreviousState; // [rsp+68h] [rbp-890h] BYREF
  int v49; // [rsp+6Ch] [rbp-88Ch]
  unsigned int v50; // [rsp+70h] [rbp-888h]
  int v51; // [rsp+74h] [rbp-884h]
  char *v52; // [rsp+78h] [rbp-880h]
  PVOID Object; // [rsp+80h] [rbp-878h] BYREF
  _DWORD v54[2]; // [rsp+88h] [rbp-870h] BYREF
  __int64 v55; // [rsp+90h] [rbp-868h]
  _BYTE *v56; // [rsp+98h] [rbp-860h]
  __int64 v57; // [rsp+A0h] [rbp-858h]
  _BYTE Src[2048]; // [rsp+B0h] [rbp-848h] BYREF

  v2 = 1;
  v50 = a2;
  v3 = 640;
  v46 = 1;
  v51 = 640;
  v4 = (unsigned __int64 *)((char *)this + 96);
  v5 = a2;
  v7 = 0;
  while ( 1 )
  {
    ExAcquirePushLockExclusiveEx(v4, 0);
    v9 = 0;
    v10 = *((_QWORD *)this + 24) == 0LL;
    *((_QWORD *)this + 13) = KeGetCurrentThread();
    if ( v10 )
    {
      v11 = (_QWORD *)((char *)this + 168);
      v12 = (CTokenManager *)*((_QWORD *)this + 21);
      if ( v12 != (CTokenManager *)((char *)this + 168) )
      {
        if ( *((_QWORD **)v12 + 1) != v11 || (v18 = *(_QWORD *)v12, *(CTokenManager **)(*(_QWORD *)v12 + 8LL) != v12) )
        {
          __fastfail(3u);
        }
        *v11 = v18;
        *(_QWORD *)(v18 + 8) = v11;
        --*((_DWORD *)this + 46);
        *((_QWORD *)this + 24) = v12;
        goto LABEL_7;
      }
      *((_QWORD *)this + 24) = 0LL;
      v13 = operator new[](0x840uLL, 0x746C4D54u, POOL_FLAG_PAGED);
      v14 = v13;
      if ( v13 )
      {
        v13[2108] = 0;
        *((_DWORD *)v13 + 8) = 0;
        *((_DWORD *)v13 + 521) = 0;
        *((_QWORD *)v13 + 3) = v13 + 16;
        *((_QWORD *)v13 + 2) = v13 + 16;
        *((_QWORD *)v13 + 261) = v13 + 16;
        CLegacyTokenBuffer::Reset((CLegacyTokenBuffer *)v13);
        *((_QWORD *)this + 24) = v14;
      }
      else
      {
        v9 = -1073741801;
      }
    }
    if ( v9 < 0 )
    {
      goto LABEL_66;
    }
LABEL_7:
    v15 = *((_QWORD *)this + 24);
    v9 = 0;
    if ( v3 > *(_DWORD *)(v15 + 2104) )
    {
      v9 = CLegacyTokenBuffer::Grow(*((CLegacyTokenBuffer **)this + 24));
    }
    v16 = *(char **)(v15 + 2096);
    v52 = v16;
    if ( v9 >= 0 )
    {
      v54[1] = *(_DWORD *)(v15 + 2104);
      v55 = 0LL;
      v56 = Src;
      v57 = 0LL;
      v54[0] = v5;
      PresentHistoryInternal = DxgkGetPresentHistoryInternal((ULONG64)v54, 0, v8);
      v9 = PresentHistoryInternal;
      if ( PresentHistoryInternal )
      {
        if ( PresentHistoryInternal == -1073741789 )
        {
          v3 = 640;
          *((_QWORD *)this + 13) = 0LL;
          v9 = 0;
          if ( (unsigned int)v55 > 0x280 )
          {
            v3 = v55;
          }
          v51 = v3;
          ExReleasePushLockExclusiveEx((PULONG_PTR)this + 12, 0);
          goto LABEL_67;
        }
        if ( PresentHistoryInternal != 261 )
        {
          v2 = 0;
          v46 = 0;
          goto LABEL_66;
        }
      }
      else
      {
        v46 = 0;
      }
      v49 = 0;
      v19 = (unsigned int *)Src;
      v20 = 0;
      v21 = 0;
      PreviousState = 0;
      v22 = 0;
      for ( i = 0; v22 < (unsigned int)v57; i = v22 )
      {
        v23 = *v19;
        if ( *v19 == 7 )
        {
          v24 = (void *)*((_QWORD *)v19 + 2);
          if ( v24 )
          {
            Object = 0LL;
            v25 = ObReferenceObjectByHandle(v24, 2u, g_pDxgkCompositionObjectType, 1, &Object, 0LL);
            v26 = (unsigned __int64 *)Object;
            if ( v25 >= 0 )
            {
              if ( (***((unsigned int (__fastcall ****)(_QWORD))Object + 2))(*((_QWORD *)Object + 2)) == 2 )
              {
                KeEnterCriticalRegion();
                ExAcquirePushLockSharedEx(v26 + 9, 0);
                v27 = 0;
                if ( *((_DWORD *)v26 + 16) == 1 )
                {
                  (*(void (__fastcall **)(unsigned __int64 *))(v26[5] + 24))(v26 + 5);
                }
                else
                {
                  v27 = -1073741823;
                }
                v28 = v26 + 9;
                if ( KeGetCurrentThread() == (struct _KTHREAD *)v26[10] )
                {
                  v26[10] = 0LL;
                  ExReleasePushLockExclusiveEx(v28, 0);
                }
                else
                {
                  ExReleasePushLockSharedEx(v28, 0);
                }
                KeLeaveCriticalRegion();
                if ( v27 < 0 )
                {
                  ObfDereferenceObject(v26);
                }
                else
                {
                  v29 = (CTokenManager **)*((_QWORD *)this + 35);
                  v30 = (CTokenManager *)(v26 + 6);
                  if ( *v29 != (CTokenManager *)((char *)this + 272) )
                  {
                    __fastfail(3u);
                  }
                  *(_QWORD *)v30 = (char *)this + 272;
                  v26[7] = (unsigned __int64)v29;
                  *v29 = v30;
                  *((_QWORD *)this + 35) = v30;
                  v31 = v26[13];
                  v26[13] = 0LL;
                  if ( v31 )
                  {
                    if ( !*(_QWORD *)&DXGGLOBAL::m_pGlobal )
                    {
                      WdLogSingleEntry1(1LL, 2407LL);
                      if ( bTracingEnabled )
                      {
                        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
                        {
                          McTemplateK0zqqzxxxxx_EtwWriteTransfer(
                            v33,
                            v32,
                            v34,
                            0LL,
                            2,
                            -1,
                            L"m_pGlobal != NULL",
                            103,
                            0,
                            0,
                            0,
                            0);
                        }
                      }
                    }
                    (*(void (__fastcall **)(unsigned __int64, __int64))(*(_QWORD *)(*(_QWORD *)&DXGGLOBAL::m_pGlobal
                                                                                  + 304552LL)
                                                                      + 48LL))(
                      v31,
                      1LL);
                  }
                }
                v22 = i;
                v16 = v52;
              }
              else
              {
                ObfDereferenceObject(v26);
              }
            }
            NtClose(v24);
            v21 = PreviousState;
          }
          v20 = v49;
        }
        else
        {
          switch ( v23 )
          {
            case 8u:
              Global = DXGGLOBAL::GetGlobal();
              (*(void (**)(void))(*((_QWORD *)Global + 38069) + 408LL))();
              v38 = DXGGLOBAL::GetGlobal();
              (*(void (__fastcall **)(_QWORD))(*((_QWORD *)v38 + 38069) + 24LL))(*((_QWORD *)v19 + 2));
              v39 = DXGGLOBAL::GetGlobal();
              (*(void (**)(void))(*((_QWORD *)v39 + 38069) + 448LL))();
              break;
            case 2u:
              if ( (v19[15] & 0x2000) != 0 && (v19[15] & 0xC000) == 0x4000 )
              {
                CTokenManager::CompleteIndependentFlipToken(
                  this,
                  *((_QWORD *)v19 + 1),
                  (const struct _D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN *)(v19 + 4),
                  v50);
                ++v7;
              }
              else
              {
                v40 = *((_QWORD *)v19 + 1);
                v45 = 0;
                CTokenManager::CreateFlipExToken(
                  (HANDLE *)this,
                  v40,
                  (const struct _D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN *)(v19 + 4),
                  &v45);
                if ( v45 )
                {
                  ++v7;
                }
              }
              break;
            case 9u:
              v41 = v19[8];
              v45 = 1;
              if ( (v41 & 4) == 0
                || (v42 = (struct FlipManagerTokenObject *)*((_QWORD *)v19 + 2)) == 0LL
                || (CTokenManager::CompleteFlipManagerToken(this, v42, &v45), v45) )
              {
                ++v7;
              }
              break;
            default:
              memmove(v16, v19, v19[1]);
              v43 = v19[1];
              ++v20;
              v21 += v43;
              v49 = v20;
              v16 += v43;
              PreviousState = v21;
              v52 = v16;
              break;
          }
        }
        ++v22;
        v19 = (unsigned int *)((char *)v19 + v19[1]);
      }
      v35 = *((_QWORD *)this + 24);
      *(_DWORD *)(*(_QWORD *)(v35 + 2088) + 16LL) += v20;
      *(_DWORD *)(*(_QWORD *)(v35 + 2088) + 2068LL) += v21;
      *(_DWORD *)(v35 + 2104) -= v21;
      *(_QWORD *)(v35 + 2096) += v21;
      if ( (_DWORD)v57 == v7 )
      {
        v7 = 0;
      }
      else
      {
        v36 = (void *)*((_QWORD *)this + 8);
        v7 = 0;
        PreviousState = 0;
        ZwSetEvent(v36, &PreviousState);
      }
      v2 = v46;
      v3 = v51;
      v5 = v50;
    }
LABEL_66:
    *((_QWORD *)this + 13) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)this + 12, 0);
    if ( v9 < 0 )
    {
      return (unsigned int)v9;
    }
LABEL_67:
    if ( !v2 )
    {
      return (unsigned int)v9;
    }
    v4 = (unsigned __int64 *)((char *)this + 96);
  }
}
