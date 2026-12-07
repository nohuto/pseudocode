/*
 * XREFs of ?UpdateScaleFactors@ScaleFactorCache@@IEAAXXZ
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_5e2948d17347e19206ae2c4a46c770c7_@@@ComTaskPool@Internal@Windows@@UEAAXXZ
 *     ?UpdateScaleFactorTimerCallback@ScaleFactorCache@@KAXPEAXE@Z
 * Callees:
 *     ?RemoveStaleScaleFactors@ScaleFactorInfo@@QEAAXXZ
 *     ?SaveScaleFactors@ScaleFactorCache@@IEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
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
      ProcAddress(0LL, 0LL, ScaleFactorCache::UpdateScaleFactorForMonitor, this);
      if ( *((_BYTE *)this + 360) )
      {
        ScaleFactorCache::SaveScaleFactors(this);
      }
    }
    FreeLibrary(v3);
  }
}
