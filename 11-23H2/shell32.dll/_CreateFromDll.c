/*
 * XREFs of ?_CreateFromDll@@YAJPEBGAEBU_GUID@@PEAUIUnknown@@1PEAPEAX@Z
 * Callers:
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z
 * Callees:
 *     ?_CreateFromModule@@YAJPEAUHINSTANCE__@@AEBU_GUID@@PEAUIUnknown@@1PEAPEAX@Z
 *     ResultFromKnownLastError
 */

__int64 __fastcall _CreateFromDll(
        const unsigned __int16 *a1,
        const struct _GUID *a2,
        struct IUnknown *a3,
        const struct _GUID *a4,
        void **a5)
{
  HMODULE Library; // rdi
  int Error; // ebx

  *a5 = 0LL;
  Library = LoadLibraryExW(a1, 0LL, 8u);
  if ( Library || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    Error = _CreateFromModule(Library, a2, a3, a4, a5);
    if ( Error < 0 )
    {
      FreeLibrary(Library);
    }
  }
  return (unsigned int)Error;
}
