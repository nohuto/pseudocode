/*
 * XREFs of ?CreateInstance@RemoteDesktopSleepHandler@RemoteDesktopHandlers@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1801CF000
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0RemoteDesktopSleepHandler@RemoteDesktopHandlers@SystemSettings@@QEAA@XZ @ 0x1801CE654 (--0RemoteDesktopSleepHandler@RemoteDesktopHandlers@SystemSettings@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopSleepHandler::CreateInstance(
        PVOID *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // esi
  RTL_SRWLOCK *v5; // rax
  __int64 v6; // rdx
  const unsigned __int16 *v7; // r8
  RTL_SRWLOCK *v8; // rbx

  v4 = -2147024882;
  v5 = (RTL_SRWLOCK *)operator new(0x100uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v8 = SystemSettings::RemoteDesktopHandlers::RemoteDesktopSleepHandler::RemoteDesktopSleepHandler(v5, v6, v7);
    if ( v8 )
    {
      if ( a1 )
        v8[11].Ptr = a1[5];
      v8[12].Ptr = a1;
      v4 = (*(__int64 (__fastcall **)(RTL_SRWLOCK *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v8->Ptr)(
             v8,
             &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
             a2);
    }
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
    (*((void (__fastcall **)(RTL_SRWLOCK *))v8->Ptr + 2))(v8);
  return v4;
}
