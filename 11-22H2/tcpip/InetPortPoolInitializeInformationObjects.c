/*
 * XREFs of InetPortPoolInitializeInformationObjects @ 0x1C00C925C
 * Callers:
 *     InetCreatePortPool @ 0x1C00C9080 (InetCreatePortPool.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     AcquirePortReservationWithFlags @ 0x1C013DE08 (AcquirePortReservationWithFlags.c)
 *     ValidatePortPoolExRw @ 0x1C01400EC (ValidatePortPoolExRw.c)
 *     ValidatePortPoolRw @ 0x1C0140154 (ValidatePortPoolRw.c)
 */

__int64 __fastcall InetPortPoolInitializeInformationObjects(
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
  __int64 result; // rax
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rdx
  unsigned int i; // ebx
  __int64 v19; // rdx
  unsigned int j; // ebx
  int v21; // [rsp+60h] [rbp-71h]
  unsigned int v22; // [rsp+70h] [rbp-61h] BYREF
  __int64 v23; // [rsp+78h] [rbp-59h] BYREF
  __int64 v24; // [rsp+80h] [rbp-51h] BYREF
  __int64 v25; // [rsp+88h] [rbp-49h] BYREF
  _OWORD v26[2]; // [rsp+90h] [rbp-41h] BYREF
  __int64 v27; // [rsp+B0h] [rbp-21h]
  int v28; // [rsp+B8h] [rbp-19h]

  result = a4;
  if ( a3 )
  {
    *(_OWORD *)a3 = InetPortPoolInformationObject;
    *(_OWORD *)(a3 + 16) = xmmword_1C021C5E0;
    *(_OWORD *)(a3 + 32) = xmmword_1C021C5F0;
    *(_OWORD *)(a3 + 48) = *(_OWORD *)&off_1C021C600;
    *(_OWORD *)(a3 + 64) = xmmword_1C021C610;
    *(_OWORD *)(a3 + 80) = unk_1C021C620;
    *(_QWORD *)(a3 + 96) = qword_1C021C630;
    *(_QWORD *)(a3 + 24) = a12;
    v15 = *(_QWORD *)(a2 + 8);
    v22 = 0;
    result = NsiGetAllParameters(0LL, v15, a4, 0LL, 0, &v22, 4, 0LL, 0, 0LL, 0);
    if ( (int)result >= 0 )
    {
      result = ValidatePortPoolRw(&v22);
      if ( (_BYTE)result )
      {
        result = v22;
        LODWORD(Resource[1].ExclusiveWaiters) = v22;
      }
    }
  }
  if ( a5 )
  {
    memset(v26, 0, sizeof(v26));
    v27 = 0LL;
    *(_OWORD *)a5 = InetPortPoolExInformationObject;
    *(_OWORD *)(a5 + 16) = xmmword_1C021C570;
    *(_OWORD *)(a5 + 32) = xmmword_1C021C580;
    *(_OWORD *)(a5 + 48) = *(_OWORD *)&off_1C021C590;
    *(_OWORD *)(a5 + 64) = xmmword_1C021C5A0;
    *(_OWORD *)(a5 + 80) = unk_1C021C5B0;
    *(_QWORD *)(a5 + 96) = qword_1C021C5C0;
    *(_QWORD *)(a5 + 24) = a12;
    v16 = *(_QWORD *)(a2 + 8);
    v28 = 0;
    result = NsiGetAllParameters(0LL, v16, a6, 0LL, 0, v26, 44, 0LL, 0, 0LL, 0);
    if ( (int)result >= 0 )
    {
      result = ValidatePortPoolExRw(v26);
      if ( (_BYTE)result )
      {
        result = 0xFFFFLL;
        if ( LOWORD(v26[0]) != 0xFFFF && WORD1(v26[0]) != 0xFFFF )
        {
          result = LODWORD(v26[0]);
          HIDWORD(Resource[1].ExclusiveWaiters) = v26[0];
        }
      }
    }
  }
  if ( a7 )
  {
    *(_OWORD *)a7 = InetPortReservationInformationObject;
    *(_OWORD *)(a7 + 16) = xmmword_1C021C500;
    *(_OWORD *)(a7 + 32) = xmmword_1C021C510;
    *(_OWORD *)(a7 + 48) = *(_OWORD *)&off_1C021C520;
    *(_OWORD *)(a7 + 64) = *(_OWORD *)&off_1C021C530;
    *(_OWORD *)(a7 + 80) = unk_1C021C540;
    *(_QWORD *)(a7 + 96) = qword_1C021C550;
    *(_QWORD *)(a7 + 24) = a12;
  }
  if ( a8 )
  {
    *(_OWORD *)a8 = InetPortReservationGrantingInformationObject;
    *(_OWORD *)(a8 + 16) = xmmword_1C021C490;
    *(_OWORD *)(a8 + 32) = xmmword_1C021C4A0;
    *(_OWORD *)(a8 + 48) = *(_OWORD *)&off_1C021C4B0;
    *(_OWORD *)(a8 + 64) = xmmword_1C021C4C0;
    *(_OWORD *)(a8 + 80) = unk_1C021C4D0;
    *(_QWORD *)(a8 + 96) = qword_1C021C4E0;
    *(_QWORD *)(a8 + 24) = a12;
    v17 = *(_QWORD *)(a2 + 8);
    v22 = 0;
    v24 = 0LL;
    v23 = 0LL;
    result = NsiAllocateAndGetTable(0LL, v17, a9, &v23, 4, 0LL, 0, 0LL, 0, 0LL, 0, &v22, 0);
    if ( (int)result >= 0 )
    {
      for ( i = 0; i < v22; ++i )
        AcquirePortReservationWithFlags(Resource, 0LL, (__int64)&v24, 2);
      result = NsiFreeTable(v23, 0LL, 0LL, 0LL);
    }
  }
  if ( a10 )
  {
    *(_OWORD *)a10 = InetPortExclusionGrantingInformationObject;
    LOBYTE(v21) = 0;
    *(_OWORD *)(a10 + 16) = xmmword_1C021C420;
    *(_OWORD *)(a10 + 32) = xmmword_1C021C430;
    *(_OWORD *)(a10 + 48) = unk_1C021C440;
    *(_OWORD *)(a10 + 64) = *(_OWORD *)&off_1C021C450;
    *(_OWORD *)(a10 + 80) = xmmword_1C021C460;
    *(_QWORD *)(a10 + 96) = qword_1C021C470;
    *(_QWORD *)(a10 + 24) = a12;
    v19 = *(_QWORD *)(a2 + 8);
    v23 = 0LL;
    v24 = 0LL;
    v22 = 0;
    v25 = 0LL;
    result = NsiAllocateAndGetTable(0LL, v19, a11, &v23, 4, &v24, 2, 0LL, 0, 0LL, 0, &v22, v21);
    if ( (int)result >= 0 )
    {
      for ( j = 0; j < v22; ++j )
        AcquirePortReservationWithFlags(Resource, 0LL, (__int64)&v25, 18);
      return NsiFreeTable(v23, v24, 0LL, 0LL);
    }
  }
  return result;
}
