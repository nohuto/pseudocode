/*
 * XREFs of ?_EnumRegEntries@CINIPropSetStg@@IEAAJPEAV?$CDPA@U_tagpropertykey@@V?$CTContainer_PolicyUnOwned@U_tagpropertykey@@@@@@@Z @ 0x1804B4BEC
 * Callers:
 *     ?Enum@CINIPropSetStg@@UEAAJPEAPEAUIEnumSTATPROPSETSTG@@@Z @ 0x1804B3740 (-Enum@CINIPropSetStg@@UEAAJPEAPEAUIEnumSTATPROPSETSTG@@@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800DB8C4 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?AppendPtr@?$CDPA_Base@U_tagpropertykey@@V?$CTContainer_PolicyUnOwned@U_tagpropertykey@@@@@@QEAAJPEAU_tagpropertykey@@PEAH@Z @ 0x1804B338C (-AppendPtr@-$CDPA_Base@U_tagpropertykey@@V-$CTContainer_PolicyUnOwned@U_tagpropertykey@@@@@@QEAA.c)
 */

__int64 __fastcall CINIPropSetStg::_EnumRegEntries(__int64 a1, HDPA *a2)
{
  int appended; // edi
  HKEY v4; // rcx
  DWORD v6; // esi
  DWORD v7; // edx
  HLOCAL v8; // rbx
  void *v9; // rcx
  HLOCAL hMem; // [rsp+40h] [rbp-88h] BYREF
  DWORD cchName; // [rsp+48h] [rbp-80h] BYREF
  WCHAR Name[40]; // [rsp+50h] [rbp-78h] BYREF

  appended = 0;
  v4 = *(HKEY *)(a1 + 40);
  if ( v4 )
  {
    v6 = 0;
    v7 = 0;
    while ( 1 )
    {
      cchName = 39;
      if ( RegEnumKeyExW(v4, v7, Name, &cchName, 0LL, 0LL, 0LL, 0LL) )
        break;
      ++v6;
      appended = -2147287032;
      if ( (int)CTLocalAllocPolicy::Alloc(v9, 64, 0x14uLL, &hMem) >= 0 )
      {
        v8 = hMem;
        if ( (unsigned int)GUIDFromStringW(Name, hMem) )
        {
          appended = CDPA_Base<_tagpropertykey,CTContainer_PolicyUnOwned<_tagpropertykey>>::AppendPtr(a2, v8);
          if ( appended >= 0 )
          {
            v8 = 0LL;
            hMem = 0LL;
          }
        }
        else
        {
          appended = 0;
        }
        if ( v8 )
          LocalFree(v8);
      }
      v7 = v6;
      v4 = *(HKEY *)(a1 + 40);
    }
  }
  return (unsigned int)appended;
}
