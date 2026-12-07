/*
 * XREFs of MmAddPrivateDataToCrashDump
 * Callers:
 *     IopAddLiveDumpPagesToPartialKernelDump
 *     IopLiveDumpAddPfnDatabase
 *     IopLiveDumpAddSessionSpaceStructure
 *     IopLiveDumpMarkRequiredDumpData
 * Callees:
 *     _guard_dispatch_icall
 *     MiAddPartitionDataToCrashDump
 *     MmAddRangeToCrashDump
 */

__int64 __fastcall MmAddPrivateDataToCrashDump(__int64 (__fastcall **a1)(_QWORD, _QWORD, __int64), char a2)
{
  unsigned int v2; // ebx
  int v5; // eax
  __int64 *v6; // rsi
  __int64 v7; // rbp
  int v8; // eax
  int v9; // eax
  int v10; // eax
  __int64 *v11; // rsi
  int v12; // eax
  int v13; // eax

  v2 = 0;
  if ( (a2 & 1) != 0 )
  {
    v5 = MmAddRangeToCrashDump((__int64)a1, MmPfnDatabase, 48 * (qword_140C65C60 + 1));
    if ( v5 < 0 )
    {
      v2 = v5;
    }
  }
  if ( (a2 & 2) != 0 && (_DWORD)KeNumberProcessors_0 )
  {
    v6 = KiProcessorBlock;
    v7 = (unsigned int)KeNumberProcessors_0;
    do
    {
      v8 = (*a1)(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*v6++ + 8) + 184LL) + 40LL) >> 12, 1LL);
      if ( v8 < 0 )
      {
        v2 = v8;
      }
      --v7;
    }
    while ( v7 );
  }
  if ( (a2 & 4) != 0 )
  {
    v9 = MmAddRangeToCrashDump((__int64)a1, (unsigned __int64)PsNtosImageBase, PsNtosImageEnd - (_QWORD)PsNtosImageBase);
    if ( v9 < 0 )
    {
      v2 = v9;
    }
  }
  if ( (a2 & 8) != 0 )
  {
    v10 = MmAddRangeToCrashDump((__int64)a1, (unsigned __int64)PsHalImageBase, PsHalImageEnd - (_QWORD)PsHalImageBase);
    if ( v10 < 0 )
    {
      v2 = v10;
    }
  }
  if ( (a2 & 0x10) != 0 )
  {
    v11 = (__int64 *)qword_140C699C0;
    while ( v11 != &qword_140C699C0 )
    {
      v12 = MmAddRangeToCrashDump((__int64)a1, (unsigned __int64)(v11 - 15), 832LL);
      v11 = (__int64 *)*v11;
      if ( v12 < 0 )
      {
        v2 = v12;
      }
    }
  }
  if ( (a2 & 0x20) != 0 )
  {
    v13 = MiAddPartitionDataToCrashDump((__int64)a1);
    if ( v13 < 0 )
    {
      return (unsigned int)v13;
    }
  }
  return v2;
}
