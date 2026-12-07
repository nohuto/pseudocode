/*
 * XREFs of ?SetTaskScheduler@CShellItemThumbnailElement@@QEAAJPEAUIShellTaskScheduler@@@Z
 * Callers:
 *     ?SetTaskScheduler@CAppListTileElement@@QEAAJPEAUIShellTaskScheduler@@@Z
 *     ?SetTileIconAsync@@YAJPEAVElement@DirectUI@@PEAUIShellItem2@@PEAUIShellTaskScheduler@@@Z
 * Callees:
 *     ??0TaskScheduler@shell@@QEAA@PEAUIShellTaskScheduler@@AEBU_GUID@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GTaskScheduler@shell@@QEAAPEAXI@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CShellItemThumbnailElement::SetTaskScheduler(
        CShellItemThumbnailElement *this,
        struct IShellTaskScheduler *a2)
{
  shell::TaskScheduler *v4; // rax
  unsigned int v5; // ebx
  shell::TaskScheduler *v6; // rsi
  __int64 v7; // r8
  shell::TaskScheduler *v8; // rcx

  v4 = (shell::TaskScheduler *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = 0;
  if ( v4 && (v6 = shell::TaskScheduler::TaskScheduler(v4, a2, &TOID_ShellItemThumbnailElement)) != 0LL )
  {
    v7 = *((_QWORD *)this + 27);
    if ( v7 )
    {
      (*(void (__fastcall **)(_QWORD, GUID *, __int64, _QWORD))(**(_QWORD **)(v7 + 16) + 32LL))(
        *(_QWORD *)(v7 + 16),
        &GUID_NULL,
        v7,
        0LL);
      v8 = (shell::TaskScheduler *)*((_QWORD *)this + 27);
      if ( v8 )
      {
        shell::TaskScheduler::`scalar deleting destructor'(v8);
      }
    }
    *((_QWORD *)this + 27) = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
