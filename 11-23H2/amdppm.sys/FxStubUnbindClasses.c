/*
 * XREFs of ?FxStubUnbindClasses@@YAXPEAU_WDF_BIND_INFO@@@Z
 * Callers:
 *     ?FxStubDriverUnloadCommon@@YAXXZ
 * Callees:
 *     _guard_dispatch_icall_nop
 *     FxGetNextClassBindInfo
 */

void __fastcall FxStubUnbindClasses(struct _WDF_BIND_INFO *a1)
{
  _QWORD *v1; // rbx
  unsigned int *v2; // rdi
  unsigned int *NextClassBindInfo; // rax
  unsigned int *v4; // rbx
  void (__fastcall *v5)(__int64 (__fastcall *)(__int64, __int64, __int64), void *, PWDF_DRIVER_GLOBALS, unsigned int *); // rax

  v1 = &__KMDF_CLASS_BIND_END;
  if ( off_1C0012228 != &__KMDF_CLASS_BIND_START )
  {
    v2 = (unsigned int *)((char *)off_1C0012228 + 80);
    while ( 1 )
    {
      NextClassBindInfo = (unsigned int *)FxGetNextClassBindInfo(v1, (unsigned __int64)v2);
      v4 = NextClassBindInfo;
      if ( !NextClassBindInfo )
      {
        break;
      }
      if ( NextClassBindInfo >= v2 )
      {
        return;
      }
      v5 = (void (__fastcall *)(__int64 (__fastcall *)(__int64, __int64, __int64), void *, PWDF_DRIVER_GLOBALS, unsigned int *))*((_QWORD *)NextClassBindInfo + 8);
      if ( v5 )
      {
        v5(WdfVersionUnbindClass, &WdfBindInfo, WdfDriverGlobals, v4);
      }
      else
      {
        WdfVersionUnbindClass((__int64)&WdfBindInfo, (__int64)WdfDriverGlobals, (__int64)v4);
      }
      v1 = (_QWORD *)((char *)v4 + *v4);
    }
    DbgPrintEx((ULONG)77, (ULONG)0, "FxGetNextClassBindInfo failed\n");
  }
}
