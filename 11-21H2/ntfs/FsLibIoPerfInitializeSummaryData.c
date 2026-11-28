/*
 * XREFs of FsLibIoPerfInitializeSummaryData @ 0x1C01854D4
 * Callers:
 *     FsLibIoPerfPrepareToSendData @ 0x1C0111ED8 (FsLibIoPerfPrepareToSendData.c)
 * Callees:
 *     <none>
 */

char __fastcall FsLibIoPerfInitializeSummaryData(_QWORD *a1, int a2)
{
  ULONG v2; // r14d
  POOL_TYPE v4; // ebp
  __int64 v5; // rdi
  PVOID PoolWithTag; // rax
  unsigned int v7; // ebx
  PVOID v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  unsigned __int64 *v13; // r8
  unsigned __int64 v14; // rcx

  v2 = Tag;
  v4 = a2 | 0x400;
  v5 = 8LL * (unsigned int)dword_1C00A88E4;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(a2 | 0x400), 208LL * (unsigned __int16)dword_1C00A8ED8, Tag);
  v7 = 0;
  a1[1] = PoolWithTag;
  if ( !PoolWithTag )
    return 0;
  v8 = ExAllocatePoolWithTag(
         v4,
         (unsigned int)dword_1C00A88E4
       * (unsigned __int16)dword_1C00A8ED8
       * (unsigned __int64)(unsigned int)dword_1C00A88E8,
         v2);
  *a1 = v8;
  if ( !v8 )
    return 0;
  if ( (_WORD)dword_1C00A8ED8 )
  {
    do
    {
      v9 = v7++;
      v10 = 208 * v9;
      v11 = *a1 + v9 * (unsigned int)dword_1C00A88E4 * (unsigned __int64)(unsigned int)dword_1C00A88E8;
      v12 = v11 + v5;
      v13 = (unsigned __int64 *)(a1[1] + v10);
      *v13 = v11;
      v14 = v11 + v5 + v5;
      v13[1] = v14;
      v13[3] = v5 + v14;
      v13[2] = v12;
    }
    while ( v7 < (unsigned __int16)dword_1C00A8ED8 );
  }
  return 1;
}
