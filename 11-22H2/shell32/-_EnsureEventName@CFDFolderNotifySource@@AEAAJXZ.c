/*
 * XREFs of ?_EnsureEventName@CFDFolderNotifySource@@AEAAJXZ @ 0x18048852C
 * Callers:
 *     ?_InitSSO@CFDFolderNotifySource@@AEAAXXZ @ 0x180488A48 (-_InitSSO@CFDFolderNotifySource@@AEAAXXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800A00D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180271008 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CFDFolderNotifySource::_EnsureEventName(CFDFolderNotifySource *this)
{
  int v1; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx
  HLOCAL v5; // rdi
  HLOCAL hMem; // [rsp+30h] [rbp-88h] BYREF
  GUID pguid; // [rsp+38h] [rbp-80h] BYREF
  _BYTE v9[80]; // [rsp+50h] [rbp-68h] BYREF

  v1 = 0;
  if ( !*((_QWORD *)this + 3) )
  {
    v1 = CoCreateGuid(&pguid);
    if ( v1 >= 0 )
    {
      v1 = SHStringFromGUIDW(&pguid, v9, 40LL);
      if ( v1 >= 0 )
      {
        v1 = _AllocStringWorker<CTLocalAllocPolicy>(v4, v3, 0LL, 0x48uLL, 1LL, (STRSAFE_LPWSTR *)&hMem);
        if ( v1 >= 0 )
        {
          v5 = hMem;
          v1 = StringCchPrintfW((unsigned __int16 *)hMem, 72LL, L"Global\\OtherUsersNotifySource_%s", v9);
          if ( v1 >= 0 )
          {
            *((_QWORD *)this + 3) = v5;
            v5 = 0LL;
          }
          LocalFree(v5);
        }
      }
    }
  }
  return (unsigned int)v1;
}
