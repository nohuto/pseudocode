/*
 * XREFs of ?Create@?$CSortedVector@IPEAU_FONTFILEVIEW@@@NSInstrumentation@@SAPEAV12@XZ
 * Callers:
 *     ?InitializeUmfdAndRegisterHost@UmfdHostLifeTimeManager@@SAHPEAX@Z
 * Callees:
 *     <none>
 */

_QWORD *NSInstrumentation::CSortedVector<unsigned int,_FONTFILEVIEW *>::Create()
{
  _QWORD *Pool2; // rbx
  PVOID v1; // rax
  _QWORD *result; // rax

  Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_SESSION|POOL_FLAG_PAGED, 0x38uLL, 'cIsU');
  if ( Pool2 )
  {
    v1 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_SESSION|POOL_FLAG_PAGED, 0x2000uLL, 'cIsU');
    if ( v1 )
    {
      Pool2[5] = 0LL;
      Pool2[6] = v1;
      result = Pool2;
      Pool2[4] = 512LL;
      *((_DWORD *)Pool2 + 6) = 0;
      *((_DWORD *)Pool2 + 7) = 0;
      *Pool2 = 0LL;
      *((_DWORD *)Pool2 + 4) = 0;
      return result;
    }
    ExFreePoolWithTag(Pool2, 0);
  }
  return 0LL;
}
