/*
 * XREFs of sub_1800AA078 @ 0x1800AA078
 * Callers:
 *     sub_1800A70C0 @ 0x1800A70C0 (sub_1800A70C0.c)
 *     UnregisterStateChangeNotification @ 0x1800AA040 (UnregisterStateChangeNotification.c)
 * Callees:
 *     sub_18000AE20 @ 0x18000AE20 (sub_18000AE20.c)
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_180018474 @ 0x180018474 (sub_180018474.c)
 *     sub_180019B30 @ 0x180019B30 (sub_180019B30.c)
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     sub_18006F818 @ 0x18006F818 (sub_18006F818.c)
 *     sub_18006F844 @ 0x18006F844 (sub_18006F844.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_180152CAC @ 0x180152CAC (sub_180152CAC.c)
 *     sub_180152D50 @ 0x180152D50 (sub_180152D50.c)
 *     sub_1801530B8 @ 0x1801530B8 (sub_1801530B8.c)
 *     sub_1801530E8 @ 0x1801530E8 (sub_1801530E8.c)
 *     sub_18015320C @ 0x18015320C (sub_18015320C.c)
 *     sub_1801532E0 @ 0x1801532E0 (sub_1801532E0.c)
 */

__int64 __fastcall sub_1800AA078(__int64 a1)
{
  int v2; // eax
  int v4; // ebx
  int v5; // eax
  signed int v6; // eax
  __int64 v7; // rcx
  NTSTATUS v8; // edi
  _DWORD *v9; // rcx
  int v10; // ecx
  __int64 v11; // rsi
  __int64 v12; // rbx
  WNF_STATE_NAME v13; // rdi
  int v14; // eax
  __int64 v15; // rbx
  __int64 v16; // rdi
  int v17; // eax
  __int64 v18; // rcx
  int v19; // ebx
  _DWORD *v20; // rcx
  int v21; // ecx
  int v22; // r8d
  int v23; // r9d
  char *v24; // rcx
  __int64 v25; // [rsp+50h] [rbp-9h] BYREF
  ULONG ChangeStamp[2]; // [rsp+58h] [rbp-1h] BYREF
  ULONG BufferSize; // [rsp+60h] [rbp+7h] BYREF
  __int64 v28; // [rsp+68h] [rbp+Fh] BYREF
  __int64 v29; // [rsp+70h] [rbp+17h] BYREF
  __int64 v30; // [rsp+78h] [rbp+1Fh] BYREF
  __int64 v31; // [rsp+80h] [rbp+27h] BYREF
  __int64 v32; // [rsp+88h] [rbp+2Fh] BYREF
  WNF_STATE_NAME StateName; // [rsp+90h] [rbp+37h] BYREF
  _UNKNOWN *retaddr; // [rsp+B8h] [rbp+5Fh]

  v2 = sub_18006F844(a1, &StateName);
  if ( v2 == -2147024894 || v2 == -2147023728 )
    return 0LL;
  v4 = sub_18006F818(v2, a1);
  if ( v4 >= 0 )
  {
    v5 = NtDeleteWnfStateName(&StateName);
    if ( v5 < 0 )
    {
      v6 = RtlNtStatusToDosErrorNoTeb(v5);
      v4 = v6;
      if ( v6 > 0 )
        v4 = (unsigned __int16)v6 | 0x80070000;
      if ( v4 == -2147024894 )
      {
        BufferSize = 0;
        v8 = NtQueryWnfStateData(&StateName, 0LL, 0LL, ChangeStamp, 0LL, &BufferSize);
        if ( v8 != -1073741772 )
        {
          v9 = (_DWORD *)sub_180018474(v7, (void (__cdecl *)())sub_180152530)[1];
          if ( *v9 > 5u )
          {
            if ( sub_18000AE20((__int64)v9, 0x400000000000LL) )
            {
              v28 = *(_QWORD *)(a1 + 16);
              v29 = *(_QWORD *)(a1 + 24);
              v31 = (__int64)StateName;
              v30 = a1;
              LODWORD(v25) = v8;
              v32 = 0x1000000LL;
              sub_180152D50(
                v10,
                (int)&dword_18034507B,
                (__int64)&v32,
                (__int64)&v25,
                (__int64)&v31,
                (__int64)&v30,
                (__int64)&v29,
                (__int64)&v28);
            }
          }
          goto LABEL_6;
        }
      }
      else if ( v4 < 0 )
      {
LABEL_6:
        sub_180015A00(
          (int)retaddr,
          179,
          (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
          v4,
          "NtDeleteWnfStateName %ws %ws %I64u",
          *(_QWORD *)(a1 + 16),
          *(_QWORD *)(a1 + 24),
          StateName);
        return (unsigned int)v4;
      }
    }
    v11 = *(_QWORD *)(a1 + 24);
    v12 = *(_QWORD *)(a1 + 16);
    v13 = StateName;
    v14 = sub_1801530E8(a1, &StateName);
    sub_180019B30(
      (int)retaddr,
      186,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
      v14,
      "DeleteStateName %I64u %ws %ws",
      v13,
      v12,
      v11);
    *(_QWORD *)ChangeStamp = 0LL;
    v15 = *(_QWORD *)(a1 + 24);
    v16 = *(_QWORD *)(a1 + 16);
    v17 = sub_18015320C((PHANDLE)ChangeStamp);
    sub_180019B30(
      (int)retaddr,
      192,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
      v17,
      "DropImpersonation %ws %ws",
      v16,
      v15);
    v19 = sub_1801532E0(a1);
    if ( v19 < 0 )
    {
      v20 = (_DWORD *)sub_180018474(v18, (void (__cdecl *)())sub_180152530)[1];
      if ( *v20 > 5u && sub_18000AE20((__int64)v20, 0x400000000000LL) )
      {
        v32 = *(_QWORD *)(a1 + 16);
        v31 = *(_QWORD *)(a1 + 24);
        v29 = (__int64)StateName;
        v30 = a1;
        LODWORD(v25) = v19;
        v28 = 0x1000000LL;
        sub_180152CAC(
          v21,
          (unsigned int)&unk_18034500F,
          v22,
          v23,
          (__int64)&v28,
          (__int64)&v25,
          (__int64)&v29,
          (__int64)&v30,
          (__int64)&v31,
          (__int64)&v32);
      }
      sub_180019B30(
        (int)retaddr,
        206,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
        v19,
        "RemoveStateNameFromList %ws %ws %I64u",
        *(_QWORD *)(a1 + 16),
        *(_QWORD *)(a1 + 24),
        StateName);
    }
    v24 = *(char **)ChangeStamp;
    if ( *(_QWORD *)ChangeStamp )
    {
      sub_1801530B8(*(_QWORD *)ChangeStamp, *(_QWORD *)ChangeStamp);
      if ( (unsigned __int64)(*(_QWORD *)ChangeStamp - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(*(HANDLE *)ChangeStamp);
      v24 = 0LL;
      *(_QWORD *)ChangeStamp = 0LL;
    }
    if ( (unsigned __int64)(v24 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v24);
    return 0LL;
  }
  sub_180015A00(
    (int)retaddr,
    139,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
    v4,
    "ReadStateName %ws %ws",
    *(_QWORD *)(a1 + 16),
    *(_QWORD *)(a1 + 24));
  return (unsigned int)v4;
}
