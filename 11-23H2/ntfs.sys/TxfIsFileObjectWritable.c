/*
 * XREFs of TxfIsFileObjectWritable
 * Callers:
 *     NtfsCommonWrite
 * Callees:
 *     <none>
 */

char __fastcall TxfIsFileObjectWritable(PFILE_OBJECT a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r10
  char v5; // r9
  char v6; // al
  __int64 v7; // rcx
  __int64 *v8; // rax
  __int64 v9; // rax

  v3 = *(_QWORD *)(a2 + 512);
  v5 = 1;
  if ( v3 )
  {
    if ( a3 )
    {
      v6 = *(_BYTE *)(a3 + 88);
      if ( v6 == 2 || v6 == 5 )
      {
        v7 = *(_QWORD *)(a3 + 80);
        if ( v7 )
        {
          if ( (*(_DWORD *)(v7 + 4) & 2) != 0 || *(_DWORD *)(v7 + 36) )
          {
            return 0;
          }
        }
        else
        {
          v8 = *(__int64 **)(v3 + 112);
          if ( v8 )
          {
            v9 = *v8;
            if ( v9 )
            {
              if ( a1->SectionObjectPointer == (PSECTION_OBJECT_POINTERS)(v9 + 16) )
              {
                return 0;
              }
            }
          }
        }
      }
    }
  }
  return v5;
}
