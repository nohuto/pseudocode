/*
 * XREFs of SepInformLsaOfDeletedLogon
 * Callers:
 *     SepDeReferenceLogonSession
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ObfDereferenceObjectWithTag
 *     SepQueueWorkItem
 */

void __fastcall SepInformLsaOfDeletedLogon(__int64 *a1, void *a2, _QWORD *a3)
{
  _QWORD *Pool2; // rbx
  __int64 v6; // rax

  Pool2 = a3;
  if ( a3 || (Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x40uLL, 'wLeS')) != 0LL )
  {
    v6 = *a1;
    Pool2[5] = 0LL;
    *((_DWORD *)Pool2 + 12) = 0;
    *((_DWORD *)Pool2 + 5) = 0;
    Pool2[3] = v6;
    *((_DWORD *)Pool2 + 8) = 3;
    *((_DWORD *)Pool2 + 9) = 8;
    *((_DWORD *)Pool2 + 4) = 1;
    Pool2[7] = a2;
    if ( !SepQueueWorkItem((__int64)&SepLsaDeletedLogonQueueInfo, (__int64)Pool2, 0LL) )
    {
      if ( a2 )
      {
        ObfDereferenceObjectWithTag(a2, 'sLeS');
      }
      ExFreePoolWithTag(Pool2, 0);
    }
  }
  else if ( a2 )
  {
    ObfDereferenceObjectWithTag(a2, 'sLeS');
  }
}
