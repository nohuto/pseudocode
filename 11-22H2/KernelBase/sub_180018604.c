/*
 * XREFs of sub_180018604 @ 0x180018604
 * Callers:
 *     sub_180001008 @ 0x180001008 (sub_180001008.c)
 *     sub_180001128 @ 0x180001128 (sub_180001128.c)
 *     sub_180001224 @ 0x180001224 (sub_180001224.c)
 *     sub_1800012F4 @ 0x1800012F4 (sub_1800012F4.c)
 *     sub_1800013A8 @ 0x1800013A8 (sub_1800013A8.c)
 *     sub_180001528 @ 0x180001528 (sub_180001528.c)
 *     sub_180001630 @ 0x180001630 (sub_180001630.c)
 *     sub_180001718 @ 0x180001718 (sub_180001718.c)
 *     sub_1800017DC @ 0x1800017DC (sub_1800017DC.c)
 *     sub_18000A354 @ 0x18000A354 (sub_18000A354.c)
 *     sub_18000A3E4 @ 0x18000A3E4 (sub_18000A3E4.c)
 *     sub_18000A6B0 @ 0x18000A6B0 (sub_18000A6B0.c)
 *     sub_18000A794 @ 0x18000A794 (sub_18000A794.c)
 *     GetCurrentPackagePath2 @ 0x18000A8F0 (GetCurrentPackagePath2.c)
 *     sub_18000AAC8 @ 0x18000AAC8 (sub_18000AAC8.c)
 *     sub_18001855C @ 0x18001855C (sub_18001855C.c)
 *     sub_18004F380 @ 0x18004F380 (sub_18004F380.c)
 *     sub_180050104 @ 0x180050104 (sub_180050104.c)
 *     sub_18005FD00 @ 0x18005FD00 (sub_18005FD00.c)
 *     sub_18005FDE8 @ 0x18005FDE8 (sub_18005FDE8.c)
 *     RegisterApplicationRestart @ 0x1800648D0 (RegisterApplicationRestart.c)
 *     sub_180084D80 @ 0x180084D80 (sub_180084D80.c)
 *     sub_1800B1790 @ 0x1800B1790 (sub_1800B1790.c)
 *     sub_1800BB6D0 @ 0x1800BB6D0 (sub_1800BB6D0.c)
 *     sub_1800EC8A0 @ 0x1800EC8A0 (sub_1800EC8A0.c)
 *     UnregisterApplicationRestart @ 0x18012BD30 (UnregisterApplicationRestart.c)
 *     sub_18012CF14 @ 0x18012CF14 (sub_18012CF14.c)
 *     sub_18012E294 @ 0x18012E294 (sub_18012E294.c)
 *     sub_1801372E4 @ 0x1801372E4 (sub_1801372E4.c)
 *     sub_1801374C4 @ 0x1801374C4 (sub_1801374C4.c)
 *     sub_180137618 @ 0x180137618 (sub_180137618.c)
 *     sub_180137890 @ 0x180137890 (sub_180137890.c)
 *     sub_1801379D0 @ 0x1801379D0 (sub_1801379D0.c)
 *     sub_180137BB0 @ 0x180137BB0 (sub_180137BB0.c)
 *     sub_180137E68 @ 0x180137E68 (sub_180137E68.c)
 *     sub_180139390 @ 0x180139390 (sub_180139390.c)
 *     sub_18013B674 @ 0x18013B674 (sub_18013B674.c)
 *     sub_180152C30 @ 0x180152C30 (sub_180152C30.c)
 *     sub_180152CAC @ 0x180152CAC (sub_180152CAC.c)
 *     sub_180152D50 @ 0x180152D50 (sub_180152D50.c)
 *     sub_180152E68 @ 0x180152E68 (sub_180152E68.c)
 *     sub_180153468 @ 0x180153468 (sub_180153468.c)
 *     sub_180153564 @ 0x180153564 (sub_180153564.c)
 *     sub_1801536B8 @ 0x1801536B8 (sub_1801536B8.c)
 *     sub_1801564C0 @ 0x1801564C0 (sub_1801564C0.c)
 *     sub_18015F594 @ 0x18015F594 (sub_18015F594.c)
 *     sub_180165698 @ 0x180165698 (sub_180165698.c)
 *     sub_18016572C @ 0x18016572C (sub_18016572C.c)
 *     sub_18016B304 @ 0x18016B304 (sub_18016B304.c)
 *     sub_18016B5CC @ 0x18016B5CC (sub_18016B5CC.c)
 *     sub_18016C64C @ 0x18016C64C (sub_18016C64C.c)
 *     sub_180174560 @ 0x180174560 (sub_180174560.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall sub_180018604(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3,
        const GUID *a4,
        ULONG UserDataCount,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+30h] [rbp-18h] BYREF

  *(_DWORD *)&EventDescriptor.Id = *a2 << 24;
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)(a2 + 1);
  EventDescriptor.Keyword = *(_QWORD *)(a2 + 3);
  *(_QWORD *)UserData = *(_QWORD *)(a1 + 8);
  *((_DWORD *)UserData + 2) = **(unsigned __int16 **)(a1 + 8);
  *((_DWORD *)UserData + 3) = 2;
  *((_QWORD *)UserData + 2) = a2 + 11;
  *((_DWORD *)UserData + 6) = *(unsigned __int16 *)(a2 + 11);
  *((_DWORD *)UserData + 7) = 1;
  return EventWriteTransfer_0(*(_QWORD *)(a1 + 32), &EventDescriptor, a3, a4, UserDataCount, UserData);
}
