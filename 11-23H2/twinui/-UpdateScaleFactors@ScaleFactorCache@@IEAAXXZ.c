/*
 * XREFs of ?UpdateScaleFactors@ScaleFactorCache@@IEAAXXZ @ 0x180084B30
 * Callers:
 *     ?UpdateScaleFactorTimerCallback@ScaleFactorCache@@KAXPEAXE@Z @ 0x180084AE0 (-UpdateScaleFactorTimerCallback@ScaleFactorCache@@KAXPEAXE@Z.c)
 *     ?Run@?$CTaskWrapper@V_lambda_5e2948d17347e19206ae2c4a46c770c7_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180093940 (-Run@-$CTaskWrapper@V_lambda_5e2948d17347e19206ae2c4a46c770c7_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?RemoveStaleScaleFactors@ScaleFactorInfo@@QEAAXXZ @ 0x180084BCC (-RemoveStaleScaleFactors@ScaleFactorInfo@@QEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SaveScaleFactors@ScaleFactorCache@@IEAAXXZ @ 0x18011C032 (-SaveScaleFactors@ScaleFactorCache@@IEAAXXZ.c)
 */

void __fastcall ScaleFactorCache::UpdateScaleFactors(ScaleFactorCache *this)
{
  HMODULE Library; // rax
  HMODULE v3; // rbx
  FARPROC ProcAddress; // rax

  ScaleFactorInfo::RemoveStaleScaleFactors(this);
  Library = LoadLibraryExW(L"user32.dll", 0LL, 0);
  v3 = Library;
  if ( Library )
  {
    ProcAddress = GetProcAddress(Library, "EnumDisplayMonitors");
    if ( ProcAddress )
    {
      ((void (__fastcall *)(_QWORD, _QWORD, int (*)(HMONITOR, HDC, struct tagRECT *, __int64), ScaleFactorCache *))ProcAddress)(
        0LL,
        0LL,
        ScaleFactorCache::UpdateScaleFactorForMonitor,
        this);
      if ( *((_BYTE *)this + 360) )
        ScaleFactorCache::SaveScaleFactors(this);
    }
    FreeLibrary(v3);
  }
}
