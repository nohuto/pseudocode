/*
 * XREFs of ?ScheduleScaleFactorUpdate@ScaleFactorCache@@SAXXZ
 * Callers:
 *     ??R?$__func@V_lambda_1440ad00aecfc62cef9a027d69052829_@@$$A6AXXZ@__function@wistd@@UEAAXXZ
 * Callees:
 *     ??0ScaleFactorInfo@@QEAA@PEBG@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 */

// Hidden C++ exception states: #wind=1
void ScaleFactorCache::ScheduleScaleFactorUpdate(void)
{
  HANDLE *v0; // rbx
  ScaleFactorInfo *v1; // rax
  const unsigned __int16 *v2; // rdx
  ScaleFactorInfo *v3; // rdi

  v0 = (HANDLE *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v0 )
  {
    v1 = (ScaleFactorInfo *)operator new(0x180uLL, (const struct std::nothrow_t *)&std::nothrow);
    v3 = v1;
    if ( v1 )
    {
      ScaleFactorInfo::ScaleFactorInfo(v1, v2);
    }
    else
    {
      v3 = 0LL;
    }
    *v0 = v3;
    if ( v3 )
    {
      if ( CreateTimerQueueTimer(
             v0 + 1,
             0LL,
             (WAITORTIMERCALLBACK)ScaleFactorCache::UpdateScaleFactorTimerCallback,
             v0,
             0x3E8u,
             0,
             8u) )
      {
        return;
      }
      operator delete((__int64)*v0);
    }
    operator delete((__int64)v0);
  }
}
