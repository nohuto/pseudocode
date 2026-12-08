/*
 * XREFs of ?CheckOcclusionState@CRenderTargetManager@@QEAAJXZ
 * Callers:
 *     ?PreRender@CComposition@@IEAAJXZ
 * Callees:
 *     ??$_Emplace_reallocate@AEBQEAVCRenderTarget@@@?$vector@PEAVCRenderTarget@@V?$allocator@PEAVCRenderTarget@@@std@@@std@@QEAAPEAPEAVCRenderTarget@@QEAPEAV2@AEBQEAV2@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?AddRenderTarget@CRenderTargetManager@@QEAAXPEAVCRenderTarget@@@Z
 *     ?EndTargetEnumeration@CRenderTargetManager@@AEAAXXZ
 *     ?HasActiveInk@CSuperWetInkManager@@QEBA_NXZ
 *     ?InternalQueryInterface@?$CMILCOMBaseT@UIUnknown@@@@IEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyTargetsOfOcclusionChange@CRenderTargetManager@@AEAAJXZ
 *     ?RemoveRenderTarget@CRenderTargetManager@@QEAAXPEAVCRenderTarget@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McGenEventWrite_EventWriteTransfer
 *     memmove_0
 */

__int64 __fastcall CRenderTargetManager::CheckOcclusionState(CRenderTargetManager *this, __int64 a2, __int64 a3)
{
  struct CRenderTarget **v3; // rsi
  struct CRenderTarget **v4; // rbx
  __int64 v5; // r13
  __int64 v7; // rcx
  char *v8; // rsi
  __int64 *v9; // r12
  __int64 *v10; // rbx
  int v11; // esi
  __int64 v12; // r15
  __int64 v13; // rcx
  signed __int32 v14; // eax
  __int64 v15; // rcx
  signed __int32 v16; // r14d
  struct CRenderTarget **v17; // r14
  struct CRenderTarget **i; // rbx
  __int64 *v19; // r14
  __int64 *j; // rbx
  __int64 v21; // rcx
  __int64 v22; // rax
  char v23; // r14
  ULONGLONG *v25; // rbx
  __int64 v26; // rcx
  __int64 *v27; // r15
  __int64 *k; // rbx
  __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rcx
  ULONGLONG v32; // r14
  size_t v33; // r8
  char *v34; // rcx
  char *v35; // rbx
  __int64 v36; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v37; // [rsp+38h] [rbp-28h]
  _EVENT_DATA_DESCRIPTOR v38; // [rsp+40h] [rbp-20h] BYREF

  v3 = (struct CRenderTarget **)*((_QWORD *)this + 5);
  v4 = (struct CRenderTarget **)*((_QWORD *)this + 4);
  v5 = 0LL;
  v37 = 0;
  while ( v4 != v3 )
  {
    CRenderTargetManager::AddRenderTarget(this, *v4++);
  }
  v7 = 0LL;
  *((_QWORD *)this + 5) = *((_QWORD *)this + 4);
  if ( g_pComposition )
  {
    v7 = *((_QWORD *)g_pComposition + 62);
  }
  *((_QWORD *)this + 71) = v7;
  *((_BYTE *)this + 581) = 1;
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_MILEVENT_MEDIA_UCE_CHECKDEVICESTATE_Start,
      a3,
      1u,
      &v38);
  }
  v8 = (char *)this + 8;
  *((_BYTE *)this + 576) = 1;
  v9 = (__int64 *)*((_QWORD *)this + 2);
  v10 = (__int64 *)*((_QWORD *)this + 1);
  if ( v10 != v9 )
  {
    v11 = 0;
    do
    {
      v12 = *v10;
      v13 = *v10 + *(int *)(*(_QWORD *)(*v10 + 80) + 12LL) + 80LL;
      v14 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v13 + 24LL))(v13, a2, a3);
      v16 = v14;
      if ( v14 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v15, 0LL, 0, v14, 0x32u, 0LL);
        if ( v11 >= 0 )
        {
          v11 = v16;
        }
      }
      else if ( v14 == 142213121 )
      {
        v36 = 0LL;
        if ( (int)CMILCOMBaseT<IUnknown>::InternalQueryInterface(v12, &GUID_246c9be3_da00_417e_8eb0_aefc3aebe2a9, &v36) >= 0 )
        {
          v5 ^= v12;
        }
        wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)&v36);
      }
      else
      {
        *((_BYTE *)this + 581) = 0;
      }
      ++v10;
    }
    while ( v10 != v9 );
    v37 = v11;
    v8 = (char *)this + 8;
  }
  *((_BYTE *)this + 576) = 0;
  v17 = (struct CRenderTarget **)*((_QWORD *)this + 8);
  for ( i = (struct CRenderTarget **)*((_QWORD *)this + 7); i != v17; ++i )
  {
    CRenderTargetManager::RemoveRenderTarget(this, *i);
  }
  v19 = (__int64 *)*((_QWORD *)this + 8);
  for ( j = (__int64 *)*((_QWORD *)this + 7); j != v19; ++j )
  {
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(j);
  }
  *((_QWORD *)this + 8) = *((_QWORD *)this + 7);
  v21 = *(_QWORD *)this;
  v22 = *(_QWORD *)(*(_QWORD *)this + 216LL);
  v23 = (!*(_BYTE *)(v22 + 581) || *(_BYTE *)(v22 + 582))
     && (*(_DWORD *)(v21 + 1228) || CSuperWetInkManager::HasActiveInk(*(CSuperWetInkManager **)(v21 + 256)));
  if ( v23 != *((_BYTE *)this + 583) )
  {
    *((_BYTE *)this + 576) = 1;
    v27 = (__int64 *)*((_QWORD *)v8 + 1);
    for ( k = *(__int64 **)v8; k != v27; ++k )
    {
      v29 = *k;
      v36 = 0LL;
      if ( (int)CMILCOMBaseT<IUnknown>::InternalQueryInterface(v29, &GUID_246c9be3_da00_417e_8eb0_aefc3aebe2a9, &v36) >= 0 )
      {
        LOBYTE(v30) = v23;
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v36 + 112LL))(v36, v30);
      }
      wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)&v36);
    }
    CRenderTargetManager::EndTargetEnumeration(this);
    *((_BYTE *)this + 583) = v23;
  }
  if ( *((_BYTE *)this + 578) || *((_BYTE *)this + 579) )
  {
    v25 = *(ULONGLONG **)v8;
    if ( (unsigned __int64)((__int64)(*((_QWORD *)v8 + 1) - *(_QWORD *)v8) >> 3) > 1 )
    {
      while ( v25 != *((ULONGLONG **)this + 2) )
      {
        v31 = *v25;
        v36 = 0LL;
        if ( (int)CMILCOMBaseT<IUnknown>::InternalQueryInterface(v31, &GUID_246c9be3_da00_417e_8eb0_aefc3aebe2a9, &v36) >= 0
          && (**(unsigned __int8 (__fastcall ***)(__int64))v36)(v36) )
        {
          if ( v25 != *(ULONGLONG **)v8 )
          {
            v32 = *v25;
            v33 = *((_QWORD *)this + 2) - (_QWORD)(v25 + 1);
            v38.Ptr = *v25;
            memmove_0(v25, v25 + 1, v33);
            *((_QWORD *)this + 2) -= 8LL;
            v34 = (char *)*((_QWORD *)v8 + 1);
            v35 = *(char **)v8;
            if ( v34 == *((char **)v8 + 2) )
            {
              std::vector<CRenderTarget *>::_Emplace_reallocate<CRenderTarget * const &>(
                (__int64)v8,
                *(_BYTE **)v8,
                &v38);
            }
            else if ( v35 == v34 )
            {
              *(_QWORD *)v34 = v32;
              *((_QWORD *)v8 + 1) += 8LL;
            }
            else
            {
              *(_QWORD *)v34 = *((_QWORD *)v34 - 1);
              *((_QWORD *)v8 + 1) += 8LL;
              memmove_0(v35 + 8, v35, v34 - v35 - 8);
              *(_QWORD *)v35 = v32;
            }
          }
          wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)&v36);
          break;
        }
        wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)&v36);
        ++v25;
      }
    }
    v26 = *(_QWORD *)(*(_QWORD *)this + 488LL);
    if ( v26 )
    {
      *(_BYTE *)(v26 + 16) = 1;
    }
    *((_BYTE *)this + 579) = 0;
  }
  if ( v5 != *((_QWORD *)this + 67) )
  {
    *((_QWORD *)this + 67) = v5;
    CRenderTargetManager::NotifyTargetsOfOcclusionChange(this);
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_MILEVENT_MEDIA_UCE_CHECKDEVICESTATE_Stop,
      a3,
      1u,
      &v38);
  }
  return v37;
}
