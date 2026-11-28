/*
 * XREFs of IppAllocateAndFillIcmpHeader @ 0x1C0089FFC
 * Callers:
 *     IppSendControl @ 0x1C0089E24 (IppSendControl.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppAllocateAndFillIcmpHeader(__int64 a1, __int64 *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  __int64 result; // rax
  __int64 **v8; // rdi
  __int16 v9; // si
  __int64 *v10; // rcx
  char *v11; // rax
  char *v12; // rcx

  v4 = *a2;
  result = NetioRetreatNetBufferList(*a2, 8LL, *(unsigned __int16 *)(a1 + 40), a4);
  if ( (int)result >= 0 )
  {
    v8 = *(__int64 ***)(v4 + 8);
    v9 = 1;
    while ( v8 )
    {
      v10 = v8[1];
      if ( (*((_BYTE *)v10 + 10) & 5) != 0 )
        v11 = (char *)v10[3];
      else
        v11 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v10, 0, MmCached, 0LL, 0, 0x40000000u);
      v12 = &v11[*((unsigned int *)v8 + 4)];
      *v12 = *((_BYTE *)a2 + 200);
      v12[1] = *((_BYTE *)a2 + 201);
      *((_WORD *)v12 + 1) = 0;
      *((_DWORD *)v12 + 1) = *((_DWORD *)a2 + 51);
      v8 = (__int64 **)*v8;
    }
    *((_DWORD *)a2 + 13) = 0;
    if ( (int *)a1 != &Ipv4Global )
      v9 = 58;
    *((_WORD *)a2 + 24) = 2;
    result = 0LL;
    *((_WORD *)a2 + 28) = v9;
  }
  return result;
}
