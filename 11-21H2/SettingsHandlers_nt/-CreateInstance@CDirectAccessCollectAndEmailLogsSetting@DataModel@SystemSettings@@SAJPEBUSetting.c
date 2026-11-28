/*
 * XREFs of ?CreateInstance@CDirectAccessCollectAndEmailLogsSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x18009FF80
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CDirectAccessCollectAndEmailLogsSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18009FDB4 (--0CDirectAccessCollectAndEmailLogsSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDirectAccessCollectAndEmailLogsSetting::CreateInstance(
        PVOID *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // esi
  RTL_SRWLOCK *v5; // rax
  RTL_SRWLOCK *v6; // rbx

  v4 = -2147024882;
  v5 = (RTL_SRWLOCK *)operator new(0x120uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = SystemSettings::DataModel::CDirectAccessCollectAndEmailLogsSetting::CDirectAccessCollectAndEmailLogsSetting(v5);
    if ( v6 )
    {
      if ( a1 )
        v6[11].Ptr = a1[5];
      v6[12].Ptr = a1;
      v4 = (*(__int64 (__fastcall **)(RTL_SRWLOCK *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v6->Ptr)(
             v6,
             &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
             a2);
    }
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
    (*((void (__fastcall **)(RTL_SRWLOCK *))v6->Ptr + 2))(v6);
  return v4;
}
