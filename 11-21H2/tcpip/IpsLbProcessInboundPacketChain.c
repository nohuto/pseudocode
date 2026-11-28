/*
 * XREFs of IpsLbProcessInboundPacketChain @ 0x1C01CA1B8
 * Callers:
 *     IpsLbReceivePackets @ 0x1C01CA670 (IpsLbReceivePackets.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C006F6A8 (RtlAcquireReadLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

unsigned __int64 __fastcall IpsLbProcessInboundPacketChain(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5)
{
  char v9; // si
  _QWORD *v10; // rcx
  unsigned int v11; // edx
  unsigned __int64 result; // rax
  int v13; // eax
  _QWORD *v14; // rdx
  unsigned int v15; // [rsp+40h] [rbp-40h]
  char v16; // [rsp+48h] [rbp-38h] BYREF
  int v17; // [rsp+49h] [rbp-37h]
  __int16 v18; // [rsp+4Dh] [rbp-33h]
  char v19; // [rsp+4Fh] [rbp-31h]
  _QWORD *v20; // [rsp+50h] [rbp-30h] BYREF
  _QWORD *v21; // [rsp+58h] [rbp-28h]
  __int64 v22; // [rsp+60h] [rbp-20h]
  char v23; // [rsp+68h] [rbp-18h] BYREF
  int v24; // [rsp+69h] [rbp-17h]
  __int16 v25; // [rsp+6Dh] [rbp-13h]
  char v26; // [rsp+6Fh] [rbp-11h]
  _QWORD *v27; // [rsp+70h] [rbp-10h] BYREF
  _QWORD *v28; // [rsp+78h] [rbp-8h]
  KIRQL NewIrql; // [rsp+B0h] [rbp+30h] BYREF

  NewIrql = 0;
  v20 = 0LL;
  v27 = 0LL;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  v9 = 0;
  v22 = 0LL;
  v23 = 0;
  v24 = 0;
  v25 = 0;
  v26 = 0;
  v21 = &v20;
  v28 = &v27;
  RtlAcquireReadLock((volatile signed __int32 *)&qword_1C0213C88, &NewIrql);
  if ( __PAIR64__(a4, a3) == (_QWORD)xmmword_1C0213CA0 )
  {
    a4 = DWORD1(xmmword_1C0213CB8);
    v9 = 1;
    a3 = xmmword_1C0213CB8;
  }
  _InterlockedDecrement(&dword_1C0213C90);
  KeLowerIrql(NewIrql);
  v10 = *(_QWORD **)(a5 + 8);
  if ( a4 )
  {
    if ( v9 )
    {
      v28 = *(_QWORD **)(a5 + 16);
      v13 = 0;
      v27 = v10;
      while ( v10 )
      {
        v10 = (_QWORD *)*v10;
        ++v13;
      }
      LODWORD(v22) = v13 + v22;
      result = 0LL;
    }
    else
    {
      do
      {
        v14 = v10;
        v10 = (_QWORD *)*v10;
        *v14 = 0LL;
        if ( (v14[24] & 1) != 0 )
        {
          *v28 = v14;
          LODWORD(v22) = v22 + 1;
          result = v15;
          v28 = v14;
        }
        else
        {
          *v21 = v14;
          result = v15 + 1;
          v21 = v14;
          ++v15;
        }
      }
      while ( v10 );
    }
  }
  else
  {
    v11 = 0;
    v21 = *(_QWORD **)(a5 + 16);
    v20 = v10;
    while ( v10 )
    {
      v10 = (_QWORD *)*v10;
      ++v11;
    }
    result = v11;
  }
  if ( v20 )
  {
    if ( v9 )
    {
      _InterlockedExchangeAdd64(&qword_1C0213CE8, result);
      result = (*(__int64 (__fastcall **)(_QWORD, __int64, char *))(*(_QWORD *)(a1 + 8) + 32LL))(
                 *(_QWORD *)(a1 + 32),
                 a2,
                 &v16);
    }
    else
    {
      _InterlockedExchangeAdd64(&qword_1C0213CD8, result);
      result = (*(__int64 (__fastcall **)(_QWORD, __int64, char *))(*(_QWORD *)(a1 + 8) + 40LL))(
                 *(_QWORD *)(a1 + 32),
                 a2,
                 &v16);
    }
  }
  if ( v27 )
  {
    _InterlockedExchangeAdd64(&qword_1C0213CD0, (unsigned int)v22);
    return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, int, char *))(*(_QWORD *)(a1 + 8) + 160LL))(
             *(_QWORD *)(a1 + 32),
             a2,
             a3,
             a4,
             1,
             &v23);
  }
  return result;
}
