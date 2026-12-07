/*
 * XREFs of ??0CNetAssocList@@QEAA@PEAVCNetFolderUI@@PEBUIDNETRESOURCE@@PEBG@Z
 * Callers:
 *     ?Create@CNetAssocList@@SAJPEAVCNetFolderUI@@PEBUIDNETRESOURCE@@PEBGAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?GetResourceDisplayType@CNetFolderUI@@QEAAIXZ
 *     ?IsPrintShare@CNetFolderUI@@SAHPEBUIDNETRESOURCE@@@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
CNetAssocList *__fastcall CNetAssocList::CNetAssocList(
        CNetAssocList *this,
        struct CNetFolderUI *a2,
        const struct IDNETRESOURCE *a3,
        char *a4)
{
  CNetFolderUI *v6; // rdx
  const WCHAR *i; // rcx
  PWSTR v8; // rax
  unsigned int v11; // [rsp+28h] [rbp-30h] BYREF

  *((_QWORD *)this + 1) = 0LL;
  *((_DWORD *)this + 6) = 1;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_BYTE *)this + 64) = 0;
  *((_DWORD *)this + 17) = 0;
  *(_QWORD *)this = &CNetAssocList::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CAssocListBase::`vftable'{for `IAssociationList'};
  *((_BYTE *)this + 76) = *((_BYTE *)a3 + 2) & 0xF;
  *((_DWORD *)this + 20) = CNetFolderUI::IsPrintShare(a3);
  *((_DWORD *)this + 215) = CNetFolderUI::GetResourceDisplayType(v6);
  *((_WORD *)this + 170) = 0;
  if ( a4 && *(_WORD *)a4 )
  {
    StringCchCopyW((char *)this + 340, 260LL, a4);
    if ( !(unsigned int)WNetGetProviderTypeW((__int64)this + 340, (__int64)&v11) )
    {
      StringCchPrintfW((unsigned __int16 *)this + 42, 128LL, L"Network\\Type\\%d", HIWORD(v11), this);
    }
    for ( i = (const WCHAR *)((char *)this + 340); ; i = v8 + 1 )
    {
      v8 = StrChrW(i, 0x20u);
      if ( !v8 )
      {
        break;
      }
      *v8 = 95;
    }
  }
  return this;
}
