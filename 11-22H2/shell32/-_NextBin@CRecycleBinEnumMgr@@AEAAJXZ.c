/*
 * XREFs of ?_NextBin@CRecycleBinEnumMgr@@AEAAJXZ @ 0x180495BC4
 * Callers:
 *     ?Next@CRecycleBinEnumMgr@@UEAAJKPEAUtagDELETEDITEM@@PEAK@Z @ 0x180495100 (-Next@CRecycleBinEnumMgr@@UEAAJKPEAUtagDELETEDITEM@@PEAK@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800D2B8C (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     WPP_SF_SD @ 0x18026E504 (WPP_SF_SD.c)
 *     WPP_SF_d @ 0x18026E8A8 (WPP_SF_d_ea_18026E8A8.c)
 *     ??$SafeRelease@UIEnumRecycleItems@@@@YAXPEAPEAUIEnumRecycleItems@@@Z @ 0x180493DC0 (--$SafeRelease@UIEnumRecycleItems@@@@YAXPEAPEAUIEnumRecycleItems@@@Z.c)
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
  wchar_t v11[264]; // [rsp+30h] [rbp-228h] BYREF

  while ( 1 )
  {
    v2 = *(_DWORD **)(*((_QWORD *)this + 2) + 120LL);
    v3 = v2 ? *v2 : 0;
    v4 = 1;
    if ( *((_DWORD *)this + 7) >= v3 )
      break;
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
        return v4;
      if ( v9 != 1 )
      {
        memset_0(v11, 0, 0x208uLL);
        (*(void (__fastcall **)(PVOID, wchar_t *, __int64))(*(_QWORD *)v8 + 160LL))(v8, v11, 260LL);
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
          WPP_SF_SD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xAu,
            (__int64)&WPP_329686ce1f3535ceed8afeb327007ece_Traceguids,
            v11);
      }
    }
    else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xBu,
        (__int64)&WPP_329686ce1f3535ceed8afeb327007ece_Traceguids,
        *((_DWORD *)this + 7) - 1);
    }
  }
  return v4;
}
