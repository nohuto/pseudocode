/*
 * XREFs of DeepCopyString @ 0x18002B264
 * Callers:
 *     ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800186E4 (-LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019680 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180019B38 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?StringCbCopyW@@YAJPEAG_KPEBG@Z @ 0x18002CDEC (-StringCbCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall DeepCopyString(unsigned __int16 *a1, unsigned int a2, _QWORD *a3)
{
  unsigned __int64 v4; // rax
  unsigned int v6; // ebx
  __int64 result; // rax
  int v8; // ebx
  void *v9; // r11
  unsigned __int16 *v10; // [rsp+48h] [rbp+20h] BYREF

  v10 = 0LL;
  v4 = 2LL * a2;
  if ( v4 > 0xFFFFFFFF )
    return 2147942934LL;
  v6 = 2 * a2;
  result = Common::GlobalHeap::Alloc((ReservedForLocalUse *)(unsigned int)v4, (void **)&v10);
  if ( (int)result >= 0 )
  {
    v8 = StringCbCopyW(v10, v6, a1);
    if ( v8 < 0 )
    {
      Common::GlobalHeap::Free(v9);
      v9 = 0LL;
    }
    *a3 = v9;
    return (unsigned int)v8;
  }
  return result;
}
