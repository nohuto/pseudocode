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

volatile signed __int32 *__fastcall VfIoInitializeIrp(unsigned __int64 a1, const void *a2, char a3)
{
  volatile signed __int32 *result; // rax
  volatile signed __int32 *v7; // rdi

  result = VfIrpDatabaseEntryFindAndLock(a1);
  v7 = result;
  if ( result )
  {
    if ( *((_QWORD *)result + 30) )
    {
      ViErrorReport1(784, a2, (const void *)a1);
    }
    if ( !a3 && (v7[14] & 0x200000) != 0 && (*(_BYTE *)(a1 + 71) & 1) != 0 )
    {
      ViErrorReport1(525, a2, (const void *)a1);
    }
    if ( (*(_DWORD *)(a1 + 16) & 8) != 0 || (v7[14] & 0x1000) != 0 )
    {
      ViErrorReport1(785, a2, (const void *)a1);
    }
    return (volatile signed __int32 *)VfIrpDatabaseEntryReleaseLock(v7);
  }
  return result;
}
