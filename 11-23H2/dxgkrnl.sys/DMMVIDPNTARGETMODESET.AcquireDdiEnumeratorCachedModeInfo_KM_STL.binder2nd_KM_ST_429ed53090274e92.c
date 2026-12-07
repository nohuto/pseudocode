/*
 * XREFs of ??$AcquireDdiEnumeratorCachedModeInfo@V?$binder2nd@V?$mem_fun1_t@PEAVDMMVIDPNTARGETMODE@@VDMMVIDPNTARGETMODESET@@PEBV1@@KM_STL@@@KM_STL@@@DMMVIDPNTARGETMODESET@@QEAAJV?$binder2nd@V?$mem_fun1_t@PEAVDMMVIDPNTARGETMODE@@VDMMVIDPNTARGETMODESET@@PEBV1@@KM_STL@@@KM_STL@@PEAPEBU_D3DKMDT_VIDPN_TARGET_MODE@@@Z
 * Callers:
 *     ?AcquireNextModeInfo@DXGDMM_VIDPNTARGETMODESET_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNTARGETMODESET__@@QEBU_D3DKMDT_VIDPN_TARGET_MODE@@PEAPEBU3@@Z
 *     ?AcquireNextModeInfo@DXGK_VIDPNTARGETMODESET_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNTARGETMODESET__@@QEBU_D3DKMDT_VIDPN_TARGET_MODE@@PEAPEBU3@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?CreateInstance@?$SetEnumerator@U_D3DKMDT_VIDPN_TARGET_MODE@@@?$Set@VDMMVIDPNTARGETMODE@@@@SAPEAV12@QEBVDMMVIDPNTARGETMODE@@@Z
 *     ?SupportVirtualRefreshRate@DMMVIDPNTARGETMODE@@QEBA_NXZ
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall DMMVIDPNTARGETMODESET::AcquireDdiEnumeratorCachedModeInfo<KM_STL::binder2nd<KM_STL::mem_fun1_t<DMMVIDPNTARGETMODE *,DMMVIDPNTARGETMODESET,DMMVIDPNTARGETMODE const *>>>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  unsigned int v3; // ebx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rbp
  _QWORD *Instance; // rdi
  _QWORD *v11; // rdi
  __int64 v12; // rsi
  __int64 v13; // rsi
  __int64 v14; // rsi
  int v15; // eax

  v3 = 0;
  if ( !a3 )
  {
    WdLogSingleEntry0(1LL);
  }
  *a3 = 0LL;
  if ( *(_BYTE *)(a1 + 136) )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD))a2)(a1 + *(int *)(a2 + 8), *(_QWORD *)(a2 + 16));
    v9 = v7;
    if ( v7 )
    {
      Instance = Set<DMMVIDPNTARGETMODE>::SetEnumerator<_D3DKMDT_VIDPN_TARGET_MODE>::CreateInstance(v7);
      if ( Instance )
      {
        operator delete(0LL);
        v11 = Instance + 2;
        *(_DWORD *)v11 = *(_DWORD *)(v9 + 24);
        *(_OWORD *)(v11 + 1) = *(_OWORD *)(v9 + 72);
        *(_OWORD *)(v11 + 3) = *(_OWORD *)(v9 + 88);
        *(_OWORD *)(v11 + 5) = *(_OWORD *)(v9 + 104);
        v11[7] = *(_QWORD *)(v9 + 120);
        *((_DWORD *)v11 + 16) = *(_DWORD *)(v9 + 128);
        if ( DMMVIDPNTARGETMODE::SupportVirtualRefreshRate((DMMVIDPNTARGETMODE *)v9) )
        {
          *(_QWORD *)((char *)v11 + 68) = *(_QWORD *)(v9 + 144);
        }
        else
        {
          v12 = *(_QWORD *)(a1 + 112);
          if ( !*(_QWORD *)(v12 + 40) )
          {
            WdLogSingleEntry0(1LL);
          }
          v13 = *(_QWORD *)(v12 + 40);
          if ( !*(_QWORD *)(v13 + 72) )
          {
            WdLogSingleEntry0(1LL);
          }
          v14 = *(_QWORD *)(*(_QWORD *)(v13 + 72) + 48LL);
          if ( !*(_QWORD *)(v14 + 8) )
          {
            WdLogSingleEntry0(1LL);
          }
          if ( (*(_DWORD *)(*(_QWORD *)(v14 + 8) + 24LL) & 0x20) != 0 )
          {
            v15 = -2;
          }
          else
          {
            v15 = -1;
          }
          *((_DWORD *)v11 + 18) = v15;
          *((_DWORD *)v11 + 17) = v15;
        }
        *a3 = v11;
      }
      else
      {
        WdLogSingleEntry1(6LL, a1);
        v3 = -1073741801;
      }
      operator delete(0LL);
      return v3;
    }
    else
    {
      *(_QWORD *)(WdLogNewEntry5_WdTrace(v8) + 24) = a2;
      return 3223192394LL;
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, a1);
    return 3223192352LL;
  }
}
