/*
 * XREFs of KiApplyProcessorErrata
 * Callers:
 *     KiRestoreFeatureBits
 *     KiSetFeatureBits
 * Callees:
 *     HviIsAnyHypervisorPresent
 */

void __fastcall KiApplyProcessorErrata(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // rbx
  _BYTE *v3; // rdi
  char v4; // al
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rax
  unsigned __int8 v7; // al

  v2 = a1;
  v3 = (_BYTE *)(a1 + 141);
  if ( *(_BYTE *)(a1 + 141) == 1 )
  {
    v4 = *(_BYTE *)(a1 + 64);
    if ( v4 > 15 && v4 != 17 && !(unsigned __int8)HviIsAnyHypervisorPresent(a1, a2) )
    {
      a1 = 3221295145LL;
      v5 = __readmsr(0xC0011029) | 2;
      a2 = HIDWORD(v5);
      __writemsr(0xC0011029, v5);
    }
    if ( *v3 == 1 )
    {
      if ( *(_BYTE *)(v2 + 64) == 23 )
      {
        LOBYTE(a1) = *(_BYTE *)(v2 + 67);
        if ( ((unsigned __int8)(a1 - 48) <= 0x1Fu || (unsigned __int8)a1 >= 0x60u)
          && !(unsigned __int8)HviIsAnyHypervisorPresent(a1, a2) )
        {
          a1 = 3221295150LL;
          v6 = __readmsr(0xC001102E) | 0x200000000LL;
          a2 = HIDWORD(v6);
          __writemsr(0xC001102E, v6);
        }
      }
      if ( *v3 == 1 && *(_BYTE *)(v2 + 64) == 23 )
      {
        v7 = *(_BYTE *)(v2 + 67);
        if ( (v7 <= 0x2Fu || (unsigned __int8)(v7 - 80) <= 0xFu) && !(unsigned __int8)HviIsAnyHypervisorPresent(a1, a2) )
        {
          __writemsr(0xC0011028, __readmsr(0xC0011028) | 0x200);
        }
      }
    }
  }
}
