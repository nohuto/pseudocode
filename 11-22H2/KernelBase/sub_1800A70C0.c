/*
 * XREFs of sub_1800A70C0 @ 0x1800A70C0
 * Callers:
 *     RegisterStateChangeNotification @ 0x1800A7080 (RegisterStateChangeNotification.c)
 * Callees:
 *     sub_18000A354 @ 0x18000A354 (sub_18000A354.c)
 *     sub_18000AE20 @ 0x18000AE20 (sub_18000AE20.c)
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_180018474 @ 0x180018474 (sub_180018474.c)
 *     sub_180019B30 @ 0x180019B30 (sub_180019B30.c)
 *     sub_18001AA0C @ 0x18001AA0C (sub_18001AA0C.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     sub_18006F900 @ 0x18006F900 (sub_18006F900.c)
 *     sub_1800A7188 @ 0x1800A7188 (sub_1800A7188.c)
 *     sub_1800A7214 @ 0x1800A7214 (sub_1800A7214.c)
 *     sub_1800AA078 @ 0x1800AA078 (sub_1800AA078.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_180152C30 @ 0x180152C30 (sub_180152C30.c)
 *     sub_180152D50 @ 0x180152D50 (sub_180152D50.c)
 */

__int64 __fastcall sub_1800A70C0(__int64 a1, void *SecurityDescriptor)
{
  NTSTATUS v4; // eax
  signed int v5; // eax
  __int64 v6; // rcx
  signed int v7; // ebx
  __int64 v8; // rcx
  int v9; // ebx
  _DWORD *v11; // rcx
  int v12; // ecx
  int v13; // esi
  __int64 v14; // rcx
  _DWORD *v15; // rcx
  int v16; // ecx
  __int64 v17; // r9
  _DWORD *v18; // rcx
  int v19; // ecx
  __int64 v20; // [rsp+50h] [rbp+7h] BYREF
  HKEY hKey; // [rsp+58h] [rbp+Fh] BYREF
  __int64 v22; // [rsp+60h] [rbp+17h] BYREF
  __int64 v23; // [rsp+68h] [rbp+1Fh] BYREF
  __int64 v24; // [rsp+70h] [rbp+27h] BYREF
  __int64 v25; // [rsp+78h] [rbp+2Fh] BYREF
  _WNF_STATE_NAME StateName; // [rsp+80h] [rbp+37h] BYREF
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+5Fh]

  v4 = NtCreateWnfStateName(&StateName, WnfPermanentStateName, WnfDataScopeUser, 0, 0LL, 0, SecurityDescriptor);
  v5 = RtlNtStatusToDosErrorNoTeb(v4);
  v7 = v5;
  if ( v5 > 0 )
    v7 = (unsigned __int16)v5 | 0x80070000;
  if ( v7 < 0 )
  {
    v11 = (_DWORD *)sub_180018474(v6, (void (__cdecl *)())sub_180152530)[1];
    if ( *v11 > 2u && sub_18000AE20((__int64)v11, 0x400000000000LL) )
    {
      LODWORD(v22) = v7;
      hKey = (HKEY)0x1000000;
      sub_180152C30(v12, (unsigned int)&unk_180344EB6, 0, 0, (__int64)&hKey, (__int64)&v22);
    }
    sub_180015A00(
      (int)retaddr,
      104,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
      v7,
      "NtCreateWnfStateName %p",
      SecurityDescriptor);
    return (unsigned int)v7;
  }
  v7 = sub_1800A7188(a1, &StateName);
  if ( v7 < 0 )
  {
    hKey = 0LL;
    sub_18001AA0C(&hKey, 0LL);
    v13 = sub_18006F900(a1, 1, &hKey);
    v15 = (_DWORD *)sub_180018474(v14, (void (__cdecl *)())sub_180152530)[1];
    if ( *v15 > 2u && sub_18000AE20((__int64)v15, 0x400000000000LL) )
    {
      LODWORD(v22) = v13;
      LODWORD(v20) = v7;
      v23 = 0x1000000LL;
      sub_18000A354(v16, (int)&unk_180344FB5, 0, v17, (__int64)&v23, (__int64)&v20, (__int64)&v22);
    }
    if ( hKey )
      RegCloseKey(hKey);
    sub_1800AA078(a1);
    sub_180015A00(
      (int)retaddr,
      110,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
      v7,
      "WriteStateName %ws %ws",
      *(_QWORD *)(a1 + 16),
      *(_QWORD *)(a1 + 24));
    return (unsigned int)v7;
  }
  v9 = ((__int64 (__fastcall *)(_QWORD, _QWORD))sub_1800A7214)(StateName, a1);
  if ( v9 < 0 )
  {
    v18 = (_DWORD *)sub_180018474(v8, (void (__cdecl *)())sub_180152530)[1];
    if ( *v18 > 5u )
    {
      if ( sub_18000AE20((__int64)v18, 0x400000000000LL) )
      {
        v23 = *(_QWORD *)(a1 + 16);
        hKey = *(HKEY *)(a1 + 24);
        v24 = (__int64)StateName;
        v22 = a1;
        LODWORD(v20) = v9;
        v25 = 0x1000000LL;
        sub_180152D50(
          v19,
          (int)&dword_1803450E5,
          (__int64)&v25,
          (__int64)&v20,
          (__int64)&v24,
          (__int64)&v22,
          (__int64)&hKey,
          (__int64)&v23);
      }
    }
    sub_180019B30(
      (int)retaddr,
      125,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
      v9,
      "AddStateNameToList %ws %ws %I64u",
      *(_QWORD *)(a1 + 16),
      *(_QWORD *)(a1 + 24),
      StateName);
  }
  return 0LL;
}
