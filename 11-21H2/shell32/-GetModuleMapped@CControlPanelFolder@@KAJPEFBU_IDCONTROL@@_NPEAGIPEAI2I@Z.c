/*
 * XREFs of ?GetModuleMapped@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@_NPEAGIPEAI2I@Z @ 0x18042A0D4
 * Callers:
 *     ?GetAttributesOf@CControlPanelFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x180429800 (-GetAttributesOf@CControlPanelFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?GetExecName@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@_NPEAGI@Z @ 0x180429ED4 (-GetExecName@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@_NPEAGI@Z.c)
 *     ?GetUIObjectOf@CControlPanelFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x18042A5B0 (-GetUIObjectOf@CControlPanelFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAP.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?GetModule@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@PEAGI@Z @ 0x18042A078 (-GetModule@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@PEAGI@Z.c)
 *     ?_IsWowCPL@CControlPanelFolder@@CA_NPEFBU_IDCONTROL@@@Z @ 0x18042C630 (-_IsWowCPL@CControlPanelFolder@@CA_NPEFBU_IDCONTROL@@@Z.c)
 */

__int64 __fastcall CControlPanelFolder::GetModuleMapped(
        const struct _IDCONTROL *a1,
        char a2,
        unsigned __int16 *a3,
        __int64 a4,
        unsigned int *a5,
        unsigned __int16 *a6,
        unsigned int a7)
{
  int Module; // ebx
  WCHAR *FileNameW; // r13
  signed int v11; // edi
  wchar_t **v12; // rsi
  bool v13; // sf
  __int64 v14; // rcx
  __int64 v15; // rdi
  WCHAR Buffer[264]; // [rsp+30h] [rbp-468h] BYREF
  WCHAR pszPathOut[264]; // [rsp+240h] [rbp-258h] BYREF

  Module = CControlPanelFolder::GetModule(a1, a3);
  if ( Module >= 0 )
  {
    Module = 1;
    FileNameW = PathFindFileNameW(a3);
    if ( *((int *)a1 + 1) > 0 || !FileNameW )
      goto LABEL_8;
    v11 = 0;
    v12 = &off_180658260;
    while ( *((_DWORD *)a1 + 1) != *((_DWORD *)v12 + 2) || lstrcmpiW(FileNameW, *v12) )
    {
      ++v11;
      v12 += 5;
      if ( (unsigned int)v11 >= 0x11 )
        goto LABEL_8;
    }
    v14 = v11;
    if ( a5 )
      *a5 = *((_DWORD *)&off_180658260 + 10 * v11 + 6);
    v15 = 5LL * v11;
    Module = StringCchCopyW(
               (char *)FileNameW,
               260 - (unsigned int)(FileNameW - a3),
               (char *)(&off_180658260)[5 * v14 + 1]);
    if ( Module >= 0 && a6 )
      Module = StringCchCopyW((char *)a6, a7, (char *)(&off_180658260)[v15 + 2]);
    v13 = Module < 0;
    if ( Module )
    {
LABEL_8:
      if ( a5 )
        *a5 = *((_DWORD *)a1 + 1);
      if ( a6 )
        *a6 = 0;
      v13 = Module < 0;
    }
    if ( !v13 && !PathFileExistsW(a3) )
    {
      if ( a2 || !CControlPanelFolder::_IsWowCPL(a1) )
        GetSystemDirectoryW(Buffer, 0x104u);
      else
        GetSystemWow64DirectoryW(Buffer, 0x104u);
      if ( PathCchCombine(pszPathOut, 0x104uLL, Buffer, FileNameW) < 0 )
        return (unsigned int)-2147467259;
      else
        return (unsigned int)StringCchCopyW((char *)a3, 260LL, (char *)pszPathOut);
    }
  }
  return (unsigned int)Module;
}
