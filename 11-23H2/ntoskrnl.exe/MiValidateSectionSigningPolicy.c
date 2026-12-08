/*
 * XREFs of MiValidateSectionSigningPolicy
 * Callers:
 *     MiCreateNewSection
 *     MiValidateExistingImage
 * Callees:
 *     _guard_dispatch_icall
 *     EtwTimLogProhibitNonMicrosoftBinaries
 *     MiValidateSectionCreate
 */

__int64 __fastcall MiValidateSectionSigningPolicy(
        unsigned int a1,
        struct _FILE_OBJECT *a2,
        ULONG_PTR a3,
        unsigned int a4,
        __int64 a5,
        int a6,
        char a7,
        char a8,
        char a9)
{
  int v13; // edx
  _KPROCESS *Process; // r13
  int v15; // ecx
  __int64 v16; // rdx
  __int64 v17; // rcx
  int v18; // ebx
  __int64 v19; // [rsp+28h] [rbp-40h]
  __int64 v20; // [rsp+30h] [rbp-38h]

  if ( a1 >= 2 )
  {
    return 3221225485LL;
  }
  if ( (a7 & 6) == 0 )
  {
    return 0LL;
  }
  v13 = a6 | 0x2000000;
  Process = KeGetCurrentThread()->ApcState.Process;
  if ( (a7 & 2) != 0 )
  {
    v13 = a6;
  }
  v15 = v13 | 0x800000;
  LOBYTE(v20) = a9;
  LOBYTE(v19) = a8;
  if ( (a7 & 8) == 0 )
  {
    v15 = v13;
  }
  v18 = MiValidateSectionCreate((ULONG_PTR)a2, a3, a4, a5, v15, v19, v20);
  if ( v18 < 0 )
  {
    v17 = (unsigned int)(a1 != 1) + 1;
    dword_140C658D0 = (a1 != 1) + 1;
  }
  if ( (a7 & 2) != 0 && v18 < 0 )
  {
    if ( v18 == -1073740760 && (a7 & 9) == 1 )
    {
      EtwTimLogProhibitNonMicrosoftBinaries(
        2,
        (__int64)Process,
        a8,
        *(_BYTE *)(*(_QWORD *)a3 + 15LL) >> 4,
        &a2->FileName.Length);
    }
  }
  else if ( (a7 & 4) != 0 )
  {
    if ( v18 < 0 )
    {
      return 0;
    }
    else if ( !qword_140C37A40
           || (LOBYTE(v16) = a9,
               LOBYTE(v17) = *(_BYTE *)(*(_QWORD *)a3 + 15LL) >> 4,
               !(unsigned int)qword_140C37A40(v17, v16)) )
    {
      EtwTimLogProhibitNonMicrosoftBinaries(
        1,
        (__int64)Process,
        a9,
        *(_BYTE *)(*(_QWORD *)a3 + 15LL) >> 4,
        &a2->FileName.Length);
    }
  }
  return (unsigned int)v18;
}
