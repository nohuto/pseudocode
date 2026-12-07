/*
 * XREFs of ??$AcquireDdiEnumeratorCachedPathInfo@V?$const_mem_fun_t@PEAVDMMVIDPNPRESENTPATH@@VDMMVIDPNTOPOLOGY@@@KM_STL@@@DMMVIDPNTOPOLOGY@@QEAAJV?$const_mem_fun_t@PEAVDMMVIDPNPRESENTPATH@@VDMMVIDPNTOPOLOGY@@@KM_STL@@PEAPEBU_D3DKMDT_VIDPN_PRESENT_PATH@@H@Z
 * Callers:
 *     ?AcquireFirstPathInfo@DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNTOPOLOGY__@@PEAPEBU_D3DKMDT_VIDPN_PRESENT_PATH@@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     _guard_dispatch_icall_nop
 *     memmove
 *     memset
 */

__int64 __fastcall DMMVIDPNTOPOLOGY::AcquireDdiEnumeratorCachedPathInfo<KM_STL::const_mem_fun_t<DMMVIDPNPRESENTPATH *,DMMVIDPNTOPOLOGY>>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  unsigned int v6; // ebp
  __int64 v7; // rcx
  __int64 v8; // rsi
  char *v9; // rax
  char *v10; // rbx
  _DWORD *v11; // rdi
  int v12; // edx
  int v13; // ecx
  int v14; // eax
  __int64 v15; // rax
  __int128 v16; // xmm0
  __int64 v17; // xmm1_8
  SIZE_T v19; // rsi
  PVOID v20; // rax
  PVOID v21; // r15

  if ( !a3 )
  {
    WdLogSingleEntry0(1LL);
  }
  v6 = 0;
  *a3 = 0LL;
  if ( *(_BYTE *)(a1 + 192) )
  {
    v8 = (*(__int64 (__fastcall **)(__int64))a2)(a1 + *(int *)(a2 + 8));
    if ( v8 )
    {
      v9 = (char *)operator new[](0x178uLL, 0x4E506456u, POOL_FLAG_PAGED);
      v10 = v9;
      if ( v9 )
      {
        *(_DWORD *)v9 = 305419896;
        *((_QWORD *)v9 + 1) = v8;
        memset(v9 + 16, 0, 0x168uLL);
        operator delete(0LL);
        v11 = v10 + 16;
        *((_DWORD *)v10 + 7) = *(_DWORD *)(v8 + 112);
        v12 = *(_DWORD *)(v8 + 116);
        if ( (unsigned int)(v12 - 254) > 1 && v12 && *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v8 + 96) + 96LL) + 407LL) )
        {
          v12 = 1;
        }
        *((_DWORD *)v10 + 9) = v12;
        *((_DWORD *)v10 + 6) = *(_DWORD *)(v8 + 104);
        *v11 = *(_DWORD *)(*(_QWORD *)(v8 + 88) + 24LL);
        *((_DWORD *)v10 + 5) = *(_DWORD *)(*(_QWORD *)(v8 + 96) + 24LL);
        *((_DWORD *)v10 + 20) = *(_DWORD *)(v8 + 164);
        v13 = *(_DWORD *)(v8 + 172);
        *((_DWORD *)v10 + 21) = v13;
        *((_DWORD *)v10 + 87) = *(_DWORD *)(v8 + 168);
        if ( v13 == 2 )
        {
          if ( *(_DWORD *)(v8 + 172) != 2 )
          {
            WdLogSingleEntry0(1LL);
          }
          v14 = *(_DWORD *)(v8 + 176);
        }
        else
        {
          v14 = 0;
        }
        *((_DWORD *)v10 + 22) = v14;
        if ( v10 == (char *)-32LL )
        {
          WdLogSingleEntry0(1LL);
        }
        *((_DWORD *)v10 + 8) = *(_DWORD *)(v8 + 120);
        if ( v10 == (char *)-40LL )
        {
          WdLogSingleEntry0(1LL);
        }
        *((_DWORD *)v10 + 10) = *(_DWORD *)(v8 + 124);
        v15 = *(_QWORD *)(v8 + 184);
        if ( v15 )
        {
          v16 = *(_OWORD *)(v15 + 16);
          v17 = *(_QWORD *)(v15 + 32);
        }
        else
        {
          v16 = *(_OWORD *)&g_DefaultGammaRamp.Type;
          v17 = 0LL;
        }
        *((_OWORD *)v10 + 22) = v16;
        *((_QWORD *)v10 + 46) = v17;
        if ( !*((_QWORD *)v10 + 46) )
        {
          goto LABEL_16;
        }
        v19 = *((_QWORD *)v10 + 45);
        v20 = operator new[](v19, 0x4E506456u, POOL_FLAG_PAGED);
        v21 = v20;
        if ( v20 )
        {
          memmove(v20, *((const void **)v10 + 46), v19);
          *((_QWORD *)v10 + 46) = v21;
LABEL_16:
          *a3 = v11;
          v10 = 0LL;
LABEL_17:
          operator delete(v10);
          return v6;
        }
        WdLogSingleEntry1(6LL, v19);
      }
      else
      {
        v10 = 0LL;
        WdLogSingleEntry1(6LL, a1);
      }
      v6 = -1073741801;
      goto LABEL_17;
    }
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v7) + 24) = a2;
    return 3223192359LL;
  }
  else
  {
    WdLogSingleEntry1(2LL, a1);
    return 3223192375LL;
  }
}
