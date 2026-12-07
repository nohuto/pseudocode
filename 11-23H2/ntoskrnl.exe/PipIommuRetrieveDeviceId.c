/*
 * XREFs of PipIommuRetrieveDeviceId
 * Callers:
 *     PiIommuAllocateExtension
 * Callees:
 *     _guard_dispatch_icall
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PipIommuValidateDeviceId
 */

__int64 __fastcall PipIommuRetrieveDeviceId(ULONG_PTR a1, _QWORD *a2)
{
  PVOID Pool2; // rdi
  unsigned int (__fastcall *v3)(_QWORD, _QWORD, _QWORD, SIZE_T *); // rax
  int v6; // ebx
  __int64 result; // rax
  SIZE_T NumberOfBytes; // [rsp+40h] [rbp+8h] BYREF

  NumberOfBytes = 0LL;
  Pool2 = 0LL;
  v3 = *(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, SIZE_T *))(a1 + 64);
  if ( v3 )
  {
    if ( v3(*(_QWORD *)(a1 + 8), 0LL, 0LL, &NumberOfBytes) == -1073741789 && NumberOfBytes )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, NumberOfBytes, 'dpnP');
      if ( Pool2 )
      {
        v6 = (*(__int64 (__fastcall **)(_QWORD, SIZE_T, PVOID, _QWORD))(a1 + 64))(
               *(_QWORD *)(a1 + 8),
               NumberOfBytes,
               Pool2,
               0LL);
        if ( v6 < 0 )
        {
          ExFreePoolWithTag(Pool2, 'dpnP');
          Pool2 = 0LL;
        }
        else
        {
          PipIommuValidateDeviceId(a1, (__int64)Pool2, NumberOfBytes);
        }
      }
      else
      {
        v6 = -1073741670;
      }
    }
    else
    {
      v6 = -1073741823;
    }
  }
  else
  {
    v6 = -1073741637;
  }
  result = (unsigned int)v6;
  *a2 = Pool2;
  return result;
}
