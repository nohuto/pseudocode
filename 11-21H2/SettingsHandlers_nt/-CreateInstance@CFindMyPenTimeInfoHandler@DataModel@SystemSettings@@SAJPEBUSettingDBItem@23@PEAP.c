/*
 * XREFs of ?CreateInstance@CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1801A48A0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@QEAA@XZ @ 0x1801A3B14 (--0CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFindMyPenTimeInfoHandler::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // esi
  SystemSettings::DataModel::CFindMyPenTimeInfoHandler *v5; // rax
  SystemSettings::DataModel::CFindMyPenTimeInfoHandler *v6; // rbx

  v4 = -2147024882;
  v5 = (SystemSettings::DataModel::CFindMyPenTimeInfoHandler *)operator new(
                                                                 0x128uLL,
                                                                 (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = SystemSettings::DataModel::CFindMyPenTimeInfoHandler::CFindMyPenTimeInfoHandler(v5);
    if ( v6 )
    {
      if ( a1 )
        *((_QWORD *)v6 + 11) = *((_QWORD *)a1 + 5);
      *((_QWORD *)v6 + 12) = a1;
      v4 = (**(__int64 (__fastcall ***)(SystemSettings::DataModel::CFindMyPenTimeInfoHandler *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v6)(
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
    (*(void (__fastcall **)(SystemSettings::DataModel::CFindMyPenTimeInfoHandler *))(*(_QWORD *)v6 + 16LL))(v6);
  return v4;
}
