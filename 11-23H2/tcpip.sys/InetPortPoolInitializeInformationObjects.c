/*
 * XREFs of InetPortPoolInitializeInformationObjects
 * Callers:
 *     InetCreatePortPool
 * Callees:
 *     __security_check_cookie
 *     AcquirePortReservationWithFlags
 *     ValidatePortPoolExRw
 *     ValidatePortPoolRw
 */

char __fastcall InetPortPoolInitializeInformationObjects(
        PERESOURCE Resource,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        unsigned int a6,
        __int64 a7,
        __int64 a8,
        unsigned int a9,
        __int64 a10,
        unsigned int a11,
        __int64 a12)
{
  int AllParameters; // eax
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rdx
  unsigned int i; // ebx
  __int64 v19; // rdx
  unsigned int j; // ebx
  PEPROCESS Process; // [rsp+20h] [rbp-B1h]
  __int64 v23; // [rsp+30h] [rbp-A1h]
  __int64 v24; // [rsp+40h] [rbp-91h]
  __int64 v25; // [rsp+50h] [rbp-81h]
  __int64 v26; // [rsp+60h] [rbp-71h]
  unsigned int v27; // [rsp+70h] [rbp-61h] BYREF
  __int64 v28; // [rsp+78h] [rbp-59h] BYREF
  __int64 v29; // [rsp+80h] [rbp-51h] BYREF
  __int64 v30; // [rsp+88h] [rbp-49h] BYREF
  _OWORD v31[2]; // [rsp+90h] [rbp-41h] BYREF
  __int64 v32; // [rsp+B0h] [rbp-21h]
  int v33; // [rsp+B8h] [rbp-19h]

  LOBYTE(AllParameters) = a4;
  if ( a3 )
  {
    *(_OWORD *)a3 = InetPortPoolInformationObject;
    *(_OWORD *)(a3 + 16) = xmmword_1C021D5E0;
    *(_OWORD *)(a3 + 32) = xmmword_1C021D5F0;
    *(_OWORD *)(a3 + 48) = *(_OWORD *)&off_1C021D600;
    *(_OWORD *)(a3 + 64) = xmmword_1C021D610;
    LODWORD(v25) = 0;
    *(_OWORD *)(a3 + 80) = unk_1C021D620;
    LODWORD(v24) = 0;
    *(_QWORD *)(a3 + 96) = qword_1C021D630;
    *(_QWORD *)(a3 + 24) = a12;
    v15 = *(_QWORD *)(a2 + 8);
    LODWORD(v23) = 4;
    v27 = 0;
    LODWORD(Process) = 0;
    AllParameters = NsiGetAllParameters(0LL, v15, a4, 0LL, (__int64)Process, (__int64)&v27, v23, 0LL, v24, 0LL, v25);
    if ( AllParameters >= 0 )
    {
      LOBYTE(AllParameters) = ValidatePortPoolRw(&v27);
      if ( (_BYTE)AllParameters )
      {
        LOBYTE(AllParameters) = v27;
        LODWORD(Resource[1].ExclusiveWaiters) = v27;
      }
    }
  }
  if ( a5 )
  {
    memset(v31, 0, sizeof(v31));
    v32 = 0LL;
    *(_OWORD *)a5 = InetPortPoolExInformationObject;
    *(_OWORD *)(a5 + 16) = xmmword_1C021D570;
    *(_OWORD *)(a5 + 32) = xmmword_1C021D580;
    *(_OWORD *)(a5 + 48) = *(_OWORD *)&off_1C021D590;
    *(_OWORD *)(a5 + 64) = xmmword_1C021D5A0;
    *(_OWORD *)(a5 + 80) = unk_1C021D5B0;
    *(_QWORD *)(a5 + 96) = qword_1C021D5C0;
    *(_QWORD *)(a5 + 24) = a12;
    v16 = *(_QWORD *)(a2 + 8);
    LODWORD(v25) = 0;
    LODWORD(v24) = 0;
    v33 = 0;
    LODWORD(v23) = 44;
    LODWORD(Process) = 0;
    AllParameters = NsiGetAllParameters(0LL, v16, a6, 0LL, (__int64)Process, (__int64)v31, v23, 0LL, v24, 0LL, v25);
    if ( AllParameters >= 0 )
    {
      LOBYTE(AllParameters) = ValidatePortPoolExRw((__int16 *)v31);
      if ( (_BYTE)AllParameters )
      {
        LOBYTE(AllParameters) = -1;
        if ( LOWORD(v31[0]) != 0xFFFF && WORD1(v31[0]) != 0xFFFF )
        {
          LOBYTE(AllParameters) = v31[0];
          HIDWORD(Resource[1].ExclusiveWaiters) = v31[0];
        }
      }
    }
  }
  if ( a7 )
  {
    *(_OWORD *)a7 = InetPortReservationInformationObject;
    *(_OWORD *)(a7 + 16) = xmmword_1C021D500;
    *(_OWORD *)(a7 + 32) = xmmword_1C021D510;
    *(_OWORD *)(a7 + 48) = *(_OWORD *)&off_1C021D520;
    *(_OWORD *)(a7 + 64) = *(_OWORD *)&off_1C021D530;
    *(_OWORD *)(a7 + 80) = unk_1C021D540;
    *(_QWORD *)(a7 + 96) = qword_1C021D550;
    *(_QWORD *)(a7 + 24) = a12;
  }
  if ( a8 )
  {
    *(_OWORD *)a8 = InetPortReservationGrantingInformationObject;
    LOBYTE(v26) = 0;
    *(_OWORD *)(a8 + 16) = xmmword_1C021D490;
    *(_OWORD *)(a8 + 32) = xmmword_1C021D4A0;
    LODWORD(v25) = 0;
    *(_OWORD *)(a8 + 48) = *(_OWORD *)&off_1C021D4B0;
    *(_OWORD *)(a8 + 64) = xmmword_1C021D4C0;
    LODWORD(v24) = 0;
    *(_OWORD *)(a8 + 80) = unk_1C021D4D0;
    *(_QWORD *)(a8 + 96) = qword_1C021D4E0;
    *(_QWORD *)(a8 + 24) = a12;
    v17 = *(_QWORD *)(a2 + 8);
    LODWORD(v23) = 0;
    v27 = 0;
    v29 = 0LL;
    v28 = 0LL;
    LODWORD(Process) = 4;
    AllParameters = NsiAllocateAndGetTable(
                      0LL,
                      v17,
                      a9,
                      (__int64)&v28,
                      (__int64)Process,
                      0LL,
                      v23,
                      0LL,
                      v24,
                      0LL,
                      v25,
                      (__int64)&v27,
                      v26);
    if ( AllParameters >= 0 )
    {
      for ( i = 0; i < v27; ++i )
      {
        AcquirePortReservationWithFlags(
          Resource,
          (_WORD *)(v28 + 4LL * i),
          *(_WORD *)(v28 + 4LL * i + 2),
          -1LL,
          0LL,
          &v29,
          2);
      }
      LOBYTE(AllParameters) = NsiFreeTable(v28, 0LL, 0LL, 0LL);
    }
  }
  if ( a10 )
  {
    *(_OWORD *)a10 = InetPortExclusionGrantingInformationObject;
    LOBYTE(v26) = 0;
    *(_OWORD *)(a10 + 16) = xmmword_1C021D420;
    *(_OWORD *)(a10 + 32) = xmmword_1C021D430;
    LODWORD(v25) = 0;
    *(_OWORD *)(a10 + 48) = unk_1C021D440;
    *(_OWORD *)(a10 + 64) = *(_OWORD *)&off_1C021D450;
    LODWORD(v24) = 0;
    *(_OWORD *)(a10 + 80) = xmmword_1C021D460;
    LODWORD(v23) = 2;
    *(_QWORD *)(a10 + 96) = qword_1C021D470;
    *(_QWORD *)(a10 + 24) = a12;
    v19 = *(_QWORD *)(a2 + 8);
    v28 = 0LL;
    v29 = 0LL;
    v27 = 0;
    v30 = 0LL;
    LODWORD(Process) = 4;
    AllParameters = NsiAllocateAndGetTable(
                      0LL,
                      v19,
                      a11,
                      (__int64)&v28,
                      (__int64)Process,
                      (__int64)&v29,
                      v23,
                      0LL,
                      v24,
                      0LL,
                      v25,
                      (__int64)&v27,
                      v26);
    if ( AllParameters >= 0 )
    {
      for ( j = 0; j < v27; ++j )
      {
        AcquirePortReservationWithFlags(
          Resource,
          (_WORD *)(v28 + 4LL * j),
          *(_WORD *)(v28 + 4LL * j + 2),
          -1LL,
          0LL,
          &v30,
          18);
      }
      LOBYTE(AllParameters) = NsiFreeTable(v28, v29, 0LL, 0LL);
    }
  }
  return AllParameters;
}
