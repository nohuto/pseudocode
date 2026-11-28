/*
 * XREFs of ??$make_unique@VInflateStream@@$$V$0A@@std@@YA?AV?$unique_ptr@VInflateStream@@U?$default_delete@VInflateStream@@@std@@@0@XZ @ 0x18020A49C
 * Callers:
 *     ?Write@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEBXKPEAK@Z @ 0x18020C340 (-Write@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEBXKPEAK@Z.c)
 * Callees:
 *     ??0InflateStream@@QEAA@XZ @ 0x1800D8A70 (--0InflateStream@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180168A24 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<InflateStream,,0>(_QWORD *a1)
{
  InflateStream *v3; // [rsp+40h] [rbp+8h]

  v3 = (InflateStream *)operator new(0x60uLL);
  *a1 = InflateStream::InflateStream(v3);
  return a1;
}
