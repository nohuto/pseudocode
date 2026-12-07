/*
 * XREFs of MiUpdateCacheAttributeListsForPage
 * Callers:
 *     MiFindLargePageMemory
 *     MiInitializeMdlOneNodeBatchPages
 * Callees:
 *     MiPageAttributeBatchChangeNeeded
 *     MiPfnBestZeroAttribute
 */

_QWORD *__fastcall MiUpdateCacheAttributeListsForPage(
        __int64 a1,
        int a2,
        int a3,
        __int64 *a4,
        __int64 *a5,
        __int64 *a6,
        __int64 *a7)
{
  _QWORD *result; // rax
  __int64 v13; // rcx
  int v14; // eax

  if ( a2 == 3 && a3 )
  {
    result = (_QWORD *)MiPageAttributeBatchChangeNeeded(a1, 1);
    if ( (_DWORD)result )
    {
      v13 = *a4;
      *a4 = a1;
    }
    else
    {
      result = a5;
      v13 = *a5;
      *a5 = a1;
    }
    *(_QWORD *)(a1 + 16) = v13;
  }
  else
  {
    result = (_QWORD *)MiPageAttributeBatchChangeNeeded(a1, a2);
    if ( (_DWORD)result )
    {
      if ( a3 )
      {
        v14 = MiPfnBestZeroAttribute(a1, a2);
        a6 = a7;
      }
      result = (_QWORD *)*a6;
      *(_QWORD *)(a1 + 16) = *a6;
      *a6 = a1;
    }
  }
  return result;
}
