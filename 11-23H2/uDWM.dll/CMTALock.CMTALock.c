/*
 * XREFs of ??0CMTALock@@QEAA@XZ
 * Callers:
 *     ??0CBitmap@@QEAA@XZ
 *     ??0CBitmapLock@@QEAA@XZ
 * Callees:
 *     ?Init@CCriticalSection@@QEAAJXZ
 */

CMTALock *__fastcall CMTALock::CMTALock(CMTALock *this)
{
  APTTYPE pAptType; // [rsp+30h] [rbp+8h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+38h] [rbp+10h] BYREF

  *((_BYTE *)this + 48) = 0;
  *(_QWORD *)this = &CMTALock::`vftable';
  if ( CoGetApartmentType(&pAptType, &pAptQualifier) >= 0 && (unsigned int)(pAptType - 1) <= 1 )
  {
    CCriticalSection::Init((LPCRITICAL_SECTION)((char *)this + 8));
  }
  return this;
}
