/*
 * XREFs of ??$make_unique_nothrow@VExtendedPackagedAppContext@@$$V@wil@@YA?AV?$unique_ptr@VExtendedPackagedAppContext@@U?$default_delete@VExtendedPackagedAppContext@@@wistd@@@wistd@@XZ @ 0x180004910
 * Callers:
 *     GetPackagedDataForFile @ 0x180004810 (GetPackagedDataForFile.c)
 * Callees:
 *     ?GetHeap@ReservedForLocalUse@@YAPEAXXZ @ 0x180081F6C (-GetHeap@ReservedForLocalUse@@YAPEAXXZ.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 */

ReservedForLocalUse *__fastcall wil::make_unique_nothrow<ExtendedPackagedAppContext,>(ReservedForLocalUse *a1)
{
  void *Heap; // rax
  _QWORD *v3; // rax
  _QWORD *v4; // rbx

  Heap = ReservedForLocalUse::GetHeap(a1);
  v3 = RtlAllocateHeap(Heap, 0, 0x298uLL);
  v4 = v3;
  if ( v3 )
  {
    memset_0(v3, 0, 0x298uLL);
    v4[73] = 0LL;
    v4[74] = 0LL;
    v4[75] = 0LL;
    v4[76] = 0LL;
    v4[77] = 0LL;
    v4[79] = 0LL;
    *((_OWORD *)v4 + 40) = 0LL;
    v4[82] = 0LL;
  }
  else
  {
    v4 = 0LL;
  }
  *(_QWORD *)a1 = v4;
  return a1;
}
