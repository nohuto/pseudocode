/*
 * XREFs of MiTrimUnusedPageFileRegionsApc
 * Callers:
 *     <none>
 * Callees:
 *     KeSetEvent
 *     MiFindFreePageFileSpace
 *     MiSwizzleInvalidPte
 */

LONG __fastcall MiTrimUnusedPageFileRegionsApc(PRKEVENT Event)
{
  __int64 v1; // rbp
  __int64 v3; // rdi
  __int64 v4; // rax
  unsigned __int64 Flink_high; // r8
  unsigned int FreePageFileSpace; // eax
  unsigned int v7; // esi
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  __int64 v11; // rax
  unsigned __int64 v12; // r8
  unsigned __int64 v14; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)&Event[1].Header.Lock;
  v3 = *(_QWORD *)(v1 + 8LL * LODWORD(Event[1].Header.WaitListHead.Flink) + 17056);
  v4 = MiSwizzleInvalidPte((unsigned __int64)LODWORD(Event[1].Header.WaitListHead.Blink) << 32);
  Flink_high = HIDWORD(Event[1].Header.WaitListHead.Flink);
  v14 = ((unsigned __int64)(*(_WORD *)(v3 + 204) & 0xF) << 12) | v4 & 0xFFFFFFFFFFFF0FFFuLL;
  FreePageFileSpace = MiFindFreePageFileSpace(v1, (__int64 *)&v14, Flink_high, 171);
  v7 = FreePageFileSpace;
  if ( FreePageFileSpace >= HIDWORD(Event[1].Header.WaitListHead.Flink) )
  {
    v8 = v14;
    v9 = v14;
    if ( qword_140C65C00 && (v14 & 0x10) == 0 )
    {
      v8 = v14 & ~qword_140C65C00;
    }
    v10 = HIDWORD(v8);
    LODWORD(Event[1].Header.WaitListHead.Blink) = v10;
    v11 = MiSwizzleInvalidPte((unsigned __int64)(FreePageFileSpace + (unsigned int)v10) << 32, v9);
    v12 = *(_QWORD *)v3;
    v14 = ((unsigned __int64)(*(_WORD *)(v3 + 204) & 0xF) << 12) | v11 & 0xFFFFFFFFFFFF0FFFuLL;
    HIDWORD(Event[1].Header.WaitListHead.Blink) = v7 + MiFindFreePageFileSpace(v1, (__int64 *)&v14, v12, 107);
  }
  return KeSetEvent(Event, 0, 0);
}
