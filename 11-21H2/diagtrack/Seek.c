/*
 * XREFs of Seek @ 0x1803079F4
 * Callers:
 *     ZippEocdLoadEocd64RecordIfNeeded @ 0x180308AE0 (ZippEocdLoadEocd64RecordIfNeeded.c)
 *     ZippEocdLoadFileTail @ 0x180308C10 (ZippEocdLoadFileTail.c)
 *     ZippCdeExtractCompressed @ 0x1803094D4 (ZippCdeExtractCompressed.c)
 *     ZippCdeExtractRaw @ 0x180309738 (ZippCdeExtractRaw.c)
 *     ZippCdeReadCfh @ 0x180309A7C (ZippCdeReadCfh.c)
 *     ZippCdeReadLfh @ 0x180309E0C (ZippCdeReadLfh.c)
 * Callees:
 *     LogErrorFxn @ 0x1803071C0 (LogErrorFxn.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 Seek(__int64 a1, __int64 a2, __int64 a3, ...)
{
  __int64 (__fastcall *v3)(_QWORD, __int64, _QWORD, __int64 *); // rax
  int v4; // eax
  int v5; // edx
  unsigned int v6; // r10d
  va_list va; // [rsp+58h] [rbp+20h] BYREF

  va_start(va, a3);
  if ( !a1 || (v3 = *(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64 *))(a1 + 8)) == 0LL )
  {
    v5 = -2147024809;
    goto LABEL_7;
  }
  v4 = v3(*(_QWORD *)(a1 + 24), a2, 0LL, (__int64 *)va);
  if ( v4 < 0 )
  {
    v5 = v4;
LABEL_7:
    LogErrorFxn(a1, v5);
    return v6;
  }
  return 0;
}
