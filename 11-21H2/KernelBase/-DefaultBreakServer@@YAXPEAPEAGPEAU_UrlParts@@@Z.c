/*
 * XREFs of ?DefaultBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x18003B708
 * Callers:
 *     ?BreakServer@@YAXPEAPEAGPEAU_UrlParts@@H@Z @ 0x18003D5AC (-BreakServer@@YAXPEAPEAGPEAU_UrlParts@@H@Z.c)
 * Callees:
 *     StrChrW @ 0x18003D860 (StrChrW.c)
 *     lstrlenW @ 0x180040B00 (lstrlenW.c)
 */

void __fastcall DefaultBreakServer(LPCWSTR *a1, struct _UrlParts *a2)
{
  unsigned __int16 *v3; // rcx
  const WCHAR *v4; // rcx
  PWSTR v5; // rax

  if ( **a1 == 47 )
  {
    *(_DWORD *)a2 |= 0x100u;
    v3 = (unsigned __int16 *)++*a1;
    if ( *v3 == 47 )
    {
      v4 = v3 + 1;
      *((_QWORD *)a2 + 3) = v4;
      v5 = StrChrW(v4, 0x2Fu);
      if ( v5 )
      {
        *v5 = 0;
        *a1 = v5 + 1;
      }
      else
      {
        *a1 += lstrlenW(*a1);
      }
    }
  }
  else if ( *((_QWORD *)a2 + 1) )
  {
    *(_DWORD *)a2 |= 1u;
  }
}
