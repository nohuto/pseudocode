/*
 * XREFs of ?GetStartPosition@?$CAtlMap@KUListValue@HandleRegistrations@GraphStreamingResourceManager@@V?$CElementTraits@K@ATL@@V?$CElementTraits@UListValue@HandleRegistrations@GraphStreamingResourceManager@@@5@@ATL@@QEBAPEAU__POSITION@@XZ
 * Callers:
 *     ?AddToCpuManager@GraphStreamingResourceManager@@UEAAJ_J@Z
 *     ?InternalRemoveFromCpuManager@GraphStreamingResourceManager@@EEAAXXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CAtlMap<unsigned long,GraphStreamingResourceManager::HandleRegistrations::ListValue,ATL::CElementTraits<unsigned long>,ATL::CElementTraits<GraphStreamingResourceManager::HandleRegistrations::ListValue>>::GetStartPosition(
        __int64 a1)
{
  unsigned int v1; // r8d
  __int64 v2; // rdx
  __int64 result; // rax

  if ( !*(_QWORD *)(a1 + 8) )
  {
    return 0LL;
  }
  v1 = *(_DWORD *)(a1 + 16);
  v2 = 0LL;
  if ( !v1 )
  {
    return 0LL;
  }
  while ( 1 )
  {
    result = *(_QWORD *)(*(_QWORD *)a1 + 8 * v2);
    if ( result )
    {
      break;
    }
    v2 = (unsigned int)(v2 + 1);
    if ( (unsigned int)v2 >= v1 )
    {
      return 0LL;
    }
  }
  return result;
}
