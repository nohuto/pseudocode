/*
 * XREFs of DequeueInterruptReport @ 0x1C001A6D8
 * Callers:
 *     HidpIrpMajorClose @ 0x1C0001110 (HidpIrpMajorClose.c)
 *     HidpFlushReportQueue @ 0x1C001AF30 (HidpFlushReportQueue.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall DequeueInterruptReport(__int64 a1, int a2)
{
  __int64 *v2; // r8
  __int64 *result; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx

  v2 = (__int64 *)(a1 + 40);
  result = *(__int64 **)(a1 + 40);
  if ( result == (__int64 *)(a1 + 40) )
    return 0LL;
  if ( (__int64 *)result[1] != v2 || (v5 = *result, *(__int64 **)(*result + 8) != result) )
LABEL_10:
    __fastfail(3u);
  *v2 = v5;
  *(_QWORD *)(v5 + 8) = v2;
  if ( a2 > 0 && *((_DWORD *)result + 4) > (unsigned int)a2 )
  {
    v6 = *v2;
    if ( *(__int64 **)(*v2 + 8) == v2 )
    {
      *result = v6;
      result[1] = (__int64)v2;
      *(_QWORD *)(v6 + 8) = result;
      *v2 = (__int64)result;
      return 0LL;
    }
    goto LABEL_10;
  }
  result[1] = (__int64)result;
  *result = (__int64)result;
  --*(_DWORD *)(a1 + 88);
  return result;
}
