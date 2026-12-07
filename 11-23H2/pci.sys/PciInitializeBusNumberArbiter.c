/*
 * XREFs of PciInitializeBusNumberArbiter
 * Callers:
 *     PciInitializeArbiters
 * Callees:
 *     ArbInitializeArbiterInstance
 *     RtlStringCbPrintfW
 */

__int64 __fastcall PciInitializeBusNumberArbiter(__int64 a1, _QWORD *a2)
{
  _QWORD *Pool2; // rax
  void *v5; // rdi
  wchar_t *v6; // rax
  wchar_t *v7; // rsi
  int v8; // ebx

  *a2 = 0LL;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x158uLL, 'BicP');
  v5 = Pool2;
  if ( Pool2 )
  {
    Pool2[15] = &PciArbiter_UnpackRequirement;
    Pool2[16] = PciArbiter_PackResource;
    Pool2[17] = PciArbiter_UnpackResource;
    Pool2[18] = PciArbiter_ScoreRequirement;
    v6 = (wchar_t *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'BicP');
    v7 = v6;
    if ( v6 )
    {
      RtlStringCbPrintfW(v6, 0x38uLL, L"PCI Bus Number (b=%x)", *(unsigned int *)(a1 + 292));
      v8 = ArbInitializeArbiterInstance((__int64)v5, *(_QWORD *)(a1 + 264), 6, (__int64)v7);
      if ( v8 >= 0 )
      {
        *a2 = v5;
        return 0LL;
      }
      ExFreePoolWithTag(v7, 'BicP');
    }
    else
    {
      v8 = -1073741670;
    }
    ExFreePoolWithTag(v5, 'BicP');
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v8;
}
