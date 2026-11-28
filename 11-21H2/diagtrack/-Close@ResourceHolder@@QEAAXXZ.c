/*
 * XREFs of ?Close@ResourceHolder@@QEAAXXZ @ 0x18013120C
 * Callers:
 *     ?Open@ResourceHolder@@QEAAKPEB_W00PEBU_GUID@@_N@Z @ 0x180130D40 (-Open@ResourceHolder@@QEAAKPEB_W00PEBU_GUID@@_N@Z.c)
 *     ?LoadAndValidateGlobalResource@ResourceHolder@@QEAAKPEB_W00_N@Z @ 0x180130E78 (-LoadAndValidateGlobalResource@ResourceHolder@@QEAAKPEB_W00_N@Z.c)
 *     ?ExtractAndLoadResource@ResourceHolder@@AEAAKPEB_W00@Z @ 0x180131034 (-ExtractAndLoadResource@ResourceHolder@@AEAAKPEB_W00@Z.c)
 *     ??1PublisherManifestResource@@QEAA@XZ @ 0x18013167C (--1PublisherManifestResource@@QEAA@XZ.c)
 * Callees:
 *     ?FreeLibrary@CLibraryCache@@QEAAHPEAUHINSTANCE__@@@Z @ 0x180131110 (-FreeLibrary@CLibraryCache@@QEAAHPEAUHINSTANCE__@@@Z.c)
 */

void __fastcall ResourceHolder::Close(ResourceHolder *this)
{
  HINSTANCE v1; // rdx
  void *v3; // rdi
  HANDLE ProcessHeap; // rax
  void *v5; // rcx
  void *v6; // rcx

  v1 = (HINSTANCE)*((_QWORD *)this + 5);
  if ( v1 )
  {
    v5 = (void *)*((_QWORD *)this + 4);
    if ( v5 )
    {
      FreeResource(v5);
      v1 = (HINSTANCE)*((_QWORD *)this + 5);
    }
    CLibraryCache::FreeLibrary((CLibraryCache *)v5, v1);
  }
  if ( *((_QWORD *)this + 6) )
  {
    if ( *(_QWORD *)this )
      UnmapViewOfFile(*(LPCVOID *)this);
    v6 = (void *)*((_QWORD *)this + 7);
    if ( v6 )
      CloseHandle(v6);
    CloseHandle(*((HANDLE *)this + 6));
  }
  v3 = (void *)*((_QWORD *)this + 8);
  if ( v3 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v3);
  }
  *((_QWORD *)this + 8) = 0LL;
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_DWORD *)this + 6) = 0;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
}
