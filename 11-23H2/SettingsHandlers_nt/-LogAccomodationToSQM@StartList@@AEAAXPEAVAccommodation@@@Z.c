/*
 * XREFs of ?LogAccomodationToSQM@StartList@@AEAAXPEAVAccommodation@@@Z @ 0x18022AE9C
 * Callers:
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x18022B7B0 (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall StartList::LogAccomodationToSQM(StartList *this, struct Accommodation *a2)
{
  const wchar_t *v3; // rbx
  wchar_t *v4; // rax
  int v5; // [rsp+20h] [rbp-18h] BYREF
  const wchar_t *v6; // [rsp+28h] [rbp-10h]

  if ( (unsigned int)WinSqmIsOptedIn(this) )
  {
    v3 = (const wchar_t *)*((_QWORD *)a2 + 3);
    if ( v3 )
    {
      v4 = wcsrchr(v3, 0x5Cu);
      if ( v4 && (v3 = v4 + 1, v4 == (wchar_t *)-2LL) || !*v3 )
        v6 = L"(null)";
      else
        v6 = v3;
      v5 = 2;
      ((void (__fastcall *)(_QWORD, __int64, __int64, int *))WinSqmAddToStream)(0LL, 4221LL, 1LL, &v5);
    }
  }
}
