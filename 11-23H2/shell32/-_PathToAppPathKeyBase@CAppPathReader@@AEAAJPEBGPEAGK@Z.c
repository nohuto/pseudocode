/*
 * XREFs of ?_PathToAppPathKeyBase@CAppPathReader@@AEAAJPEBGPEAGK@Z @ 0x18000DA88
 * Callers:
 *     ?_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ @ 0x18000D788 (-_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ.c)
 *     ?_PathToAppPathKeyHandle@CAppPathReader@@AEAAJPEAUHKEY__@@PEAPEAU2@@Z @ 0x18000D9FC (-_PathToAppPathKeyHandle@CAppPathReader@@AEAAJPEAUHKEY__@@PEAPEAU2@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180098FB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 */

__int64 __fastcall CAppPathReader::_PathToAppPathKeyBase(
        LPCWSTR *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3)
{
  LPWSTR FileNameW; // rax
  signed int v5; // ebx
  __int64 v6; // rdx
  unsigned __int16 *v7; // rax
  __int64 v8; // r8
  unsigned __int16 *v9; // rcx
  __int64 v10; // rdi
  __int64 v11; // rax
  char *v12; // rdx
  unsigned __int16 v13; // r8
  unsigned __int16 *v14; // rax

  FileNameW = PathFindFileNameW(this[4]);
  v5 = StringCchPrintfW(a3, 0x13AuLL, L"%s\\%s", L"Software\\Microsoft\\Windows\\CurrentVersion\\App Paths", FileNameW);
  if ( v5 >= 0 && !*PathFindExtensionW(a3) )
  {
    v6 = 314LL;
    v7 = a3;
    do
    {
      if ( !*v7 )
        break;
      ++v7;
      --v6;
    }
    while ( v6 );
    v8 = (314 - v6) & -(__int64)(v6 != 0);
    v5 = v6 == 0 ? 0x80070057 : 0;
    if ( v6 )
    {
      v9 = &a3[v8];
      v10 = 314 - v8;
      if ( 314 != v8 )
      {
        v11 = 2147483646LL;
        v12 = (char *)((char *)L".exe" - (char *)v9);
        do
        {
          if ( !v11 )
            break;
          v13 = *(unsigned __int16 *)((char *)v9 + (_QWORD)v12);
          if ( !v13 )
            break;
          *v9 = v13;
          --v11;
          ++v9;
          --v10;
        }
        while ( v10 );
      }
      v14 = v9 - 1;
      if ( v10 )
        v14 = v9;
      v5 = v10 == 0 ? 0x8007007A : 0;
      *v14 = 0;
    }
  }
  return (unsigned int)v5;
}
