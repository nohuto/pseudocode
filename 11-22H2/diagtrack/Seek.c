/*
 * XREFs of Seek @ 0x1803445A4
 * Callers:
 *     ZippEocdLoadEocd64RecordIfNeeded @ 0x1803456AC (ZippEocdLoadEocd64RecordIfNeeded.c)
 *     ZippEocdLoadFileTail @ 0x1803457DC (ZippEocdLoadFileTail.c)
 *     ZippCdeExtractCompressed @ 0x1803460A0 (ZippCdeExtractCompressed.c)
 *     ZippCdeExtractRaw @ 0x180346304 (ZippCdeExtractRaw.c)
 *     ZippCdeReadCfh @ 0x180346654 (ZippCdeReadCfh.c)
 *     ZippCdeReadLfh @ 0x1803469D4 (ZippCdeReadLfh.c)
 * Callees:
 *     LogErrorFxn @ 0x180343D8C (LogErrorFxn.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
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
