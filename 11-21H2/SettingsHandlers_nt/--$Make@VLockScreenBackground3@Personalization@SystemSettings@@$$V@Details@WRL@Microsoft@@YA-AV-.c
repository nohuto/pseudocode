/*
 * XREFs of ??$Make@VLockScreenBackground3@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VLockScreenBackground3@Personalization@SystemSettings@@@12@XZ @ 0x1801193CC
 * Callers:
 *     ?CreateInstance@LockScreenBackground3@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180119F50 (-CreateInstance@LockScreenBackground3@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataM.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0LockScreenBackground3@Personalization@SystemSettings@@QEAA@XZ @ 0x1801197C4 (--0LockScreenBackground3@Personalization@SystemSettings@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::Personalization::LockScreenBackground3,>(__int64 *a1)
{
  SystemSettings::Personalization::LockScreenBackground3 *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::Personalization::LockScreenBackground3 *)operator new(
                                                                   0x110uLL,
                                                                   (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::Personalization::LockScreenBackground3::LockScreenBackground3(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
