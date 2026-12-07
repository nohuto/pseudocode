/*
 * XREFs of CcUnpinDataForThread
 * Callers:
 *     <none>
 * Callees:
 *     CcUnpinData
 *     CcUnpinFileDataEx
 *     ExFreePoolWithTag
 *     ExReleaseResourceForThreadLite
 */

void __stdcall CcUnpinDataForThread(PVOID Bcb, ERESOURCE_THREAD ResourceThreadId)
{
  unsigned __int16 *v2; // rbx
  PVOID *i; // rdi

  v2 = (unsigned __int16 *)Bcb;
  if ( ((unsigned __int8)Bcb & 1) != 0 )
  {
    v2 = (unsigned __int16 *)((unsigned __int64)Bcb & 0xFFFFFFFFFFFFFFFEuLL);
LABEL_9:
    CcUnpinFileDataEx(v2, 1, 0);
    return;
  }
  if ( *(_WORD *)Bcb != 762 )
  {
    ExReleaseResourceForThreadLite((PERESOURCE)((char *)Bcb + 72), ResourceThreadId);
    goto LABEL_9;
  }
  for ( i = (PVOID *)((char *)Bcb + 16); *i; ++i )
  {
    CcUnpinData(*i);
  }
  ExFreePoolWithTag(v2, 0);
}
