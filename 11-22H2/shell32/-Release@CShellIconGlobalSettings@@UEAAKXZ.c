/*
 * XREFs of ?Release@CShellIconGlobalSettings@@UEAAKXZ @ 0x18041B430
 * Callers:
 *     CShellIconGlobalSettings_CreateInstance @ 0x18041B470 (CShellIconGlobalSettings_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CShellIconGlobalSettings::Release(CShellIconGlobalSettings *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CShellIconGlobalSettings::`vftable';
    operator delete(this);
  }
  return v1;
}
