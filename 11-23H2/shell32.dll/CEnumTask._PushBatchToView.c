/*
 * XREFs of ?_PushBatchToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV?$CDSA@UtagITEMKEY@@@@1PEAUIItemStore@@@Z
 * Callers:
 *     ?_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z
 *     ?_IncrFillEnumToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV?$CDSA@UtagITEMKEY@@@@1H@Z
 *     ?InternalResumeRT@CEnumTask@@UEAAJXZ
 * Callees:
 *     ?CreateChangeRecordArray@@YAJPEAUIItemStore@@PEAV?$CDSA@UtagITEM_CHANGE_RECORD@@@@AEBU_GUID@@PEAPEAX@Z
 *     ?CreateItemKeyArray@@YAJPEAV?$CDSA@UtagITEMKEY@@@@W4IKA_INIT_TYPES@@PEAPEAUIItemKeyArray@@@Z
 *     ?Destroy@?$CDSA_Base@H@@QEAAHXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

BOOL __fastcall CEnumTask::_PushBatchToView(__int64 a1, __int64 a2, HDSA *a3, HDSA *a4, __int64 a5)
{
  void *v10; // [rsp+50h] [rbp-48h] BYREF
  void *v11; // [rsp+58h] [rbp-40h] BYREF
  void *v12; // [rsp+60h] [rbp-38h] BYREF

  if ( (int)CreateChangeRecordArray(a5, (__int64 *)(a1 + 176), (__int64)a3, &v12) >= 0 )
  {
    if ( (int)CreateItemKeyArray(a3, 1, &v11) >= 0 )
    {
      if ( (int)CreateItemKeyArray(a4, 1, &v10) >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, __int64, void *, void *, void *, _QWORD, _DWORD, __int64))(**(_QWORD **)(a1 + 224)
                                                                                                 + 32LL))(
          *(_QWORD *)(a1 + 224),
          a2,
          v11,
          v10,
          v12,
          0LL,
          0,
          a1 + 184);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return CDSA_Base<int>::Destroy((struct _DSA **)(a1 + 176));
}
