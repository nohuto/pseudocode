/*
 * XREFs of sub_18016CB5C @ 0x18016CB5C
 * Callers:
 *     sub_18016CBBC @ 0x18016CBBC (sub_18016CBBC.c)
 *     sub_18016CC30 @ 0x18016CC30 (sub_18016CC30.c)
 *     sub_18016CCB8 @ 0x18016CCB8 (sub_18016CCB8.c)
 *     sub_18016CD84 @ 0x18016CD84 (sub_18016CD84.c)
 *     sub_18016D018 @ 0x18016D018 (sub_18016D018.c)
 *     sub_18016D144 @ 0x18016D144 (sub_18016D144.c)
 *     sub_18016D1C0 @ 0x18016D1C0 (sub_18016D1C0.c)
 *     sub_18016D240 @ 0x18016D240 (sub_18016D240.c)
 *     sub_18016D30C @ 0x18016D30C (sub_18016D30C.c)
 *     sub_18016D388 @ 0x18016D388 (sub_18016D388.c)
 *     sub_1801782D0 @ 0x1801782D0 (sub_1801782D0.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall sub_18016CB5C(
        REGHANDLE *a1,
        const EVENT_DESCRIPTOR *a2,
        __int64 a3,
        ULONG a4,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  unsigned __int16 *v5; // r10
  int v6; // eax
  int v8; // r9d

  v5 = (unsigned __int16 *)a1[1];
  v6 = 0;
  if ( v5 )
  {
    *(_QWORD *)UserData = v5;
    v6 = 2;
    v8 = *v5;
  }
  else
  {
    *(_QWORD *)UserData = 0LL;
    v8 = 0;
  }
  *((_DWORD *)UserData + 2) = v8;
  *((_DWORD *)UserData + 3) = v6;
  return EtwEventWriteTransfer(*a1, a2, 0LL, 0LL, a4, UserData);
}
