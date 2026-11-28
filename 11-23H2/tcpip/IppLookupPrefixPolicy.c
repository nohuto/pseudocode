/*
 * XREFs of IppLookupPrefixPolicy @ 0x1C0079A24
 * Callers:
 *     IppFindBestSourceAddressOnHost @ 0x1C0049D0C (IppFindBestSourceAddressOnHost.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0047BA8 (RtlAcquireReadLockAtDpcLevel.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 */

void __fastcall IppLookupPrefixPolicy(IN6_ADDR *a1, int a2, _QWORD *a3)
{
  char *v3; // rbx
  IN6_ADDR *v5; // rdi
  KIRQL v6; // si
  char *v7; // r9
  __int64 v8; // r11
  unsigned int v9; // edx
  char *v10; // r10
  IN6_ADDR *v11; // r8
  UCHAR v12; // cl
  char v13; // al
  int v14; // eax
  int v15; // ecx
  IN6_ADDR v16; // [rsp+20h] [rbp-38h] BYREF

  v3 = 0LL;
  v5 = a1;
  v16 = 0LL;
  if ( a2 != 16 )
  {
    v14 = *(_DWORD *)a1->u.Byte;
    v5 = &v16;
    v15 = *(_DWORD *)a1->u.Byte >> 8;
    v16 = in6addr_v4mappedprefix;
    v16.u.Byte[13] = v15;
    v16.u.Byte[12] = v14;
    v16.u.Byte[15] = HIBYTE(v14);
    v16.u.Byte[14] = BYTE2(v14);
  }
  v6 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)&PrefixPolicyTable);
  if ( !dword_1C021E990 )
    goto LABEL_19;
  v7 = (char *)Src;
  v8 = (unsigned int)dword_1C021E990;
  do
  {
    v9 = *((_DWORD *)v7 + 4);
    v10 = v7;
    v11 = v5;
    while ( v9 > 8 )
    {
      v12 = v11->u.Byte[0];
      v11 = (IN6_ADDR *)((char *)v11 + 1);
      v13 = *v10++;
      if ( v12 != v13 )
        goto LABEL_11;
      v9 -= 8;
    }
    if ( (!v9 || v11->u.Byte[0] >> (8 - v9) == (unsigned __int8)*v10 >> (8 - v9))
      && (!v3 || *((_DWORD *)v3 + 4) < *((_DWORD *)v7 + 4)) )
    {
      v3 = v7;
    }
LABEL_11:
    v7 += 28;
    --v8;
  }
  while ( v8 );
  if ( !v3 )
LABEL_19:
    v3 = (char *)&NullPrefixPolicy;
  *a3 = *(_QWORD *)(v3 + 20);
  _InterlockedDecrement(&dword_1C021E988);
  KeLowerIrql(v6);
}
