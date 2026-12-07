/*
 * XREFs of ?GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z
 * Callers:
 *     ?LoadSettings@StartList@@AEAAJXZ
 * Callees:
 *     ??0ATManager@@QEAA@XZ
 *     ??1ATManager@@QEAA@XZ
 *     ??9ATL@@YA_NAEBV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@0@PEBG@Z
 *     ?GetAccommodations@ATManager@@QEAAAEBV?$CAtlList@PEAVAccommodation@@V?$CElementTraits@PEAVAccommodation@@@ATL@@@ATL@@XZ
 *     ?GetNext@?$CAtlList@PEAVAccommodation@@V?$CElementTraits@PEAVAccommodation@@@ATL@@@ATL@@QEBAAEBQEAVAccommodation@@AEAPEAU__POSITION@@@Z
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z
 *     ?QueryDWORDValue@CRegKey@ATL@@QEAAJPEBGAEAK@Z
 *     ?SetDWORDValue@CRegKey@ATL@@QEAAJPEBGK@Z
 *     ?StringCbCatW@@YAJPEAG_KPEBG@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall StartList::GetTempValue(
        StartList *this,
        unsigned __int16 *a2,
        unsigned int a3,
        unsigned __int16 *a4,
        unsigned int a5,
        HKEY *a6)
{
  _QWORD *v9; // rcx
  __int64 v10; // rbx
  unsigned int v11; // r8d
  __int64 v12; // rax
  unsigned __int16 *v13; // rcx
  _BYTE v14[392]; // [rsp+20h] [rbp-188h] BYREF
  _QWORD *v15; // [rsp+1B8h] [rbp+10h] BYREF
  unsigned int v16; // [rsp+1C0h] [rbp+18h] BYREF

  v16 = a3;
  *a2 = 0;
  *a4 = 0;
  if ( !(unsigned int)ATL::CRegKey::Open(
                        a6,
                        HKEY_CURRENT_USER,
                        L"Software\\Microsoft\\Windows NT\\CurrentVersion\\AccessibilityTemp",
                        0x2001Fu) )
  {
    ATManager::ATManager((ATManager *)v14);
    v9 = *(_QWORD **)ATManager::GetAccommodations((__int64)v14);
    v15 = v9;
    while ( v15 )
    {
      v10 = *ATL::CAtlList<Accommodation *,ATL::CElementTraits<Accommodation *>>::GetNext((__int64)v9, &v15);
      if ( ATL::operator!=((unsigned __int16 **)(v10 + 40))
        && !ATL::CRegKey::QueryDWORDValue(a6, *(const unsigned __int16 **)v10, (BYTE *)&v16) )
      {
        v11 = v16;
        if ( (v16 & 2) != 0 )
        {
          *((_DWORD *)this + 74) = 1;
          v16 = v11 & 0xFFFFFFFD;
          ATL::CRegKey::SetDWORDValue(a6, *(const unsigned __int16 **)v10, v11 & 0xFFFFFFFD);
          v12 = -1LL;
          if ( (v16 & 1) != 0 )
          {
            do
            {
              ++v12;
            }
            while ( a2[v12] );
            if ( v12 )
            {
              StringCbCatW(a2, 0x400uLL, (char *)L",");
            }
            v13 = a2;
          }
          else
          {
            do
            {
              ++v12;
            }
            while ( a4[v12] );
            if ( v12 )
            {
              StringCbCatW(a4, 0x400uLL, (char *)L",");
            }
            v13 = a4;
          }
          StringCbCatW(v13, 0x400uLL, *(char **)v10);
        }
      }
    }
    ATManager::~ATManager((ATManager *)v14);
  }
}
