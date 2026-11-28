/*
 * XREFs of IppLookupPrefixPolicy @ 0x1C0041CC8
 * Callers:
 *     IppFillSortingElement @ 0x1C0041978 (IppFillSortingElement.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C006F6A8 (RtlAcquireReadLock.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 */

void __fastcall IppLookupPrefixPolicy(IN6_ADDR *a1, int a2, _QWORD *a3)
{
  char *v3; // rbx
  IN6_ADDR *v5; // rdi
  char *v6; // r9
  __int64 v7; // r11
  unsigned int v8; // edx
  char *v9; // r10
  IN6_ADDR *v10; // r8
  UCHAR v11; // cl
  char v12; // al
  int v13; // eax
  int v14; // ecx
  IN6_ADDR v15; // [rsp+28h] [rbp-20h] BYREF

  v3 = 0LL;
  v5 = a1;
  v15 = 0LL;
  if ( a2 != 16 )
  {
    v13 = *(_DWORD *)a1->u.Byte;
    v5 = &v15;
    v14 = *(_DWORD *)a1->u.Byte >> 8;
    v15 = in6addr_v4mappedprefix;
    v15.u.Byte[13] = v14;
    v15.u.Byte[12] = v13;
    v15.u.Byte[15] = HIBYTE(v13);
    v15.u.Byte[14] = BYTE2(v13);
  }
  RtlAcquireReadLock(&PrefixPolicyTable);
  if ( !dword_1C0215270 )
    goto LABEL_18;
  v6 = (char *)Src;
  v7 = (unsigned int)dword_1C0215270;
  do
  {
    v8 = *((_DWORD *)v6 + 4);
    v9 = v6;
    v10 = v5;
    while ( v8 > 8 )
    {
      v11 = v10->u.Byte[0];
      v10 = (IN6_ADDR *)((char *)v10 + 1);
      v12 = *v9++;
      if ( v11 != v12 )
        goto LABEL_11;
      v8 -= 8;
    }
    if ( (!v8 || v10->u.Byte[0] >> (8 - v8) == (unsigned __int8)*v9 >> (8 - v8))
      && (!v3 || *((_DWORD *)v3 + 4) < *((_DWORD *)v6 + 4)) )
    {
      v3 = v6;
    }
LABEL_11:
    v6 += 28;
    --v7;
  }
  while ( v7 );
  if ( !v3 )
LABEL_18:
    v3 = (char *)&NullPrefixPolicy;
  *a3 = *(_QWORD *)(v3 + 20);
  _InterlockedDecrement(&dword_1C0215268);
  KeLowerIrql(0);
}
