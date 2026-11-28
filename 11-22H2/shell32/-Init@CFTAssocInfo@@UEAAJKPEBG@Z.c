/*
 * XREFs of ?Init@CFTAssocInfo@@UEAAJKPEBG@Z @ 0x1805C0870
 * Callers:
 *     ?Init@CFTAssocInfo@@UEAAJKPEBG@Z @ 0x1805C0870 (-Init@CFTAssocInfo@@UEAAJKPEBG@Z.c)
 *     ?InitComplex@CFTAssocInfo@@UEAAJKPEBGK0@Z @ 0x1805C0990 (-InitComplex@CFTAssocInfo@@UEAAJKPEBGK0@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?RSInitRoot@CRegSupport@@QEAAXPEAUHKEY__@@PEBG1KKK@Z @ 0x180547068 (-RSInitRoot@CRegSupport@@QEAAXPEAUHKEY__@@PEBG1KKK@Z.c)
 *     ?Init@CFTAssocInfo@@UEAAJKPEBG@Z @ 0x1805C0870 (-Init@CFTAssocInfo@@UEAAJKPEBG@Z.c)
 *     ?_ClassIDToProgID@CFTAssocInfo@@IEAAJPEBGPEAGK@Z @ 0x1805C13D0 (-_ClassIDToProgID@CFTAssocInfo@@IEAAJPEBGPEAGK@Z.c)
 */

__int64 __fastcall CFTAssocInfo::Init(CFTAssocInfo *this, int a2, char *a3, unsigned int a4)
{
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned int v9; // [rsp+28h] [rbp-80h]
  unsigned int v10; // [rsp+30h] [rbp-78h]
  unsigned __int16 v11[40]; // [rsp+40h] [rbp-68h] BYREF

  *((_DWORD *)this + 274) = a2;
  *((_WORD *)this + 550) = 0;
  *((_DWORD *)this + 405) = 0;
  v5 = -2147024809;
  if ( (a2 & 8) == 0 )
  {
    if ( a3 )
    {
      if ( !*(_WORD *)a3 || !a2 )
        return v5;
      if ( a2 != 1 || *(_WORD *)a3 == 46 )
      {
        v6 = 260LL;
        v7 = 576LL;
      }
      else
      {
        *((_WORD *)this + 288) = 46;
        v6 = 259LL;
        v7 = 578LL;
      }
      StringCchCopyW((char *)this + v7, v6, a3);
    }
    else if ( a2 != 2 )
    {
      return v5;
    }
    v5 = 0;
    CRegSupport::RSInitRoot(
      (CFTAssocInfo *)((char *)this + 8),
      HKEY_CLASSES_ROOT,
      (const unsigned __int16 *)this + 288,
      0LL,
      0x2001Fu,
      v9,
      v10);
    return v5;
  }
  v5 = CFTAssocInfo::_ClassIDToProgID(this, (const unsigned __int16 *)a3, v11, a4);
  if ( (v5 & 0x80000000) == 0 )
    return (unsigned int)CFTAssocInfo::Init(this, 2u, v11);
  return v5;
}
