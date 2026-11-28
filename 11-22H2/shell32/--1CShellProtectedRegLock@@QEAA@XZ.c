/*
 * XREFs of ??1CShellProtectedRegLock@@QEAA@XZ @ 0x18033ADE4
 * Callers:
 *     ?SHDeleteProtectedValue@@YAKPEAUHKEY__@@PEBG1H@Z @ 0x18033EA7C (-SHDeleteProtectedValue@@YAKPEAUHKEY__@@PEBG1H@Z.c)
 *     _SHDeleteProtectedValue_::_1_::dtor$0 @ 0x18033EBF9 (_SHDeleteProtectedValue_--_1_--dtor$0.c)
 *     ?SHSetProtectedValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180659088 (-SHSetProtectedValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CShellProtectedRegLock::~CShellProtectedRegLock(CShellProtectedRegLock *this)
{
  HKEY v2; // rcx

  v2 = (HKEY)*((_QWORD *)this + 1);
  if ( v2 )
    RegCloseKey(v2);
  LocalFree(*(HLOCAL *)this);
  LocalFree(*((HLOCAL *)this + 3));
}
