/*
 * XREFs of ?DelayAllocateTLS@@YAJPEAKPEBG@Z @ 0x180256620
 * Callers:
 *     ?GetThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1802566C0 (-GetThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetLanguageResourcePool@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18030E5E4 (-_GetLanguageResourcePool@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?DelayAllocateTLS_AllocateInternal@@YAXPEAKPEBG@Z @ 0x180256658 (-DelayAllocateTLS_AllocateInternal@@YAXPEAKPEBG@Z.c)
 */

__int64 __fastcall DelayAllocateTLS(unsigned int *a1, const unsigned __int16 *a2)
{
  unsigned int v2; // r8d
  __int64 result; // rax

  v2 = *a1;
  if ( *a1 == -1 )
  {
    DelayAllocateTLS_AllocateInternal(a1, a2);
    v2 = *a1;
  }
  result = 0LL;
  if ( v2 == -1 )
    return 2147500038LL;
  return result;
}
