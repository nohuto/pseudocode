/*
 * XREFs of ??$MakeAndInitialize@VDefaultLaunchPositionOverride@@UIDefaultLaunchPositionOverride@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIDefaultLaunchPositionOverride@@@Z
 * Callers:
 *     ?DefaultLaunchPositionOverride_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0DefaultLaunchPositionOverride@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<DefaultLaunchPositionOverride,IDefaultLaunchPositionOverride,>(
        _QWORD *a1)
{
  DefaultLaunchPositionOverride *v2; // rax
  DefaultLaunchPositionOverride *v3; // rbx
  unsigned int v4; // edi

  *a1 = 0LL;
  v2 = (DefaultLaunchPositionOverride *)operator new(56LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = DefaultLaunchPositionOverride::DefaultLaunchPositionOverride(v2);
    v4 = (**(__int64 (__fastcall ***)(DefaultLaunchPositionOverride *, GUID *, _QWORD *))v3)(
           v3,
           &GUID_1d220fb5_768d_4a75_a66c_fe0f2f547926,
           a1);
    (*(void (__fastcall **)(DefaultLaunchPositionOverride *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
