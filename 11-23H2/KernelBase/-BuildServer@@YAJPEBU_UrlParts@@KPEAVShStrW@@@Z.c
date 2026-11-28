/*
 * XREFs of ?BuildServer@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z @ 0x18005BEB4
 * Callers:
 *     ?BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x18005BB20 (-BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z @ 0x18005BD98 (-BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z.c)
 * Callees:
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x18002154C (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?IsDrive@@YAHPEBG@Z @ 0x180023724 (-IsDrive@@YAHPEBG@Z.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

__int64 __fastcall BuildServer(const struct _UrlParts *a1, int a2, struct ShStrW *a3)
{
  int v5; // edi
  int v6; // ecx
  bool v7; // zf
  const unsigned __int16 *v8; // rdx
  const unsigned __int16 *v10; // rdx
  unsigned int v11; // r8d
  _WORD *v12; // rax
  wint_t *v13; // rcx
  __int16 v14; // [rsp+20h] [rbp-28h] BYREF

  v5 = 0;
  v6 = *((_DWORD *)a1 + 4) - 9;
  if ( !v6 )
  {
    if ( (a2 & 0x80010000) != 0 )
    {
      v12 = (_WORD *)*((_QWORD *)a1 + 3);
      if ( v12 && *v12 )
      {
        v10 = L"////";
LABEL_10:
        v11 = -1;
LABEL_11:
        v5 = ShStrW::Append(a3, v10, v11);
        goto LABEL_7;
      }
      v13 = (wint_t *)*((_QWORD *)a1 + 4);
      if ( v13 && (unsigned int)IsDrive(v13) )
      {
        v10 = (const unsigned __int16 *)&v14;
        v14 = 47;
        v11 = 1;
        goto LABEL_11;
      }
    }
    v7 = (*(_DWORD *)a1 & 0x100) == 0;
LABEL_6:
    if ( v7 )
      goto LABEL_7;
    v10 = L"//";
    goto LABEL_10;
  }
  if ( v6 != 1 )
  {
    v7 = *((_QWORD *)a1 + 3) == 0LL;
    goto LABEL_6;
  }
LABEL_7:
  v8 = (const unsigned __int16 *)*((_QWORD *)a1 + 3);
  if ( v8 && v5 >= 0 )
    return (unsigned int)ShStrW::Append(a3, v8, 0xFFFFFFFF);
  return (unsigned int)v5;
}
