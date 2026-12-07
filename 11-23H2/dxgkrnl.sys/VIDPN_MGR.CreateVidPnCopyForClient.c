/*
 * XREFs of ?CreateVidPnCopyForClient@VIDPN_MGR@@QEAAJQEBVDMMVIDPN@@PEAV?$auto_rc@VDMMVIDPN@@@@@Z
 * Callers:
 *     ?_AddSecondaryPathToTopology@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJ_NAEBU_LUID@@I@Z
 *     ?CreateClientVidPnFromLastClientCommitedVidPn@VIDPN_MGR@@QEAAJPEAV?$auto_rc@VDMMVIDPN@@@@@Z
 *     ?CreateVidPnCopy@DXGDMM_INTERFACE_V1_IMPL@@YAJQEAXQEAUD3DKMDT_HVIDPN__@@PEAPEAU2@PEAPEBU_DXGDMM_VIDPN_INTERFACE@@@Z
 * Callees:
 *     ??0DMMVIDPN@@QEAA@AEBV0@@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Add@?$Set@VDMMVIDPN@@@@QEAAEQEAVDMMVIDPN@@@Z
 *     ?reset@?$auto_rc@VDMMVIDPN@@@@QEAAXPEAVDMMVIDPN@@@Z
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall VIDPN_MGR::CreateVidPnCopyForClient(__int64 a1, const struct DMMVIDPN *a2, __int64 *a3)
{
  unsigned int v6; // edi
  __int64 v7; // rbx
  DMMVIDPN *v8; // rax
  DMMVIDPN *v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rbx
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF

  v6 = 0;
  v7 = WdLogNewEntry5_WdTrace(a1);
  *(_QWORD *)(v7 + 24) = a2;
  if ( !*(_QWORD *)(a1 + 8) )
  {
    WdLogSingleEntry0(1LL);
  }
  *(_QWORD *)(v7 + 32) = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 16LL);
  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
  }
  if ( !a3 )
  {
    WdLogSingleEntry0(1LL);
  }
  auto_rc<DMMVIDPN>::reset(a3, 0LL);
  v13 = 0LL;
  v8 = (DMMVIDPN *)operator new[](0x140uLL, 0x4E506456u, POOL_FLAG_PAGED);
  if ( v8 )
  {
    v9 = DMMVIDPN::DMMVIDPN(v8, a2);
  }
  else
  {
    v9 = 0LL;
  }
  auto_rc<DMMVIDPN>::reset(&v13, (__int64)v9);
  v10 = v13;
  if ( v13 )
  {
    if ( (**(unsigned __int8 (__fastcall ***)(__int64))(v13 + 72))(v13 + 72) )
    {
      if ( *(struct _KTHREAD **)(a1 + 64) != KeGetCurrentThread() )
      {
        WdLogSingleEntry0(1LL);
      }
      v11 = v13;
      if ( Set<DMMVIDPN>::Add(a1 + 136, v13) != 1 )
      {
        WdLogSingleEntry0(1LL);
      }
      v13 = 0LL;
      auto_rc<DMMVIDPN>::reset(a3, v11);
    }
    else
    {
      WdLogSingleEntry3(7LL, v10, (__int64)a2, *(int *)(v10 + 80));
      v6 = *(_DWORD *)(v10 + 80);
    }
  }
  else
  {
    WdLogSingleEntry1(6LL, (__int64)a2);
    v6 = -1073741801;
  }
  auto_rc<DMMVIDPN>::reset(&v13, 0LL);
  return v6;
}
