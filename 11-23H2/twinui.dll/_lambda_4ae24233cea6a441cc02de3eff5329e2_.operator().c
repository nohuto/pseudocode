/*
 * XREFs of _lambda_4ae24233cea6a441cc02de3eff5329e2_::operator()
 * Callers:
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_4ae24233cea6a441cc02de3eff5329e2___::InternalResumeRT
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z
 *     ?s_ExtractIcon@CShellItemThumbnailElement@@SAJPEAUIShellItem@@UtagSIZE@@PEAW4WTS_ALPHATYPE@@PEAPEAUHBITMAP__@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     CSafeElementProxy::InvokeAsync__lambda_783ee87401dd74097b73346a2914b0e0___
 */

void __fastcall lambda_4ae24233cea6a441cc02de3eff5329e2_::operator()(__int64 a1)
{
  CMarshaledInterface *v2; // rcx
  HGDIOBJ v3; // rdi
  __int64 v4; // rcx
  struct IShellItem *v5; // rcx
  __int128 v6; // [rsp+20h] [rbp-10h] BYREF
  WTS_ALPHATYPE v7; // [rsp+50h] [rbp+20h] BYREF
  struct IShellItem *v8; // [rsp+58h] [rbp+28h] BYREF
  HGDIOBJ ho; // [rsp+60h] [rbp+30h] BYREF

  v8 = 0LL;
  v2 = (CMarshaledInterface *)(*(_QWORD *)(a1 + 16) + 8LL);
  if ( *(_QWORD *)v2 )
  {
    if ( (int)CMarshaledInterface::_Unmarshal(v2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v8, 1) >= 0
      && (int)CShellItemThumbnailElement::s_ExtractIcon(v8, *(struct tagSIZE *)a1, &v7, (HBITMAP *)&ho) >= 0 )
    {
      v3 = ho;
      v4 = *(_QWORD *)(a1 + 8);
      *((_QWORD *)&v6 + 1) = ho;
      LODWORD(v6) = v7;
      if ( (int)CSafeElementProxy::InvokeAsync__lambda_783ee87401dd74097b73346a2914b0e0___(v4, &v6) < 0 )
      {
        DeleteObject(v3);
      }
    }
  }
  v5 = v8;
  if ( v8 )
  {
    v8 = 0LL;
    ((void (__fastcall *)(struct IShellItem *))v5->lpVtbl->Release)(v5);
  }
}
