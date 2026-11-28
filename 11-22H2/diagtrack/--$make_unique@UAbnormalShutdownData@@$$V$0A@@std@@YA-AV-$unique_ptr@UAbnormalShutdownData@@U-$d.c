/*
 * XREFs of ??$make_unique@UAbnormalShutdownData@@$$V$0A@@std@@YA?AV?$unique_ptr@UAbnormalShutdownData@@U?$default_delete@UAbnormalShutdownData@@@std@@@0@XZ @ 0x1801661C4
 * Callers:
 *     ?PerformAbnormalShutdownCheck@OsEvents@Diagnostics@Microsoft@@CAJXZ @ 0x18017CDF8 (-PerformAbnormalShutdownCheck@OsEvents@Diagnostics@Microsoft@@CAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180168A24 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x180169AE4 (memset_0.c)
 */

_QWORD *__fastcall std::make_unique<AbnormalShutdownData,,0>(_QWORD *a1)
{
  char *v2; // rbx
  _QWORD *result; // rax

  v2 = (char *)operator new(0x148uLL);
  *(_OWORD *)(v2 + 296) = 0LL;
  memset_0(v2, 0, 0x110uLL);
  *((_QWORD *)v2 + 40) = 0LL;
  result = a1;
  *((_OWORD *)v2 + 17) = 0LL;
  *((_QWORD *)v2 + 36) = 0LL;
  *((_QWORD *)v2 + 38) = 0LL;
  *((_QWORD *)v2 + 39) = 7LL;
  *((_WORD *)v2 + 144) = 0;
  *a1 = v2;
  return result;
}
