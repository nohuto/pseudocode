/*
 * XREFs of ?_GetMuiStringFromApplicationsRegistration@@YAJPEBG0PEAPEAG@Z
 * Callers:
 *     ?_CacheAppDisplayInfo@CAssocApplicationElement@@IEAAXXZ
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

__int64 __fastcall _GetMuiStringFromApplicationsRegistration(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        char **a3)
{
  int String; // edi
  const unsigned __int16 *FileNameW; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned __int64 v11; // r9
  int v12; // [rsp+20h] [rbp-468h]
  WCHAR pszSource[264]; // [rsp+30h] [rbp-458h] BYREF
  unsigned __int16 v14[264]; // [rsp+240h] [rbp-248h] BYREF

  *a3 = 0LL;
  String = -2147024809;
  FileNameW = PathFindFileNameW(a1);
  if ( FileNameW != a1 )
  {
    String = StringCchPrintfW(v14, 260LL, L"Applications\\%s", FileNameW);
    if ( String >= 0 )
    {
      String = SHRegGetStringEx(HKEY_CLASSES_ROOT, v14, a2, 2u, pszSource, 0x104u);
      if ( String >= 0 )
      {
        String = SHLoadIndirectString(pszSource, pszSource, 0x104u, 0LL);
        if ( String >= 0 )
        {
          v11 = -1LL;
          do
          {
            ++v11;
          }
          while ( pszSource[v11] );
          return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(v10, v9, pszSource, v11, v12, a3);
        }
      }
    }
  }
  return (unsigned int)String;
}
