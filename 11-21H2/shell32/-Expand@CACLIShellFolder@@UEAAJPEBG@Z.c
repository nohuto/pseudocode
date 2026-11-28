/*
 * XREFs of ?Expand@CACLIShellFolder@@UEAAJPEBG@Z @ 0x1803BEE60
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?GetPidl@CShellUrl@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803AAEE0 (-GetPidl@CShellUrl@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z @ 0x1803AB730 (-ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z.c)
 *     ?_Init@CACLIShellFolder@@AEAAJXZ @ 0x1803BF52C (-_Init@CACLIShellFolder@@AEAAJXZ.c)
 *     ?_SetLocation@CACLIShellFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803BF678 (-_SetLocation@CACLIShellFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_SkipForPerf@CACLIShellFolder@@AEAAHPEBG@Z @ 0x1803BF7CC (-_SkipForPerf@CACLIShellFolder@@AEAAHPEBG@Z.c)
 */

__int64 __fastcall CACLIShellFolder::Expand(CACLIShellFolder *this, char *a2)
{
  WCHAR *v2; // rsi
  __int64 result; // rax
  CACLIShellFolder *v6; // rcx
  HRESULT Pidl; // eax
  unsigned int v8; // ebx
  int v9; // ebx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-28h] BYREF

  v2 = (WCHAR *)((char *)this + 92);
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 156) = 0;
  ppidl = 0LL;
  result = StringCchCopyW((char *)this + 92, 260LL, a2);
  if ( (int)result >= 0 )
  {
    if ( CACLIShellFolder::_SkipForPerf(v6, (const unsigned __int16 *)a2) )
      return 2147943623LL;
    result = CACLIShellFolder::_Init((CACLIShellFolder *)((char *)this - 8));
    if ( (int)result >= 0 )
    {
      if ( *v2 )
      {
        if ( !lstrcmpW(v2, L"\\\\") )
        {
          Pidl = SHGetKnownFolderIDList(&FOLDERID_NetworkFolder, 0, 0LL, &ppidl);
LABEL_10:
          v9 = Pidl;
          if ( Pidl >= 0 )
          {
            v9 = CACLIShellFolder::_SetLocation(
                   (CACLIShellFolder *)((char *)this - 8),
                   (const struct _ITEMIDLIST_ABSOLUTE *)ppidl);
            if ( ppidl )
            {
              CoTaskMemFree(ppidl);
              if ( v9 >= 0 )
                *((_DWORD *)this + 22) = 1;
            }
          }
          return (unsigned int)v9;
        }
        v8 = *((_DWORD *)this + 157);
        IUnknown_Set((IUnknown **)(*((_QWORD *)this + 77) + 112LL), *((IUnknown **)this + 80));
        v9 = CShellUrl::ParseFromOutsideSource(
               *((CShellUrl **)this + 77),
               (char *)v2,
               ~(unsigned __int8)(v8 >> 1) & 0x20 | 1u);
        IUnknown_Set((IUnknown **)(*((_QWORD *)this + 77) + 112LL), 0LL);
        if ( v9 >= 0 )
        {
          Pidl = CShellUrl::GetPidl(*((CShellUrl **)this + 77), (struct _ITEMIDLIST_ABSOLUTE **)&ppidl);
          goto LABEL_10;
        }
      }
      else
      {
        return (unsigned int)-2147467259;
      }
      return (unsigned int)v9;
    }
  }
  return result;
}
