/*
 * XREFs of ?_RemoveDuplicates@CMCEnumJob@@AEAAJXZ
 * Callers:
 *     ?v_DoWork@CMCEnumJob@@UEAAXXZ
 * Callees:
 *     ?CanContinue@CMCJob@@IEAAHXZ
 *     ?s_CandidateSortByValue@@YAHPEBUCMCCandidate@@0_J@Z
 *     DSA_DeleteItem
 *     DSA_GetItemPtr
 *     DSA_Sort
 */

__int64 __fastcall CMCEnumJob::_RemoveDuplicates(CMCEnumJob *this)
{
  struct _DSA *v2; // rcx
  int *v3; // rax
  int v4; // edi
  int i; // edi
  const WCHAR **ItemPtr; // rsi
  const WCHAR **v7; // r14
  int v8; // eax
  int v9; // ecx
  struct _DSA *v10; // rcx

  v2 = (struct _DSA *)*((_QWORD *)this + 8);
  if ( v2 )
  {
    DSA_Sort(v2, s_CandidateOrderedSortByValue, 0LL);
  }
  v3 = (int *)*((_QWORD *)this + 8);
  if ( v3 )
  {
    v4 = *v3;
  }
  else
  {
    v4 = 0;
  }
  for ( i = v4 - 1; (unsigned int)CMCJob::CanContinue(this) && i > 0; --i )
  {
    ItemPtr = (const WCHAR **)DSA_GetItemPtr(*((HDSA *)this + 8), i - 1);
    v7 = (const WCHAR **)DSA_GetItemPtr(*((HDSA *)this + 8), i);
    v8 = s_CandidateSortByValue(ItemPtr, v7);
    if ( !v8 )
    {
      v9 = *((_DWORD *)ItemPtr + 2);
      if ( v9 >= *((_DWORD *)v7 + 2) )
      {
        v9 = *((_DWORD *)v7 + 2);
      }
      *((_DWORD *)ItemPtr + 2) = v9;
      if ( *((_DWORD *)ItemPtr + 4) || *((_DWORD *)v7 + 4) )
      {
        v8 = 1;
      }
      *((_DWORD *)ItemPtr + 4) = v8;
      CoTaskMemFree((LPVOID)*v7);
      v10 = (struct _DSA *)*((_QWORD *)this + 8);
      --g_cMCObjects;
      DSA_DeleteItem(v10, i);
    }
  }
  return (unsigned int)CMCJob::CanContinue(this) == 0 ? 0x80004004 : 0;
}
