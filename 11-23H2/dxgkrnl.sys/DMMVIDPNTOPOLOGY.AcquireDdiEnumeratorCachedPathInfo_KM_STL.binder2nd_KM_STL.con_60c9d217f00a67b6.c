/*
 * XREFs of ??$AcquireDdiEnumeratorCachedPathInfo@V?$binder2nd@V?$const_mem_fun1_t@PEAVDMMVIDPNPRESENTPATH@@VDMMVIDPNTOPOLOGY@@PEBV1@@KM_STL@@@KM_STL@@@DMMVIDPNTOPOLOGY@@QEAAJV?$binder2nd@V?$const_mem_fun1_t@PEAVDMMVIDPNPRESENTPATH@@VDMMVIDPNTOPOLOGY@@PEBV1@@KM_STL@@@KM_STL@@PEAPEBU_D3DKMDT_VIDPN_PRESENT_PATH@@H@Z
 * Callers:
 *     ?AcquireNextPathInfo@DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNTOPOLOGY__@@QEBU_D3DKMDT_VIDPN_PRESENT_PATH@@PEAPEBU3@@Z
 *     ?AcquirePathInfo@DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNTOPOLOGY__@@IIPEAPEBU_D3DKMDT_VIDPN_PRESENT_PATH@@@Z
 *     ?AcquirePathInfo@DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNTOPOLOGY__@@IIPEAPEBU_D3DKMDT_VIDPN_PRESENT_PATH@@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?GetContentRotationHw@DMMVIDPNPRESENTPATH@@QEBA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@XZ
 *     ?GetMacroVisionTriggerBits@DMMVIDPNPRESENTPATH@@QEBAIXZ
 *     _guard_dispatch_icall_nop
 *     memmove
 *     memset
 */

__int64 __fastcall DMMVIDPNTOPOLOGY::AcquireDdiEnumeratorCachedPathInfo<KM_STL::binder2nd<KM_STL::const_mem_fun1_t<DMMVIDPNPRESENTPATH *,DMMVIDPNTOPOLOGY,DMMVIDPNPRESENTPATH const *>>>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        int a4)
{
  unsigned int v4; // edi
  __int64 v9; // rcx
  __int64 v10; // rbp
  char *v11; // rax
  char *v12; // rbx
  _DWORD *v13; // rsi
  int ContentRotationHw; // eax
  int v15; // ecx
  int MacroVisionTriggerBits; // eax
  __int64 v17; // rax
  __int128 v18; // xmm0
  __int64 v19; // xmm1_8
  SIZE_T v21; // rbp
  PVOID v22; // rax
  PVOID v23; // r14

  v4 = 0;
  if ( !a3 )
  {
    WdLogSingleEntry0(1LL);
  }
  *a3 = 0LL;
  if ( *(_BYTE *)(a1 + 192) )
  {
    v10 = (*(__int64 (__fastcall **)(__int64, _QWORD))a2)(a1 + *(int *)(a2 + 8), *(_QWORD *)(a2 + 16));
    if ( v10 )
    {
      v11 = (char *)operator new[](0x178uLL, 0x4E506456u, POOL_FLAG_PAGED);
      v12 = v11;
      if ( v11 )
      {
        *(_DWORD *)v11 = 305419896;
        *((_QWORD *)v11 + 1) = v10;
        memset(v11 + 16, 0, 0x168uLL);
        operator delete(0LL);
        v13 = v12 + 16;
        *((_DWORD *)v12 + 7) = *(_DWORD *)(v10 + 112);
        if ( a4 )
        {
          ContentRotationHw = DMMVIDPNPRESENTPATH::GetContentRotationHw((DMMVIDPNPRESENTPATH *)v10);
        }
        else
        {
          ContentRotationHw = *(_DWORD *)(v10 + 116);
        }
        *((_DWORD *)v12 + 9) = ContentRotationHw;
        *((_DWORD *)v12 + 6) = *(_DWORD *)(v10 + 104);
        *v13 = *(_DWORD *)(*(_QWORD *)(v10 + 88) + 24LL);
        *((_DWORD *)v12 + 5) = *(_DWORD *)(*(_QWORD *)(v10 + 96) + 24LL);
        *((_DWORD *)v12 + 20) = *(_DWORD *)(v10 + 164);
        v15 = *(_DWORD *)(v10 + 172);
        *((_DWORD *)v12 + 21) = v15;
        *((_DWORD *)v12 + 87) = *(_DWORD *)(v10 + 168);
        if ( v15 == 2 )
        {
          MacroVisionTriggerBits = DMMVIDPNPRESENTPATH::GetMacroVisionTriggerBits((DMMVIDPNPRESENTPATH *)v10);
        }
        else
        {
          MacroVisionTriggerBits = 0;
        }
        *((_DWORD *)v12 + 22) = MacroVisionTriggerBits;
        if ( v12 == (char *)-32LL )
        {
          WdLogSingleEntry0(1LL);
        }
        *((_DWORD *)v12 + 8) = *(_DWORD *)(v10 + 120);
        if ( v12 == (char *)-40LL )
        {
          WdLogSingleEntry0(1LL);
        }
        *((_DWORD *)v12 + 10) = *(_DWORD *)(v10 + 124);
        v17 = *(_QWORD *)(v10 + 184);
        if ( v17 )
        {
          v18 = *(_OWORD *)(v17 + 16);
          v19 = *(_QWORD *)(v17 + 32);
        }
        else
        {
          v18 = *(_OWORD *)&g_DefaultGammaRamp.Type;
          v19 = 0LL;
        }
        *((_OWORD *)v12 + 22) = v18;
        *((_QWORD *)v12 + 46) = v19;
        if ( !*((_QWORD *)v12 + 46) )
        {
          goto LABEL_17;
        }
        v21 = *((_QWORD *)v12 + 45);
        v22 = operator new[](v21, 0x4E506456u, POOL_FLAG_PAGED);
        v23 = v22;
        if ( v22 )
        {
          memmove(v22, *((const void **)v12 + 46), v21);
          *((_QWORD *)v12 + 46) = v23;
LABEL_17:
          *a3 = v13;
          v12 = 0LL;
LABEL_18:
          operator delete(v12);
          return v4;
        }
        WdLogSingleEntry1(6LL, v21);
      }
      else
      {
        v12 = 0LL;
        WdLogSingleEntry1(6LL, a1);
      }
      v4 = -1073741801;
      goto LABEL_18;
    }
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v9) + 24) = a2;
    return 3223192359LL;
  }
  else
  {
    WdLogSingleEntry1(2LL, a1);
    return 3223192375LL;
  }
}
