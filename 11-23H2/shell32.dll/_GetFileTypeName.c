/*
 * XREFs of ?_GetFileTypeName@@YAJPEAGPEAPEAG@Z
 * Callers:
 *     ?QueryString@CAssocStarElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     ResultFromKnownLastError
 */

int __fastcall _GetFileTypeName(unsigned __int16 *a1, unsigned __int16 **a2, __int64 a3)
{
  unsigned __int16 *v4; // rbx
  int result; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned __int64 v8; // r9
  void *v9; // [rsp+20h] [rbp-338h]
  WCHAR Buffer[128]; // [rsp+30h] [rbp-328h] BYREF
  WCHAR v11[264]; // [rsp+130h] [rbp-228h] BYREF

  *a2 = 0LL;
  if ( !a1 )
  {
    return TResourceStringAllocCopyEx<unsigned short *>(
             g_hinst,
             0x1022u,
             a3,
             (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
             v9,
             (char *)a2);
  }
  if ( *a1 != 46 )
  {
    return TResourceStringAllocCopyEx<unsigned short *>(
             g_hinst,
             0x1022u,
             a3,
             (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
             v9,
             (char *)a2);
  }
  v4 = a1 + 1;
  if ( !a1[1] )
  {
    return TResourceStringAllocCopyEx<unsigned short *>(
             g_hinst,
             0x1022u,
             a3,
             (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
             v9,
             (char *)a2);
  }
  CharUpperW(a1);
  if ( LoadStringW(g_hinst, 0x2780u, Buffer, 128) || (result = ResultFromKnownLastError(), result >= 0) )
  {
    result = StringCchPrintfW(v11, 260LL, Buffer, v4);
    if ( result >= 0 )
    {
      v8 = -1LL;
      do
      {
        ++v8;
      }
      while ( v11[v8] );
      return _AllocStringWorker<CTCoAllocPolicy>(v7, v6, v11, v8, (int)v9, (char **)a2);
    }
  }
  return result;
}
