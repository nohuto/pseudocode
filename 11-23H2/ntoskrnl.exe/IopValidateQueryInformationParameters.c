/*
 * XREFs of IopValidateQueryInformationParameters
 * Callers:
 *     IoQueryInformationByName
 *     NtQueryInformationFile
 * Callees:
 *     ExRaiseAccessViolation
 *     ExRaiseDatatypeMisalignment
 *     ProbeForWrite
 */

__int64 __fastcall IopValidateQueryInformationParameters(
        char a1,
        struct _KTHREAD *a2,
        PIO_STATUS_BLOCK a3,
        unsigned __int64 a4,
        unsigned int Length,
        signed int a6)
{
  unsigned int v6; // eax
  _KPROCESS *Process; // rax
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rcx
  __int16 v11; // dx

  if ( !a1 )
  {
    return 0LL;
  }
  if ( (unsigned int)a6 >= 0x52 )
  {
    return 3221225475LL;
  }
  v6 = *((unsigned __int8 *)IopQueryOperationLength + a6);
  if ( !(_BYTE)v6 )
  {
    return 3221225475LL;
  }
  if ( Length >= v6 )
  {
    if ( (unsigned __int64)a3 >= 0x7FFFFFFF0000LL )
    {
      a3 = (PIO_STATUS_BLOCK)0x7FFFFFFF0000LL;
    }
    a3->Status = a3->Status;
    Process = a2->ApcState.Process;
    if ( Process[1].Affinity.StaticBitmap[30]
      && ((v11 = WORD2(Process[2].Affinity.StaticBitmap[20]), v11 == 332) || v11 == 452) )
    {
      ProbeForWrite((volatile void *)a4, Length, 4u);
    }
    else if ( Length )
    {
      if ( ((*((unsigned __int8 *)IopQuerySetAlignmentRequirement + a6) - 1) & (unsigned int)a4) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v9 = Length + a4 - 1;
      if ( a4 > v9 || v9 >= 0x7FFFFFFF0000LL )
      {
        ExRaiseAccessViolation();
      }
      v10 = (v9 & 0xFFFFFFFFFFFFF000uLL) + 4096;
      do
      {
        *(_BYTE *)a4 = *(_BYTE *)a4;
        a4 = (a4 & 0xFFFFFFFFFFFFF000uLL) + 4096;
      }
      while ( a4 != v10 );
    }
    return 0LL;
  }
  return 3221225476LL;
}
