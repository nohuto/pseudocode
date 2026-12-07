/*
 * XREFs of RaidAdapterEnumerateBus
 * Callers:
 *     RaidAdapterRescanBus
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     RaidBusEnumeratorGetLunList
 *     RaidBusEnumeratorVisitUnit
 */

int __fastcall RaidAdapterEnumerateBus(unsigned __int8 *a1, __int64 a2, __int64 *a3)
{
  unsigned int v3; // r13d
  unsigned int v5; // r14d
  int v6; // ebx
  unsigned int v7; // r15d
  int v8; // ebp
  int v9; // esi
  int result; // eax
  __int64 i; // rdi
  int v12; // [rsp+20h] [rbp-148h]
  _QWORD v13[32]; // [rsp+30h] [rbp-138h] BYREF

  v3 = a1[416];
  v5 = a1[441];
  v6 = 0;
  v7 = a1[490];
  memset_0(v13, 1, 0xFFuLL);
  v8 = 0;
  if ( !v3 )
  {
    return v6;
  }
  while ( 1 )
  {
    v9 = 0;
    if ( v5 )
    {
      break;
    }
LABEL_9:
    if ( ++v8 >= v3 )
    {
      return v6;
    }
  }
  LOBYTE(v12) = v8;
  HIBYTE(v12) = 0;
  while ( 1 )
  {
    *(_WORD *)((char *)&v12 + 1) = (unsigned __int8)v9;
    result = RaidBusEnumeratorGetLunList(a3, v12, v13);
    v6 = result;
    if ( result < 0 )
    {
      return result;
    }
    for ( i = 0LL; (unsigned int)i < v7; i = (unsigned int)(i + 1) )
    {
      if ( *((_BYTE *)v13 + i) )
      {
        BYTE2(v12) = i;
        result = RaidBusEnumeratorVisitUnit(a3, v12);
        v6 = result;
        if ( result < 0 )
        {
          return result;
        }
      }
    }
    if ( ++v9 >= v5 )
    {
      goto LABEL_9;
    }
  }
}
