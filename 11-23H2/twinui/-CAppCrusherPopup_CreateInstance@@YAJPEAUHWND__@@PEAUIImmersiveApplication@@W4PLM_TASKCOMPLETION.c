/*
 * XREFs of ?CAppCrusherPopup_CreateInstance@@YAJPEAUHWND__@@PEAUIImmersiveApplication@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@AEBUtagRECT@@AEBU_GUID@@PEAPEAX@Z @ 0x180175D4C
 * Callers:
 *     ?_ShowPopup@CAppCrusher@@AEAAJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@AEBUAC_CLOSE_INFO@@@Z @ 0x1801755EC (-_ShowPopup@CAppCrusher@@AEAAJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@AEBUAC_CLOSE_INFO@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18009C819 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CAppCrusherPopup@@QEAA@XZ @ 0x180175B3C (--0CAppCrusherPopup@@QEAA@XZ.c)
 */

__int64 __fastcall CAppCrusherPopup_CreateInstance(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6)
{
  CAppCrusherPopup *v9; // rax
  CAppCrusherPopup *v10; // rbx
  CAppCrusherPopup *v11; // rax
  CAppCrusherPopup *v12; // rbx
  int v13; // edi

  *a6 = 0LL;
  v9 = (CAppCrusherPopup *)operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v9;
  if ( v9 && (memset_0(v9, 0, 0x58uLL), v11 = CAppCrusherPopup::CAppCrusherPopup(v10), (v12 = v11) != 0LL) )
  {
    v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, __int64))(*((_QWORD *)v11 + 5) + 48LL))(
            (__int64)v11 + 40,
            0LL,
            a2,
            a3,
            a4);
    if ( v13 >= 0 )
      v13 = (**(__int64 (__fastcall ***)(CAppCrusherPopup *, GUID *, _QWORD *))v12)(
              v12,
              &GUID_efb51c16_e408_473b_9f7f_ee0ffe8a9888,
              a6);
    (*(void (__fastcall **)(CAppCrusherPopup *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v13;
}
