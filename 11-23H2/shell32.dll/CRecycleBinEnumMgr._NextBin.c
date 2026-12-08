/*
 * XREFs of ?_NextBin@CRecycleBinEnumMgr@@AEAAJXZ
 * Callers:
 *     ?Next@CRecycleBinEnumMgr@@UEAAJKPEAUtagDELETEDITEM@@PEAK@Z
 * Callees:
 *     ??$SafeRelease@UIEnumRecycleItems@@@@YAXPEAPEAUIEnumRecycleItems@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DPA_GetPtr
 *     memset_0
 *     WPP_SF_d
 *     WPP_SF_SD
 */

__int64 __fastcall CRecycleBinEnumMgr::_NextBin(CRecycleBinEnumMgr *this)
{
  _DWORD *v2; // rcx
  int v3; // eax
  unsigned int v4; // edi
  __int64 v5; // rcx
  INT_PTR v6; // rdx
  PVOID Ptr; // rax
  PVOID v8; // rsi
  unsigned int v9; // eax
  __int64 v11; // [rsp+20h] [rbp-238h]
  wchar_t v12[264]; // [rsp+30h] [rbp-228h] BYREF

  while ( 1 )
  {
    v2 = *(_DWORD **)(*((_QWORD *)this + 2) + 120LL);
    v3 = v2 ? *v2 : 0;
    v4 = 1;
    if ( *((_DWORD *)this + 7) >= v3 )
    {
      break;
    }
    SafeRelease<IEnumRecycleItems>((__int64 *)this + 4);
    v5 = *((_QWORD *)this + 2);
    v6 = *((int *)this + 7);
    *((_DWORD *)this + 7) = v6 + 1;
    Ptr = DPA_GetPtr(*(HDPA *)(v5 + 120), v6);
    v8 = Ptr;
    if ( Ptr )
    {
      v9 = (*(__int64 (__fastcall **)(PVOID, _QWORD, char *))(*(_QWORD *)Ptr + 120LL))(
             Ptr,
             *((unsigned int *)this + 6),
             (char *)this + 32);
      v4 = v9;
      if ( !v9 )
      {
        return v4;
      }
      if ( v9 != 1 )
      {
        memset_0(v12, 0, 0x208uLL);
        (*(void (__fastcall **)(PVOID, wchar_t *, __int64))(*(_QWORD *)v8 + 160LL))(v8, v12, 260LL);
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 4) != 0 )
        {
          LODWORD(v11) = v4;
          WPP_SF_SD(
            WPP_GLOBAL_Control->Logger,
            0xAu,
            (__int64)&WPP_329686ce1f3535ceed8afeb327007ece_Traceguids,
            v12,
            v11);
        }
      }
    }
    else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 4) != 0 )
    {
      WPP_SF_d(
        WPP_GLOBAL_Control->Logger,
        0xBu,
        (__int64)&WPP_329686ce1f3535ceed8afeb327007ece_Traceguids,
        *((_DWORD *)this + 7) - 1);
    }
  }
  return v4;
}
