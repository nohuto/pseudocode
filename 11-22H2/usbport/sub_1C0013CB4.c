/*
 * XREFs of sub_1C0013CB4 @ 0x1C0013CB4
 * Callers:
 *     sub_1C00120EC @ 0x1C00120EC (sub_1C00120EC.c)
 *     sub_1C00147F0 @ 0x1C00147F0 (sub_1C00147F0.c)
 *     sub_1C0015E24 @ 0x1C0015E24 (sub_1C0015E24.c)
 *     sub_1C0019D74 @ 0x1C0019D74 (sub_1C0019D74.c)
 * Callees:
 *     sub_1C0012484 @ 0x1C0012484 (sub_1C0012484.c)
 *     sub_1C00126A8 @ 0x1C00126A8 (sub_1C00126A8.c)
 *     sub_1C0013A6C @ 0x1C0013A6C (sub_1C0013A6C.c)
 */

void __fastcall sub_1C0013CB4(_QWORD *Object, int a2)
{
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-38h]
  struct _KEVENT Objecta; // [rsp+30h] [rbp-28h] BYREF
  __int64 v6; // [rsp+60h] [rbp+8h] BYREF

  v6 = 0LL;
  memset(&Objecta, 0, sizeof(Objecta));
  if ( (*(_DWORD *)(Object[8] + 1324LL) & 1) != 0 )
  {
    KeInitializeEvent(&Objecta, NotificationEvent, 0);
    LODWORD(Timeout) = 1346457669;
    if ( (int)sub_1C0012484((__int64)Object, a2, (int)&v6, (int)&Objecta, (ULONG_PTR)Timeout) >= 0 )
    {
      if ( sub_1C0013A6C(Object, a2, 0LL, 0LL, 0LL, (__int64)&Objecta) )
        KeWaitForSingleObject(&Objecta, Suspended, 0, 0, 0LL);
      sub_1C00126A8((__int64)Object, v6);
    }
  }
}
