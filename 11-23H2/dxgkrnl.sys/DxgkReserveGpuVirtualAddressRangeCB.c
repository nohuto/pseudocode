/*
 * XREFs of DxgkReserveGpuVirtualAddressRangeCB
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGVALIDATIONPROCESSREATTACH@@QEAA@XZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsValidationEnabledForAdapterInCallerContext@DXGVALIDATION@@QEAA_NPEAVDXGADAPTER@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DpiGetDxgAdapter
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkReserveGpuVirtualAddressRangeCB(__int64 a1, __int128 *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned int v6; // esi
  struct DXGADAPTER *DxgAdapter; // rsi
  struct DXGGLOBAL *Global; // rax
  __int64 v9; // rdx
  __int128 *v10; // r14
  unsigned int v11; // ecx
  __int128 v13; // [rsp+50h] [rbp-29h] BYREF
  __int128 v14; // [rsp+60h] [rbp-19h]
  __int128 v15; // [rsp+70h] [rbp-9h]
  _BYTE v16[8]; // [rsp+80h] [rbp+7h] BYREF
  _KAPC_STATE ApcState; // [rsp+88h] [rbp+Fh] BYREF

  DXGVALIDATIONPROCESSREATTACH::DXGVALIDATIONPROCESSREATTACH((DXGVALIDATIONPROCESSREATTACH *)v16);
  if ( (*((_DWORD *)DXGPROCESS::GetCurrent(v5, v4) + 106) & 0x80) != 0 )
  {
    WdLogSingleEntry1(2LL, 335LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"KMD should not reserve GPU VA for the VM worker process",
      335LL,
      0LL,
      0LL,
      0LL,
      0LL);
    v6 = -1073741811;
  }
  else
  {
    DxgAdapter = (struct DXGADAPTER *)DpiGetDxgAdapter(a1);
    Global = DXGGLOBAL::GetGlobal();
    if ( *((_BYTE *)Global + 1690)
      && DXGVALIDATION::IsValidationEnabledForAdapterInCallerContext(
           (struct DXGGLOBAL *)((char *)Global + 1684),
           DxgAdapter) )
    {
      v6 = -1073741637;
    }
    else
    {
      v9 = *((_QWORD *)DxgAdapter + 366);
      v10 = a2;
      v11 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)DxgAdapter + 27) + 64LL) + 40LL) + 28LL);
      v13 = 0LL;
      v14 = 0LL;
      v15 = 0LL;
      if ( v11 <= 0x5003 )
      {
        v10 = &v13;
        LODWORD(v14) = *((_DWORD *)a2 + 4);
        v13 = *a2;
        *(_QWORD *)&v15 = 0LL;
        *((_QWORD *)&v14 + 1) = 0LL;
      }
      v6 = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(*(_QWORD *)(*(_QWORD *)(v9 + 760) + 8LL) + 824LL))(
             *(_QWORD *)(v9 + 768),
             v10);
      *((_QWORD *)a2 + 3) = *((_QWORD *)v10 + 3);
    }
  }
  if ( v16[0] )
  {
    KeUnstackDetachProcess(&ApcState);
  }
  return v6;
}
