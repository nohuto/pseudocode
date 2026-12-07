/*
 * XREFs of HalpMcaPopulateErrorData
 * Callers:
 *     HalpMcaReadError
 * Callees:
 *     _guard_dispatch_icall
 *     HalpGetCpuVendor
 *     HalpHvGetMachineCheckContext
 *     HalpMcaInitializeErrorSection
 *     HalpReadExtendedMcaRegistersAMD
 *     HalpReadExtendedMcaRegistersIntel
 *     HalpWheaReadMsrAddress
 *     HalpWheaReadMsrMisc
 */

void __fastcall HalpMcaPopulateErrorData(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v10; // r14
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  char v14; // di
  bool v15; // zf
  _OWORD v16[3]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v17; // [rsp+80h] [rbp+28h]

  HalpMcaInitializeErrorSection(a5, a1);
  v17 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))HalpWheaReadMsr)(a1, 378LL, 0LL);
  *(_DWORD *)(a5 + 36) = a2;
  *(_QWORD *)(a5 + 40) = a3;
  if ( (a3 & 0x400000000000000LL) != 0 )
  {
    *(_QWORD *)(a5 + 48) = HalpWheaReadMsrAddress(a1, a2);
  }
  v10 = 0LL;
  if ( (a3 & 0x800000000000000LL) != 0 && HalpMcaMiscImplemented )
  {
    *(_QWORD *)(a5 + 56) = HalpWheaReadMsrMisc(a1, a2);
  }
  v11 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))HalpWheaReadMsr)(a1, 377LL, 0LL);
  v13 = *(unsigned int *)(a5 + 4);
  if ( (_DWORD)v13 == 1 )
  {
    HalpReadExtendedMcaRegistersIntel(v11, v12, a1, a5);
  }
  else if ( (_DWORD)v13 == 2 )
  {
    HalpReadExtendedMcaRegistersAMD(v13, a2, a1, a5);
  }
  v14 = v17;
  if ( (v17 & 4) != 0 )
  {
    v15 = HalpHvWheaEnlightenedCpuManager == 0;
    *(_QWORD *)(a5 + 20) = v17;
    if ( !v15 )
    {
      v16[0] = 0LL;
      if ( (int)HalpHvGetMachineCheckContext((unsigned int)a1, (__int64)v16) >= 0 && LODWORD(v16[0]) != 2 )
      {
        v14 = v17 & 0xFD;
      }
    }
    if ( a4 && (v14 & 2) != 0 )
    {
      *(_QWORD *)(a5 + 28) = *(_QWORD *)(a4 + 360);
    }
    if ( HalpGetCpuVendor() == 2 )
    {
      v10 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))HalpWheaReadMsr)(a1, 377LL, 0LL);
    }
    *(_QWORD *)(a5 + 264) = v10;
  }
}
