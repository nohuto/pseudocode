/*
 * XREFs of WdHwCreateHardwareRegister
 * Callers:
 *     HalpWdatProcessWdrtInternalData
 *     WdInstrInitializeInstruction
 * Callees:
 *     HalMapIoSpace
 *     WdHwpGetReadMethod
 *     WdHwpGetWriteMethod
 */

__int64 __fastcall WdHwCreateHardwareRegister(LARGE_INTEGER PhysicalAddress, char a2, char a3, __int64 a4)
{
  unsigned int v4; // edi
  unsigned __int8 v8; // r14
  __int64 (__fastcall *Method)(unsigned __int16); // r12
  char v10; // dl
  __int64 (__fastcall *v11)(unsigned __int16, unsigned int); // rax
  char v12; // r9
  __int64 (__fastcall *v13)(unsigned __int16, unsigned int); // r15
  PVOID QuadPart; // rax

  v4 = 0;
  if ( !PhysicalAddress.QuadPart )
  {
    return (unsigned int)-1073741811;
  }
  if ( (unsigned __int8)(a3 - 1) > 2u )
  {
    return (unsigned int)-1073741811;
  }
  if ( !a4 )
  {
    return (unsigned int)-1073741811;
  }
  v8 = 1 << (a3 - 1);
  Method = WdHwpGetReadMethod(a2, v8);
  v11 = WdHwpGetWriteMethod(a2, v10);
  v13 = v11;
  if ( !Method || !v11 )
  {
    return (unsigned int)-1073741811;
  }
  if ( a2 )
  {
    if ( a2 == v12 )
    {
      QuadPart = (PVOID)PhysicalAddress.QuadPart;
      goto LABEL_11;
    }
    return (unsigned int)-1073741811;
  }
  QuadPart = HalMapIoSpace(PhysicalAddress, v8, MmNonCached);
  if ( QuadPart )
  {
LABEL_11:
    *(_DWORD *)(a4 + 10) = 0;
    *(_WORD *)(a4 + 14) = 0;
    *(LARGE_INTEGER *)a4 = PhysicalAddress;
    *(_BYTE *)(a4 + 8) = a2;
    *(_BYTE *)(a4 + 9) = v8;
    *(_QWORD *)(a4 + 16) = QuadPart;
    *(_QWORD *)(a4 + 24) = Method;
    *(_QWORD *)(a4 + 32) = v13;
    return v4;
  }
  return (unsigned int)-1073741670;
}
