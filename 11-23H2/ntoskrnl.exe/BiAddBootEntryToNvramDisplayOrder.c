/*
 * XREFs of BiAddBootEntryToNvramDisplayOrder
 * Callers:
 *     BiBindEfiEntries
 * Callees:
 *     BiQueryBootEntryOrder
 *     BiSetBootEntryOrder
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 */

__int64 __fastcall BiAddBootEntryToNvramDisplayOrder(__int64 a1)
{
  ULONG *v2; // rdi
  int v3; // eax
  void *v4; // rbp
  unsigned int v5; // esi
  __int64 v6; // rbx
  ULONG *Pool2; // rax
  ULONG v9; // [rsp+48h] [rbp+10h] BYREF
  void *Src; // [rsp+50h] [rbp+18h] BYREF

  v9 = 0;
  Src = 0LL;
  v2 = 0LL;
  v3 = BiQueryBootEntryOrder((ULONG **)&Src, &v9);
  v4 = Src;
  v5 = v3;
  if ( v3 >= 0 )
  {
    v6 = 0LL;
    if ( v9 )
    {
      while ( *((_DWORD *)Src + v6) != *(_DWORD *)(*(_QWORD *)(a1 + 40) + 8LL) )
      {
        v6 = (unsigned int)(v6 + 1);
        if ( (unsigned int)v6 >= v9 )
        {
          goto LABEL_5;
        }
      }
    }
    else
    {
LABEL_5:
      Pool2 = (ULONG *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 4LL * (unsigned int)(v6 + 1), 'KDCB');
      v2 = Pool2;
      if ( Pool2 )
      {
        if ( (_DWORD)v6 )
        {
          memmove(Pool2 + 1, v4, 4LL * (unsigned int)v6);
        }
        *v2 = *(_DWORD *)(*(_QWORD *)(a1 + 40) + 8LL);
        v5 = BiSetBootEntryOrder(v2, (int)v6 + 1);
      }
      else
      {
        v5 = -1073741801;
      }
    }
  }
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 'KDCB');
  }
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 'KDCB');
  }
  return v5;
}
