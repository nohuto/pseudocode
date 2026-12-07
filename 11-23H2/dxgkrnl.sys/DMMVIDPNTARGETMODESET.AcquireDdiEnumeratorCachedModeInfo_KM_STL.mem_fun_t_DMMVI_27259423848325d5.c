/*
 * XREFs of ??$AcquireDdiEnumeratorCachedModeInfo@V?$mem_fun_t@PEAVDMMVIDPNTARGETMODE@@VDMMVIDPNTARGETMODESET@@@KM_STL@@@DMMVIDPNTARGETMODESET@@QEAAJV?$mem_fun_t@PEAVDMMVIDPNTARGETMODE@@VDMMVIDPNTARGETMODESET@@@KM_STL@@PEAPEBU_D3DKMDT_VIDPN_TARGET_MODE@@@Z
 * Callers:
 *     ?AcquireFirstModeInfo@DXGDMM_VIDPNTARGETMODESET_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNTARGETMODESET__@@PEAPEBU_D3DKMDT_VIDPN_TARGET_MODE@@@Z
 *     ?AcquireFirstModeInfo@DXGK_VIDPNTARGETMODESET_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNTARGETMODESET__@@PEAPEBU_D3DKMDT_VIDPN_TARGET_MODE@@@Z
 *     ?AcquirePinnedModeInfo@DXGDMM_VIDPNTARGETMODESET_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNTARGETMODESET__@@PEAPEBU_D3DKMDT_VIDPN_TARGET_MODE@@PEAU_D3DDDI_RATIONAL@@PEAI@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?CreateInstance@?$SetEnumerator@U_D3DKMDT_VIDPN_TARGET_MODE@@@?$Set@VDMMVIDPNTARGETMODE@@@@SAPEAV12@QEBVDMMVIDPNTARGETMODE@@@Z
 *     ?GetContainer@?$ContainedBy@VDMMVIDPN@@@@QEBAPEAVDMMVIDPN@@XZ
 *     ?SupportVirtualRefreshRate@DMMVIDPNTARGETMODE@@QEBA_NXZ
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall DMMVIDPNTARGETMODESET::AcquireDdiEnumeratorCachedModeInfo<KM_STL::mem_fun_t<DMMVIDPNTARGETMODE *,DMMVIDPNTARGETMODESET>>(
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
  int v14; // eax

  v3 = 0;
  if ( !a3 )
  {
    WdLogSingleEntry0(1LL);
  }
  *a3 = 0LL;
  if ( *(_BYTE *)(a1 + 136) )
  {
    v7 = (*(__int64 (__fastcall **)(__int64))a2)(a1 + *(int *)(a2 + 8));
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
          v13 = *(_QWORD *)(ContainedBy<DMMVIDPN>::GetContainer(*(_QWORD *)(v12 + 40) + 64LL) + 48);
          if ( !*(_QWORD *)(v13 + 8) )
          {
            WdLogSingleEntry0(1LL);
          }
          if ( (*(_DWORD *)(*(_QWORD *)(v13 + 8) + 24LL) & 0x20) != 0 )
          {
            v14 = -2;
          }
          else
          {
            v14 = -1;
          }
          *((_DWORD *)v11 + 18) = v14;
          *((_DWORD *)v11 + 17) = v14;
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
