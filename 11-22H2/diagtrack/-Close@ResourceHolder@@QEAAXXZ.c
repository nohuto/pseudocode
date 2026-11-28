/*
 * XREFs of ?Close@ResourceHolder@@QEAAXXZ @ 0x1800A6AE0
 * Callers:
 *     ?Open@ResourceHolder@@QEAAKPEB_W00PEBU_GUID@@_N@Z @ 0x1800A6624 (-Open@ResourceHolder@@QEAAKPEB_W00PEBU_GUID@@_N@Z.c)
 *     ?LoadAndValidateGlobalResource@ResourceHolder@@QEAAKPEB_W00_N@Z @ 0x1800A674C (-LoadAndValidateGlobalResource@ResourceHolder@@QEAAKPEB_W00_N@Z.c)
 *     ?ExtractAndLoadResource@ResourceHolder@@AEAAKPEB_W00@Z @ 0x1800A6908 (-ExtractAndLoadResource@ResourceHolder@@AEAAKPEB_W00@Z.c)
 *     ??1PublisherManifestResource@@QEAA@XZ @ 0x1800A6FC4 (--1PublisherManifestResource@@QEAA@XZ.c)
 * Callees:
 *     ?FreeLibrary@CLibraryCache@@QEAAHPEAUHINSTANCE__@@@Z @ 0x1800A69E4 (-FreeLibrary@CLibraryCache@@QEAAHPEAUHINSTANCE__@@@Z.c)
 */

void __fastcall ResourceHolder::Close(ResourceHolder *this)
{
  void *v2; // rsi
  HANDLE ProcessHeap; // rax
  void *v4; // rcx
  void *v5; // rcx

  if ( *((_QWORD *)this + 5) )
  {
    v4 = (void *)*((_QWORD *)this + 4);
    if ( v4 )
      FreeResource(v4);
    CLibraryCache::FreeLibrary((CLibraryCache *)v4, *((HINSTANCE *)this + 5));
  }
  if ( *((_QWORD *)this + 6) )
  {
    if ( *(_QWORD *)this )
      UnmapViewOfFile(*(LPCVOID *)this);
    v5 = (void *)*((_QWORD *)this + 7);
    if ( v5 )
      CloseHandle(v5);
    CloseHandle(*((HANDLE *)this + 6));
  }
  v2 = (void *)*((_QWORD *)this + 8);
  if ( v2 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v2);
  }
  *((_QWORD *)this + 8) = 0LL;
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_DWORD *)this + 6) = 0;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
}
