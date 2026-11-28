/*
 * XREFs of ?NextCompactData@CRecycleBinBaseEnum@@QEAAJPEAUCompactData@@PEAU_WIN32_FIND_DATAW@@@Z @ 0x1805B3940
 * Callers:
 *     ?Compact@CRecycleBinBase@@UEAAJXZ @ 0x1805B33B0 (-Compact@CRecycleBinBase@@UEAAJXZ.c)
 * Callees:
 *     ?NextItem@CRecycleBinBaseEnum@@QEAAJ_NPEAU_WIN32_FIND_DATAW@@@Z @ 0x1800DF434 (-NextItem@CRecycleBinBaseEnum@@QEAAJ_NPEAU_WIN32_FIND_DATAW@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?_ReadCompactData@CRecycleBinBase@@IEAAJPEBU_WIN32_FIND_DATAW@@PEAUCompactData@@@Z @ 0x1801D69E2 (-_ReadCompactData@CRecycleBinBase@@IEAAJPEBU_WIN32_FIND_DATAW@@PEAUCompactData@@@Z.c)
 */

int __fastcall CRecycleBinBaseEnum::NextCompactData(
        CRecycleBinBaseEnum *this,
        _FILETIME *a2,
        struct _WIN32_FIND_DATAW *a3)
{
  struct _WIN32_FIND_DATAW *v3; // rbx
  int result; // eax
  CRecycleBinBase *v7; // rcx
  char v8; // [rsp+20h] [rbp-278h] BYREF

  v3 = (struct _WIN32_FIND_DATAW *)&v8;
  if ( a3 )
    v3 = a3;
  do
  {
    result = CRecycleBinBaseEnum::NextItem(this, 1, v3);
    if ( result < 0 )
      break;
    result = CRecycleBinBase::_ReadCompactData(v7, v3, a2);
  }
  while ( result < 0 );
  return result;
}
