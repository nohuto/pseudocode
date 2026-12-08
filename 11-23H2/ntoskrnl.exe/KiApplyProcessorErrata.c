/*
 * XREFs of KiApplyProcessorErrata
 * Callers:
 *     KiRestoreFeatureBits
 *     KiSetFeatureBits
 * Callees:
 *     HviIsAnyHypervisorPresent
 */

void __fastcall KiApplyProcessorErrata(struct _KPRCB *a1)
{
  unsigned __int8 *p_CpuVendor; // rdi
  char CpuType; // al
  unsigned __int8 CpuModel; // cl
  unsigned __int8 v5; // al

  p_CpuVendor = &a1->CpuVendor;
  if ( a1->CpuVendor == 1 )
  {
    CpuType = a1->CpuType;
    if ( CpuType > 15 && CpuType != 17 && !HviIsAnyHypervisorPresent() )
    {
      __writemsr(0xC0011029, __readmsr(0xC0011029) | 2);
    }
    if ( *p_CpuVendor == 1 )
    {
      if ( a1->CpuType == 23 )
      {
        CpuModel = a1->CpuModel;
        if ( ((unsigned __int8)(CpuModel - 48) <= 0x1Fu || CpuModel >= 0x60u) && !HviIsAnyHypervisorPresent() )
        {
          __writemsr(0xC001102E, __readmsr(0xC001102E) | 0x200000000LL);
        }
      }
      if ( *p_CpuVendor == 1 && a1->CpuType == 23 )
      {
        v5 = a1->CpuModel;
        if ( (v5 <= 0x2Fu || (unsigned __int8)(v5 - 80) <= 0xFu) && !HviIsAnyHypervisorPresent() )
        {
          __writemsr(0xC0011028, __readmsr(0xC0011028) | 0x200);
        }
      }
    }
  }
}
