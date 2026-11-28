/*
 * XREFs of ?Invoke@CLocationSyncEnabledSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801A72E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLocationSyncEnabledSetting::Invoke(
        SystemSettings::DataModel::CLocationSyncEnabledSetting *this,
        HWND a2)
{
  _OWORD *v4; // rax
  void *v5; // rbx

  v4 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( !v4 )
    return 2147942414LL;
  *v4 = 0LL;
  *((_QWORD *)v4 + 2) = a2;
  *v4 = *(_OWORD *)((char *)this + 184);
  if ( !TrySubmitThreadpoolCallback(SystemSettings::DataModel::SetLocationSyncProc, v4, 0LL) )
    operator delete(v5);
  return 0LL;
}
