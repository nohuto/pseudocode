/*
 * XREFs of sub_1800186A0 @ 0x1800186A0
 * Callers:
 *     sub_1800183EC @ 0x1800183EC (sub_1800183EC.c)
 *     sub_180152834 @ 0x180152834 (sub_180152834.c)
 *     sub_1801528AC @ 0x1801528AC (sub_1801528AC.c)
 *     sub_180152924 @ 0x180152924 (sub_180152924.c)
 *     sub_18015299C @ 0x18015299C (sub_18015299C.c)
 *     sub_180152A14 @ 0x180152A14 (sub_180152A14.c)
 *     sub_180152AF4 @ 0x180152AF4 (sub_180152AF4.c)
 * Callees:
 *     sub_18000AE20 @ 0x18000AE20 (sub_18000AE20.c)
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_180015AB8 @ 0x180015AB8 (sub_180015AB8.c)
 *     sub_18001855C @ 0x18001855C (sub_18001855C.c)
 *     sub_180018824 @ 0x180018824 (sub_180018824.c)
 *     sub_180087FBC @ 0x180087FBC (sub_180087FBC.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1801526E8 @ 0x1801526E8 (sub_1801526E8.c)
 *     sub_180152BD4 @ 0x180152BD4 (sub_180152BD4.c)
 */

__int64 __fastcall sub_1800186A0(PCEVENT_DESCRIPTOR EventDescriptor, __int64 a2, int a3)
{
  REGHANDLE v5; // rcx
  int v6; // eax
  ULONG v7; // eax
  int v9; // ebx
  int v10; // ecx
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // eax
  char v14; // [rsp+40h] [rbp-9h] BYREF
  int v15; // [rsp+48h] [rbp-1h] BYREF
  __int64 v16; // [rsp+50h] [rbp+7h] BYREF
  __int64 v17; // [rsp+58h] [rbp+Fh] BYREF
  char v18; // [rsp+60h] [rbp+17h]
  __int64 v19; // [rsp+68h] [rbp+1Fh] BYREF
  int v20; // [rsp+70h] [rbp+27h]
  int v21; // [rsp+74h] [rbp+2Bh]
  int *v22; // [rsp+78h] [rbp+2Fh]
  int v23; // [rsp+80h] [rbp+37h]
  int v24; // [rsp+84h] [rbp+3Bh]
  void *retaddr; // [rsp+A8h] [rbp+5Fh]

  v15 = a3;
  if ( (unsigned int)dword_1803801C8 > 2 && sub_18000AE20((__int64)&dword_1803801C8, 0x200000000000LL) )
  {
    LODWORD(v16) = v12;
    v17 = a2;
    sub_18001855C(v10, (int)&dword_180344E0A, v11, v12, (const WCHAR **)&v17, (__int64)&v16);
  }
  RtlAcquireSRWLockShared(&stru_180383CD0);
  v5 = qword_180383708;
  v14 = 1;
  v17 = (__int64)&v14;
  v18 = 1;
  if ( !qword_180383708 )
  {
    RtlReleaseSRWLockShared(&stru_180383CD0);
    v14 = 0;
    v9 = sub_180087FBC();
    if ( v9 < 0 )
    {
      sub_180015A00(
        (int)retaddr,
        354,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
        v9,
        "Initialize %ws hr 0x%0x",
        a2,
        v15);
LABEL_18:
      sub_1801526E8(&v17);
      return (unsigned int)v9;
    }
    RtlAcquireSRWLockShared(&stru_180383CD0);
    v5 = qword_180383708;
    v14 = 1;
    if ( !qword_180383708 )
    {
      v13 = sub_180015AB8(
              (int)retaddr,
              361,
              (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
              1359,
              "RtlAcquireSRWLockShared %ws hr 0x%0x",
              a2,
              v15);
LABEL_17:
      v9 = v13;
      goto LABEL_18;
    }
  }
  if ( EtwEventEnabled(v5, EventDescriptor) )
  {
    v16 = 0LL;
    v6 = sub_180018824(a2, 0x7FFFFFFFLL, &v16);
    if ( v6 < 0 )
    {
      v13 = sub_180152BD4(
              retaddr,
              370LL,
              "onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
              (unsigned int)v6,
              "RtlStringCchLengthW %ws hr 0x%0x",
              a2,
              v15);
    }
    else
    {
      v21 = 0;
      v24 = 0;
      v19 = a2;
      v20 = 2 * v16 + 2;
      v22 = &v15;
      v23 = 4;
      v7 = EtwEventWrite(qword_180383708, EventDescriptor, 2u, (PEVENT_DATA_DESCRIPTOR)&v19);
      if ( !v7 )
        goto LABEL_6;
      v13 = sub_180015AB8(
              (int)retaddr,
              379,
              (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
              v7,
              "EtwEventWrite %ws hr 0x%0x",
              a2,
              v15);
    }
    goto LABEL_17;
  }
LABEL_6:
  if ( v14 )
    RtlReleaseSRWLockShared(&stru_180383CD0);
  return 0LL;
}
