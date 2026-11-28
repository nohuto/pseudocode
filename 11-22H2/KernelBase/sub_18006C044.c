/*
 * XREFs of sub_18006C044 @ 0x18006C044
 * Callers:
 *     sub_18006BDA0 @ 0x18006BDA0 (sub_18006BDA0.c)
 * Callees:
 *     __report_rangecheckfailure @ 0x1800B1F80 (__report_rangecheckfailure.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 */

void sub_18006C044()
{
  _LIST_ENTRY *Flink; // rdx
  unsigned __int16 v1; // bx
  size_t Blink_low; // r8
  _LIST_ENTRY *v3; // rdx
  unsigned __int64 v4; // rax

  if ( !byte_18038374C )
  {
    Flink = NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink;
    if ( LOWORD(Flink[5].Blink) >= 0x200u )
      v1 = 255;
    else
      v1 = LOWORD(Flink[5].Blink) >> 1;
    Blink_low = LOWORD(Flink[5].Blink);
    v3 = Flink[6].Flink;
    word_180382460 = v1;
    memcpy(&unk_180382260, v3, Blink_low);
    v4 = 2LL * v1;
    if ( v4 >= 0x200 )
      _report_rangecheckfailure();
    *(_WORD *)((char *)&unk_180382260 + v4) = 0;
    byte_18038374C = 1;
  }
}
