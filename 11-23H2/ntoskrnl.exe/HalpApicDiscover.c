/*
 * XREFs of HalpApicDiscover
 * Callers:
 *     HalpInitializeInterrupts
 * Callees:
 *     HalpApicRegisterIoUnit
 *     HalpApicSetupRegisterAccess
 *     HalRegisterPermanentAddressUsage
 *     HalSocGetAcpiTable
 */

int HalpApicDiscover()
{
  char *AcpiTable; // rbx
  int result; // eax
  LARGE_INTEGER v2; // rcx
  char *v3; // rdi
  unsigned __int64 v4; // rsi
  __int64 v5; // rcx
  char *v6; // rax

  HalpLocalApicPhysical.QuadPart = 0LL;
  AcpiTable = HalSocGetAcpiTable(1128878145);
  if ( !AcpiTable )
  {
    return -1073741438;
  }
  result = HalpApicSetupRegisterAccess();
  if ( result >= 0 )
  {
    v2.QuadPart = *((unsigned int *)AcpiTable + 9);
    HalpLocalApicPhysical = v2;
    result = HalRegisterPermanentAddressUsage(v2, 0x400u);
    if ( result >= 0 )
    {
      v3 = AcpiTable + 44;
      v4 = (unsigned __int64)&AcpiTable[*((unsigned int *)AcpiTable + 1)];
      while ( (unsigned __int64)(v3 + 2) <= v4 )
      {
        v5 = (unsigned __int8)v3[1];
        if ( (unsigned __int8)v5 < 2u || (unsigned __int64)&v3[v5] > v4 )
        {
          break;
        }
        v6 = v3;
        v3 += v5;
        if ( *v6 == 1 && (_BYTE)v5 == 12 )
        {
          HalpApicRegisterIoUnit((LARGE_INTEGER)*((unsigned int *)v6 + 1), (unsigned __int8)v6[2], *((_DWORD *)v6 + 2));
        }
      }
      return 0;
    }
  }
  return result;
}
