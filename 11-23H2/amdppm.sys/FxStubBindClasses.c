/*
 * XREFs of ?FxStubBindClasses@@YAJPEAU_WDF_BIND_INFO@@@Z
 * Callers:
 *     FxDriverEntryWorker
 * Callees:
 *     _guard_dispatch_icall_nop
 *     FxGetNextClassBindInfo
 */

__int64 __fastcall FxStubBindClasses(struct _WDF_BIND_INFO *a1)
{
  unsigned int v1; // edi
  _QWORD *i; // rbx
  unsigned int *NextClassBindInfo; // rax
  unsigned int *v4; // rbx
  __int64 (__fastcall *v5)(__int64 (__fastcall *)(__int64, __int64, __int64), void *, PWDF_DRIVER_GLOBALS, unsigned int *); // rax
  int v6; // eax

  v1 = 0;
  if ( &__KMDF_CLASS_BIND_START <= &__KMDF_CLASS_BIND_END )
  {
    for ( i = &__KMDF_CLASS_BIND_END; ; i = (_QWORD *)((char *)v4 + *v4) )
    {
      NextClassBindInfo = (unsigned int *)FxGetNextClassBindInfo(i, (unsigned __int64)&__KMDF_CLASS_BIND_END);
      v4 = NextClassBindInfo;
      if ( !NextClassBindInfo )
      {
        break;
      }
      if ( NextClassBindInfo >= (unsigned int *)&__KMDF_CLASS_BIND_END )
      {
        return v1;
      }
      off_1C0012228 = NextClassBindInfo;
      v5 = (__int64 (__fastcall *)(__int64 (__fastcall *)(__int64, __int64, __int64), void *, PWDF_DRIVER_GLOBALS, unsigned int *))*((_QWORD *)NextClassBindInfo + 7);
      if ( v5 )
      {
        v6 = v5(WdfVersionBindClass, &WdfBindInfo, WdfDriverGlobals, v4);
        v1 = v6;
        if ( v6 < 0 )
        {
          DbgPrintEx(
            (ULONG)77,
            (ULONG)0,
            "FxStubBindClasses: ClientBindClass %p, WDF_CLASS_BIND_INFO 0x%p, class %S, returned status 0x%x\n",
            *((const void **)v4 + 7),
            v4,
            *((const wchar_t **)v4 + 1),
            v6);
          return v1;
        }
      }
      else
      {
        v1 = WdfVersionBindClass((__int64)&WdfBindInfo, (__int64)WdfDriverGlobals, (__int64)v4);
        if ( (v1 & 0x80000000) != 0 )
        {
          DbgPrintEx(
            (ULONG)77,
            (ULONG)0,
            "FxStubBindClasses: VersionBindClass WDF_CLASS_BIND_INFO 0x%p, class %S, returned status 0x%x\n",
            v4,
            *((const wchar_t **)v4 + 1),
            v1);
          return v1;
        }
      }
    }
    DbgPrintEx((ULONG)77, (ULONG)0, "FxGetNextClassBindInfo failed\n");
  }
  else
  {
    DbgPrintEx(
      (ULONG)77,
      (ULONG)0,
      "FxStubBindClasses: invalid driver image, the address of symbol __KMDF_CLASS_BIND_START 0x%p is greater than the ad"
      "dress of symbol __KMDF_CLASS_BIND_END 0x%p, status 0x%x\n",
      &__KMDF_CLASS_BIND_START,
      &__KMDF_CLASS_BIND_END,
      -1073741701);
  }
  return 3221225595LL;
}
