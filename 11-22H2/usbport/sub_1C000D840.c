/*
 * XREFs of sub_1C000D840 @ 0x1C000D840
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C000DA20 @ 0x1C000DA20 (sub_1C000DA20.c)
 *     __security_check_cookie @ 0x1C001F410 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1C000D840(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _DWORD *BugCheckParameter2,
        ULONG_PTR a6,
        LPCGUID ActivityId)
{
  ULONG_PTR v7; // rsi
  const GUID *v10; // r12
  __int16 v12; // ax
  const EVENT_DESCRIPTOR *v13; // rdi
  __int64 v15; // [rsp+30h] [rbp-81h] BYREF
  _QWORD v16[14]; // [rsp+40h] [rbp-71h] BYREF
  __int64 v17; // [rsp+108h] [rbp+57h] BYREF

  v17 = a2;
  v7 = a6;
  v10 = ActivityId;
  v15 = a3;
  if ( *BugCheckParameter2 != 1215326544 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)BugCheckParameter2, 0x48706950uLL, 0LL);
  if ( *(_DWORD *)(a6 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, a6, 0x50456368uLL, 0LL);
  v12 = *(_WORD *)(a3 + 2);
  if ( v12 == 8 || (v13 = &stru_1C0043990, v12 != 50) )
    v13 = (const EVENT_DESCRIPTOR *)&unk_1C0043950;
  if ( dword_1C00497A8 && EtwEventEnabled(RegHandle, v13) )
  {
    v16[0] = *(_QWORD *)(a1 + 64) + 5984LL;
    v16[1] = 20LL;
    v16[2] = a4 + 480;
    v16[3] = 48LL;
    v16[4] = v7 + 604;
    v16[6] = v7 + 628;
    v16[8] = &v17;
    v16[10] = &v15;
    v16[5] = 24LL;
    v16[7] = 7LL;
    v16[9] = 8LL;
    v16[11] = 8LL;
    v16[12] = v15;
    v16[13] = 136LL;
    EtwWrite(RegHandle, v13, v10, 7u, (PEVENT_DATA_DESCRIPTOR)v16);
  }
  sub_1C000DA20(a3);
  return 259LL;
}
