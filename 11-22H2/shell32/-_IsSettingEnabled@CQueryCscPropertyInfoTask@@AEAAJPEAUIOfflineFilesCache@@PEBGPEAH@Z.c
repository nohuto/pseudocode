/*
 * XREFs of ?_IsSettingEnabled@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesCache@@PEBGPEAH@Z @ 0x18029FA94
 * Callers:
 *     ?_Exec@CQueryCscPropertyInfoTask@@EEAAJPEAVCCscComTaskContext@@@Z @ 0x18029E590 (-_Exec@CQueryCscPropertyInfoTask@@EEAAJPEAVCCscComTaskContext@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CQueryCscPropertyInfoTask::_IsSettingEnabled(
        CQueryCscPropertyInfoTask *this,
        struct IOfflineFilesCache *a2,
        const unsigned __int16 *a3,
        int *a4)
{
  int v4; // edi
  LONG lVal; // esi
  int v7; // ebx
  __int64 v9; // [rsp+20h] [rbp-48h] BYREF
  VARIANTARG pvarg; // [rsp+28h] [rbp-40h] BYREF
  _BYTE v11[8]; // [rsp+40h] [rbp-28h] BYREF

  v4 = 0;
  *a4 = 0;
  lVal = 0;
  v7 = ((__int64 (__fastcall *)(struct IOfflineFilesCache *, const unsigned __int16 *, __int64 *))a2->lpVtbl->GetSettingObject)(
         a2,
         a3,
         &v9);
  if ( v7 >= 0 )
  {
    memset(&pvarg, 0, sizeof(pvarg));
    v7 = (*(__int64 (__fastcall **)(__int64, VARIANTARG *, _BYTE *))(*(_QWORD *)v9 + 88LL))(v9, &pvarg, v11);
    if ( pvarg.vt == 19 || pvarg.vt == 3 )
      lVal = pvarg.lVal;
    else
      v7 = -2147352571;
    VariantClear(&pvarg);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    if ( v7 >= 0 )
    {
      LOBYTE(v4) = lVal != 0;
      *a4 = v4;
    }
  }
  return (unsigned int)v7;
}
