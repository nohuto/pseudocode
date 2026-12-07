/*
 * XREFs of PdcPortOpenCommon
 * Callers:
 *     PdcTaskClientRegister
 * Callees:
 *     memset
 *     PdcpPortReleaseResources
 */

__int64 __fastcall PdcPortOpenCommon(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 *a4,
        int a5,
        int a6,
        int a7,
        int a8,
        _EX_RUNDOWN_REF **a9)
{
  void *v11; // rdi
  _EX_RUNDOWN_REF *Pool2; // rax
  _EX_RUNDOWN_REF *v13; // rsi
  NTSTATUS v14; // ebx
  unsigned __int64 v16; // rax
  _DWORD *v17; // rax
  _QWORD v18[100]; // [rsp+30h] [rbp-338h] BYREF

  memset(v18, 0, sizeof(v18));
  v11 = 0LL;
  *a9 = 0LL;
  Pool2 = (_EX_RUNDOWN_REF *)ExAllocatePool2(POOL_FLAG_PAGED, 0x6E8uLL, 'PcdP');
  v13 = Pool2;
  if ( !Pool2 )
  {
    goto LABEL_2;
  }
  Pool2[218].Count = a3;
  LODWORD(Pool2->Count) = 1348691024;
  LODWORD(Pool2[2].Count) = 95;
  HIDWORD(Pool2[2].Ptr) = 4;
  ExInitializeRundownProtection(Pool2 + 1);
  v16 = *a4;
  HIDWORD(v18[0]) = 0;
  v18[1] = 0LL;
  v18[2] = 0LL;
  v13[219].Count = v16;
  HIDWORD(v18[5]) = 5;
  v18[7] = 0x40000005FLL;
  LODWORD(v18[0]) = 52429560;
  v17 = ExAllocatePool2(POOL_FLAG_PAGED, 0xD8uLL, 'PcdP');
  v11 = v17;
  if ( v17 )
  {
    *v17 = 1;
    *((_QWORD *)v17 + 2) = v13;
    *((_QWORD *)v17 + 1) = v18;
    v14 = ZwPowerInformation(PdcInvocation, v17, 0xD8u, 0LL, 0);
    if ( v14 >= 0 )
    {
      *a9 = v13;
      v14 = 0;
LABEL_6:
      ExFreePoolWithTag(v11, 0);
      return (unsigned int)v14;
    }
  }
  else
  {
LABEL_2:
    v14 = STATUS_NO_MEMORY;
  }
  if ( v13 )
  {
    PdcpPortReleaseResources(v13);
  }
  if ( v11 )
  {
    goto LABEL_6;
  }
  return (unsigned int)v14;
}
