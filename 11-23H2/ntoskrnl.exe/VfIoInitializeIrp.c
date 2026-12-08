/*
 * XREFs of VfIoInitializeIrp
 * Callers:
 *     IoReuseIrp
 *     IovInitializeIrp
 * Callees:
 *     VfIrpDatabaseEntryFindAndLock
 *     VfIrpDatabaseEntryReleaseLock
 *     ViErrorReport1
 */

volatile signed __int32 *__fastcall VfIoInitializeIrp(PIRP a1, const void *a2, char a3)
{
  volatile signed __int32 *result; // rax
  volatile signed __int32 *v7; // rdi

  result = VfIrpDatabaseEntryFindAndLock((unsigned __int64)a1);
  v7 = result;
  if ( result )
  {
    if ( *((_QWORD *)result + 30) )
    {
      ViErrorReport1(784, a2, a1);
    }
    if ( !a3 && (v7[14] & 0x200000) != 0 && (a1->AllocationFlags & 1) != 0 )
    {
      ViErrorReport1(525, a2, a1);
    }
    if ( (a1->Flags & 8) != 0 || (v7[14] & 0x1000) != 0 )
    {
      ViErrorReport1(785, a2, a1);
    }
    return (volatile signed __int32 *)VfIrpDatabaseEntryReleaseLock(v7);
  }
  return result;
}
