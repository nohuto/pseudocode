/*
 * XREFs of RaidDmaFlushDmaBuffers
 * Callers:
 *     RaidAdapterExecuteXrb
 *     RaUnitStartIo
 * Callees:
 *     _guard_dispatch_icall_nop
 */

void __fastcall RaidDmaFlushDmaBuffers(int *a1, _MDL *a2, BOOLEAN a3)
{
  __int64 v3; // rax
  void (__fastcall *v4)(_QWORD); // rax

  if ( a2 )
  {
    if ( a1 )
    {
      if ( *(_QWORD *)a1 )
      {
        v3 = *(_QWORD *)(*(_QWORD *)a1 + 8LL);
        if ( v3 )
        {
          if ( a1[7] >= 3 && (v4 = *(void (__fastcall **)(_QWORD))(v3 + 240)) != 0LL )
          {
            v4(*(_QWORD *)a1);
          }
          else
          {
            KeFlushIoBuffers(a2, a3, 1u);
          }
        }
      }
    }
  }
}
