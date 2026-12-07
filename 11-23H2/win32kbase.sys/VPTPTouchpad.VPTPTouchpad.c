/*
 * XREFs of ??0VPTPTouchpad@@QEAA@PEAU_LIST_ENTRY@@@Z
 * Callers:
 *     ?FindTouchpadForConfig@VirtualTouchpadProcessor@@AEAAJPEAUVPTP_ID@@AEBUtagVIRTUAL_PTP_CONFIG@@PEAPEAVVPTPTouchpad@@@Z
 * Callees:
 *     memset
 */

VPTPTouchpad *__fastcall VPTPTouchpad::VPTPTouchpad(VPTPTouchpad *this, struct _LIST_ENTRY *a2)
{
  _LIST_ENTRY *Flink; // rax

  *((_QWORD *)this + 4) = 0LL;
  memset((char *)this + 40, 0, 0xACuLL);
  Flink = a2->Flink;
  if ( a2->Flink->Blink != a2 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)this = Flink;
  *((_QWORD *)this + 1) = a2;
  Flink->Blink = (_LIST_ENTRY *)this;
  a2->Flink = (_LIST_ENTRY *)this;
  *((_QWORD *)this + 3) = (char *)this + 16;
  *((_QWORD *)this + 2) = (char *)this + 16;
  return this;
}
