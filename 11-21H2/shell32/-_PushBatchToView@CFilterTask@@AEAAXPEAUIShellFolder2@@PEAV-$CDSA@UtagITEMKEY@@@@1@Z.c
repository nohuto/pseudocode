/*
 * XREFs of ?_PushBatchToView@CFilterTask@@AEAAXPEAUIShellFolder2@@PEAV?$CDSA@UtagITEMKEY@@@@1@Z @ 0x1804E665C
 * Callers:
 *     ?InternalResumeRT@CFilterTask@@UEAAJXZ @ 0x1804E2CA0 (-InternalResumeRT@CFilterTask@@UEAAJXZ.c)
 *     ?_PostIncrResult@CFilterTask@@AEAAXPEAUIShellFolder2@@@Z @ 0x1804E6434 (-_PostIncrResult@CFilterTask@@AEAAXPEAUIShellFolder2@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CreateItemKeyArray@@YAJPEAV?$CDSA@UtagITEMKEY@@@@W4IKA_INIT_TYPES@@PEAPEAUIItemKeyArray@@@Z @ 0x1802FC5B4 (-CreateItemKeyArray@@YAJPEAV-$CDSA@UtagITEMKEY@@@@W4IKA_INIT_TYPES@@PEAPEAUIItemKeyArray@@@Z.c)
 *     ?CreateChangeRecordArray@@YAJPEAUIItemStore@@PEAV?$CDSA@UtagITEM_CHANGE_RECORD@@@@AEBU_GUID@@PEAPEAX@Z @ 0x1804E1054 (-CreateChangeRecordArray@@YAJPEAUIItemStore@@PEAV-$CDSA@UtagITEM_CHANGE_RECORD@@@@AEBU_GUID@@PEA.c)
 */

__int64 __fastcall CFilterTask::_PushBatchToView(__int64 a1, __int64 a2, HDSA *a3, HDSA *a4)
{
  __int64 result; // rax
  void *v9; // [rsp+50h] [rbp-48h] BYREF
  void *v10; // [rsp+58h] [rbp-40h] BYREF
  void *v11; // [rsp+60h] [rbp-38h] BYREF

  v9 = 0LL;
  result = CreateChangeRecordArray(*(_QWORD *)(a1 + 96), (__int64 *)(a1 + 136), (__int64)a3, &v9);
  if ( (int)result >= 0 )
  {
    if ( (int)CreateItemKeyArray(a3, 1, &v11) >= 0 )
    {
      if ( (int)CreateItemKeyArray(a4, 1, &v10) >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, __int64, void *, void *, void *, _QWORD, _DWORD, const GUID *))(**(_QWORD **)(a1 + 72) + 32LL))(
          *(_QWORD *)(a1 + 72),
          a2,
          v11,
          v10,
          v9,
          0LL,
          0,
          &FOLDERTYPEID_Generic);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
    }
    return (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return result;
}
