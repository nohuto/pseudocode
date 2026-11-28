/*
 * XREFs of sub_18005E470 @ 0x18005E470
 * Callers:
 *     sub_18005E460 @ 0x18005E460 (sub_18005E460.c)
 *     sub_180184778 @ 0x180184778 (sub_180184778.c)
 * Callees:
 *     sub_18002D850 @ 0x18002D850 (sub_18002D850.c)
 *     sub_18005E5A8 @ 0x18005E5A8 (sub_18005E5A8.c)
 *     sub_18005EA6C @ 0x18005EA6C (sub_18005EA6C.c)
 *     sub_1800B4EAC @ 0x1800B4EAC (sub_1800B4EAC.c)
 */

ULONG __fastcall sub_18005E470(__int64 a1, __int64 a2, HANDLE *a3, void *a4)
{
  ACCESS_MASK v6; // r14d
  HANDLE v7; // rax
  int v8; // eax
  PVOID v9; // rsi
  NTSTATUS v10; // ebx
  int v11; // r9d
  NTSTATUS v13; // eax
  __int128 v14; // [rsp+40h] [rbp-30h] BYREF
  const wchar_t *v15; // [rsp+50h] [rbp-20h]
  int v16; // [rsp+58h] [rbp-18h]
  PVOID v17; // [rsp+60h] [rbp-10h]
  __int64 v18; // [rsp+68h] [rbp-8h]
  PVOID P; // [rsp+A0h] [rbp+30h] BYREF

  P = 0LL;
  v6 = a2;
  if ( (unsigned __int8)sub_1800B4EAC(a1, a2) )
  {
    if ( (unsigned int)TermsrvOpenUserClasses(v6, a3) )
    {
      v7 = *a3;
    }
    else
    {
      *a3 = 0LL;
      v7 = 0LL;
    }
    if ( v7 )
      return RtlNtStatusToDosError((NTSTATUS)P);
  }
  else
  {
    *a3 = 0LL;
  }
  v8 = sub_18005EA6C(&P);
  v9 = P;
  v10 = v8;
  if ( v8 >= 0 )
  {
    v10 = sub_18005E5A8(v6, a3, a4);
    if ( v10 < 0 )
    {
      LODWORD(v14) = 48;
      v15 = L"DD";
      *((_QWORD *)&v14 + 1) = 0LL;
      v16 = 64;
      v17 = v9;
      v18 = 0LL;
      if ( a4 )
        v13 = sub_18002D850(a3, v6, &v14, v11, 0LL, 0, a4, 0LL);
      else
        v13 = sub_18002D850(a3, v6, &v14, v11, 0LL, 0, 0LL, 0LL);
      v10 = v13;
    }
  }
  if ( v9 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return RtlNtStatusToDosError(v10);
}
