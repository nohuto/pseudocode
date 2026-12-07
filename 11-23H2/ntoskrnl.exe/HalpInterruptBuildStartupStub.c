/*
 * XREFs of HalpInterruptBuildStartupStub
 * Callers:
 *     HalpInterruptBuildGlobalStartupStub
 * Callees:
 *     HalpInterruptCreateGdtEntry32
 *     memmove
 *     MmGetPhysicalAddress
 */

PVOID HalpInterruptBuildStartupStub()
{
  PHYSICAL_ADDRESS PhysicalAddress; // rax
  _OWORD *v1; // rdi
  PHYSICAL_ADDRESS v2; // rbx
  int v3; // ecx
  __int64 v4; // r8
  __int64 v5; // r8
  unsigned int v6; // r10d
  __int64 v7; // r8
  __int16 v8; // r11
  unsigned __int64 v9; // rax
  PVOID result; // rax

  PhysicalAddress = MmGetPhysicalAddress(HalpInterruptGlobalStartupBlock);
  v1 = HalpInterruptGlobalStartupBlock;
  v2 = PhysicalAddress;
  memmove(HalpInterruptGlobalStartupBlock, HalpRMStub, 0x67CuLL);
  v1 = (_OWORD *)((char *)v1 + 1660);
  v3 = (int)v1;
  *v1 = HalpPMStub;
  v1[1] = xmmword_140020C00;
  v1[2] = xmmword_140020C10;
  v1[3] = xmmword_140020C20;
  v1[4] = xmmword_140020C30;
  *((_QWORD *)v1 + 10) = 0x90878B300FLL;
  *((_DWORD *)v1 + 22) = -4185585;
  *((_WORD *)v1 + 46) = 26223;
  v1 = (_OWORD *)((char *)v1 + 94);
  *((_WORD *)HalpInterruptGlobalStartupBlock + 50) = 48;
  *((_DWORD *)HalpInterruptGlobalStartupBlock + 24) = v2.LowPart + v3 - (_DWORD)HalpInterruptGlobalStartupBlock;
  memmove(v1, HalpLMIdentityStub, HalpLMIdentityStubEnd - (_BYTE *)HalpLMIdentityStub);
  *((_WORD *)HalpInterruptGlobalStartupBlock + 53) = 16;
  *(_DWORD *)((char *)HalpInterruptGlobalStartupBlock + 102) = v2.LowPart
                                                             + (_DWORD)v1
                                                             - (_DWORD)HalpInterruptGlobalStartupBlock;
  *((_QWORD *)HalpInterruptGlobalStartupBlock + 15) = HalpInterruptGlobalStartupBlock;
  *((_QWORD *)HalpInterruptGlobalStartupBlock + 14) = HalpLMStub;
  HalpInterruptCreateGdtEntry32((__int64)HalpInterruptGlobalStartupBlock + 24, 48, v4, 0xFFFFFFFF, 27, 0);
  HalpInterruptCreateGdtEntry32((__int64)HalpInterruptGlobalStartupBlock + 24, 32, v5, v6, 19, 0);
  HalpInterruptCreateGdtEntry32((__int64)HalpInterruptGlobalStartupBlock + 24, 16, v7, 0, v8, 1);
  *((_WORD *)HalpInterruptGlobalStartupBlock + 6) = 63;
  *(_DWORD *)((char *)HalpInterruptGlobalStartupBlock + 14) = v2.LowPart + 24;
  *((_QWORD *)HalpInterruptGlobalStartupBlock + 16) = __readmsr(0x277u);
  v9 = __readmsr(0xC0000080);
  *((_QWORD *)HalpInterruptGlobalStartupBlock + 17) = ((unsigned __int64)HIDWORD(v9) << 32) | (unsigned int)v9;
  result = HalpInterruptGlobalStartupBlock;
  *((_QWORD *)HalpInterruptGlobalStartupBlock + 17) &= ~0x400uLL;
  HalpInterruptGlobalStartupCodePhysical = v2.QuadPart;
  return result;
}
