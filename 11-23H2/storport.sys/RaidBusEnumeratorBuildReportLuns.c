/*
 * XREFs of RaidBusEnumeratorBuildReportLuns
 * Callers:
 *     RaidBusEnumeratorIssueReportLuns
 * Callees:
 *     memset_0
 *     RaidInitializeReportLunsSrb
 */

__int64 *__fastcall RaidBusEnumeratorBuildReportLuns(__int64 *a1, int a2, _QWORD *a3, unsigned int a4, __int64 *a5)
{
  void *v5; // rbp
  __int64 v7; // r14
  __int64 v10; // r12
  __int64 v11; // rdi
  unsigned int v12; // edx
  __int64 v13; // rcx
  unsigned __int64 v14; // rax
  __int64 *result; // rax
  __int64 v16; // rax

  v5 = (void *)a3[4];
  v7 = a3[2];
  v10 = a4;
  memset_0(v5, 0, a4);
  v11 = *a1;
  RaidInitializeReportLunsSrb(v7, a2, SBYTE1(a2), SBYTE2(a2), (__int64)v5, v10, *(_BYTE *)(v11 + 442));
  v12 = 0;
  if ( *(_BYTE *)(v11 + 442) == 1 )
  {
    *(_DWORD *)(v7 + 24) |= 0x80110u;
    *(_QWORD *)(v7 + 104) = 0LL;
    *(_QWORD *)(v7 + 64) = a3[4];
    *(_DWORD *)(v7 + 60) = v10;
    if ( *(_DWORD *)(v7 + 56) )
    {
      while ( 1 )
      {
        v13 = *(unsigned int *)(v7 + 4LL * v12 + 120);
        if ( (unsigned int)v13 >= 0x80 )
        {
          v14 = *(unsigned int *)(v7 + 16);
          if ( (unsigned int)v13 <= (unsigned int)v14 && *(_DWORD *)(v13 + v7) == 64 && v13 + 40 <= v14 )
          {
            break;
          }
        }
        if ( ++v12 >= *(_DWORD *)(v7 + 56) )
        {
          goto LABEL_8;
        }
      }
      *(_QWORD *)((unsigned int)v13 + v7 + 16) = a3[3];
      *(_BYTE *)((unsigned int)v13 + v7 + 9) = 18;
    }
  }
  else
  {
    *(_QWORD *)(v7 + 56) = 0LL;
    *(_QWORD *)(v7 + 32) = a3[3];
    *(_BYTE *)(v7 + 11) = 18;
    v16 = a3[4];
    *(_DWORD *)(v7 + 12) |= 0x80110u;
    *(_QWORD *)(v7 + 24) = v16;
    *(_DWORD *)(v7 + 16) = v10;
  }
LABEL_8:
  result = a5;
  *a5 = v7;
  return result;
}
