/*
 * XREFs of ?CommitVidPnViaSDC@VIDPN_MGR@@QEAAJPEAVDMMVIDPN@@EPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     ?DmmInvalidateActiveVidPn@@YAJQEAXW4_DXGK_ACTIVE_VIDPN_INVALIDATION_REASON@@PEAXIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@_N@Z
 * Callees:
 *     ?DispConfigConvertFromVidPn@@YAJPEAU_DXGK_WIN32K_PARAM_DATA@@PEAVDXGADAPTER@@PEAVDMMVIDPN@@E@Z
 *     ?FindByValue@?$Set@VDMMVIDPN@@@@QEBAPEAVDMMVIDPN@@QEBV2@@Z
 *     ?IsFunctional@DMMVIDPN@@QEBAEI@Z
 *     ?RequestAsyncDisplaySwitchCallout@ADAPTER_DISPLAY@@QEAAJPEAU_DXGK_WIN32K_PARAM_DATA@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 */

__int64 __fastcall VIDPN_MGR::CommitVidPnViaSDC(
        VIDPN_MGR *this,
        struct DMMVIDPN *a2,
        char a3,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a4)
{
  struct _DXGK_WIN32K_PARAM_DATA *Pool2; // rbx
  __int64 v10; // rax
  int v11; // eax
  __int64 v12; // rbp
  int v13; // eax
  PVOID ModesArray; // rcx

  if ( *((struct _KTHREAD **)this + 8) != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
  }
  if ( !Set<DMMVIDPN>::FindByValue((__int64)this + 136, (__int64)a2) )
  {
    WdLogSingleEntry2(2LL, (__int64)a2, (__int64)this);
    return 3223192323LL;
  }
  if ( !DMMVIDPN::IsFunctional(a2) )
  {
    WdLogSingleEntry1(2LL, (__int64)a2);
    return 3223192323LL;
  }
  Pool2 = (struct _DXGK_WIN32K_PARAM_DATA *)ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, 'NPdV');
  v10 = *((_QWORD *)this + 1);
  if ( Pool2 )
  {
    *(_OWORD *)&Pool2->PathsArray = 0LL;
    *(_OWORD *)&Pool2->NumPathArrayElements = 0LL;
    if ( !v10 )
    {
      WdLogSingleEntry0(1LL);
    }
    v11 = DispConfigConvertFromVidPn(Pool2, *(struct DXGADAPTER **)(*((_QWORD *)this + 1) + 16LL), a2, a3);
    LODWORD(v12) = v11;
    if ( v11 < 0 )
    {
      WdLogSingleEntry3(2LL, (__int64)a2, (__int64)Pool2, v11);
    }
    else
    {
      if ( !*((_QWORD *)this + 1) )
      {
        WdLogSingleEntry0(1LL);
      }
      v13 = ADAPTER_DISPLAY::RequestAsyncDisplaySwitchCallout(*((DXGADAPTER ***)this + 1), Pool2, a4);
      v12 = v13;
      if ( v13 >= 0 )
      {
        return (unsigned int)v12;
      }
      if ( !*((_QWORD *)this + 1) )
      {
        WdLogSingleEntry0(1LL);
      }
      WdLogSingleEntry2(2LL, *(_QWORD *)(*((_QWORD *)this + 1) + 16LL), v12);
    }
    ModesArray = Pool2->ModesArray;
    if ( ModesArray )
    {
      ExFreePoolWithTag(ModesArray, 0);
      Pool2->ModesArray = 0LL;
    }
    if ( Pool2->PathsArray )
    {
      ExFreePoolWithTag(Pool2->PathsArray, 0);
      Pool2->PathsArray = 0LL;
    }
    ExFreePoolWithTag(Pool2, 0);
    return (unsigned int)v12;
  }
  if ( !v10 )
  {
    WdLogSingleEntry0(1LL);
  }
  WdLogSingleEntry2(6LL, *(_QWORD *)(*((_QWORD *)this + 1) + 16LL), 32LL);
  return 3221225495LL;
}
