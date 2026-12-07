/*
 * XREFs of Fl8pPCFSetUDPFilter
 * Callers:
 *     Fl8pPCFUpdateIpv4AddressTriggeredFilters
 *     Fl8pPCFUpdateUDPMulticastTriggeredFilters
 * Callees:
 *     __security_check_cookie
 *     FL_HTONS
 *     FlpNdisRequestUnderReference
 *     FlpPCFLogEvent
 *     memset
 *     RtlAcquireReadLock
 */

void __fastcall Fl8pPCFSetUDPFilter(__int64 a1, char a2, __int16 a3, unsigned __int16 a4, int a5, _DWORD *a6)
{
  int v8; // r14d
  unsigned int v10; // edx
  __int64 v11; // rax
  __int16 v12; // ax
  int v13; // r9d
  int v14; // edx
  __int16 v15; // r8
  int v16; // esi
  int v17; // ebx
  bool v18; // bl
  unsigned __int16 v19; // ax
  KIRQL NewIrql[16]; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v21[84]; // [rsp+50h] [rbp-B0h] BYREF

  v8 = a4;
  NewIrql[0] = 0;
  memset(v21, 0, 0x148uLL);
  v21[3] = 0;
  v10 = 0;
  v21[0] = 2884224;
  v21[2] = 2;
  v21[5] = 48;
  v21[6] = 4;
  v21[7] = 56;
  v21[9] = a5;
  do
  {
    v11 = v10++;
    v21[14 * v11 + 12] = 3670400;
  }
  while ( v10 < v21[6] );
  v21[14] = 1;
  v21[15] = 1;
  v21[16] = 6;
  v21[28] = 1;
  v21[29] = 1;
  LOBYTE(v21[18]) = (a2 != 0) + 2;
  v12 = 2048;
  v21[30] = 3;
  if ( a3 != 2 )
  {
    v12 = -31011;
  }
  LOWORD(v21[32]) = FL_HTONS(v12);
  v21[43] = 1;
  v21[44] = 1;
  LOBYTE(v21[46]) = 17;
  v21[42] = v14;
  if ( a3 != v15 )
  {
    v21[42] = v13;
  }
  v21[56] = 5;
  v21[57] = 1;
  v21[58] = 1;
  v21[60] = v8;
  v16 = FlpNdisRequestUnderReference(a1, 0, 0xCu, 66087, (__int64)v21, 328, 0LL);
  if ( v16 >= 0 )
  {
    *a6 = v21[4];
  }
  else
  {
    *a6 = 0;
    RtlAcquireReadLock((volatile signed __int32 *)(a1 + 40), NewIrql);
    v17 = *(_DWORD *)(a1 + 156);
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 48));
    v18 = (v17 & 4) != 0;
    KeLowerIrql(NewIrql[0]);
    if ( a2 || !v18 )
    {
      v19 = FL_HTONS(v8);
      FlpPCFLogEvent(a1, -2147479356, v16, v19);
    }
  }
}
