/*
 * XREFs of ExpDiskEnumCallback
 * Callers:
 *     BcdEnumerateDisks
 * Callees:
 *     ExFreePoolWithTag
 *     ExpGetPartitionTableInfo
 */

char __fastcall ExpDiskEnumCallback(const WCHAR *a1, __int64 a2, __int64 a3)
{
  char v4; // di
  NTSTATUS PartitionTableInfo; // eax
  PVOID v6; // rcx
  unsigned int v7; // edx
  __int64 v8; // rax
  _QWORD *v9; // r10
  unsigned int v10; // r8d
  PVOID P; // [rsp+40h] [rbp+18h] BYREF

  P = 0LL;
  v4 = 0;
  PartitionTableInfo = ExpGetPartitionTableInfo(a1, &P);
  v6 = P;
  if ( PartitionTableInfo >= 0 && *(_DWORD *)P == 1 )
  {
    v7 = *((_DWORD *)P + 1);
    v8 = 0LL;
    if ( v7 )
    {
      v9 = *(_QWORD **)a3;
      while ( 1 )
      {
        v10 = v8 + 1;
        if ( *((_QWORD *)P + 18 * v8 + 12) == *v9 && *((_QWORD *)P + 18 * v8 + 13) == v9[1] )
        {
          break;
        }
        v8 = v10;
        if ( v10 >= v7 )
        {
          goto LABEL_10;
        }
      }
      *(_DWORD *)(a3 + 8) = v10;
      v4 = 1;
      *(_BYTE *)(a3 + 12) = 1;
    }
  }
LABEL_10:
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 0);
  }
  return v4;
}
