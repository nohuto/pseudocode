/*
 * XREFs of PciInitializeBusNumberArbiter @ 0x1C0048AEC
 * Callers:
 *     PciInitializeArbiters @ 0x1C004849C (PciInitializeArbiters.c)
 * Callees:
 *     RtlStringCbPrintfW @ 0x1C0002590 (RtlStringCbPrintfW.c)
 *     ArbInitializeArbiterInstance @ 0x1C00490C4 (ArbInitializeArbiterInstance.c)
 */

__int64 __fastcall PciInitializeBusNumberArbiter(__int64 a1, _QWORD *a2)
{
  _QWORD *Pool2; // rax
  void *v5; // rdi
  wchar_t *v6; // rax
  wchar_t *v7; // rsi
  int v8; // ebx

  *a2 = 0LL;
  Pool2 = (_QWORD *)ExAllocatePool2(64LL, 344LL, 1114202960LL);
  v5 = Pool2;
  if ( Pool2 )
  {
    Pool2[15] = &PciArbiter_UnpackRequirement;
    Pool2[16] = PciArbiter_PackResource;
    Pool2[17] = PciArbiter_UnpackResource;
    Pool2[18] = PciArbiter_ScoreRequirement;
    v6 = (wchar_t *)ExAllocatePool2(64LL, 56LL, 1114202960LL);
    v7 = v6;
    if ( v6 )
    {
      RtlStringCbPrintfW(v6, 0x38uLL, L"PCI Bus Number (b=%x)", *(unsigned int *)(a1 + 292));
      v8 = ArbInitializeArbiterInstance(v5, *(_QWORD *)(a1 + 264), 6LL, v7);
      if ( v8 >= 0 )
      {
        *a2 = v5;
        return 0LL;
      }
      ExFreePoolWithTag(v7, 0x42696350u);
    }
    else
    {
      v8 = -1073741670;
    }
    ExFreePoolWithTag(v5, 0x42696350u);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v8;
}
