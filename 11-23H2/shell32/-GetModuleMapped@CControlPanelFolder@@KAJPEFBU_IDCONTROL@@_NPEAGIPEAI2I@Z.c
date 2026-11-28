/*
 * XREFs of ?GetModuleMapped@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@_NPEAGIPEAI2I@Z @ 0x1804AF214
 * Callers:
 *     ?GetAttributesOf@CControlPanelFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1804AE9B0 (-GetAttributesOf@CControlPanelFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?GetExecName@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@_NPEAGI@Z @ 0x1804AF018 (-GetExecName@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@_NPEAGI@Z.c)
 *     ?GetUIObjectOf@CControlPanelFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1804AF6A0 (-GetUIObjectOf@CControlPanelFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAP.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?GetModule@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@PEAGI@Z @ 0x1804AF1B8 (-GetModule@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@PEAGI@Z.c)
 *     ?_IsWowCPL@CControlPanelFolder@@CA_NPEFBU_IDCONTROL@@@Z @ 0x1804B1A44 (-_IsWowCPL@CControlPanelFolder@@CA_NPEFBU_IDCONTROL@@@Z.c)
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
  int v11; // ecx
  signed int v12; // esi
  wchar_t **v13; // r15
  bool v14; // sf
  __int64 v15; // rcx
  __int64 v16; // rsi
  WCHAR Buffer[264]; // [rsp+30h] [rbp-468h] BYREF
  WCHAR pszPathOut[264]; // [rsp+240h] [rbp-258h] BYREF

  Module = CControlPanelFolder::GetModule(a1, a3);
  if ( Module < 0 )
    return (unsigned int)Module;
  Module = 1;
  FileNameW = PathFindFileNameW(a3);
  v11 = *((_DWORD *)a1 + 1);
  if ( v11 > 0 || !FileNameW )
    goto LABEL_9;
  v12 = 0;
  v13 = &off_18070BCC0;
  while ( v11 != *((_DWORD *)v13 + 2) )
  {
LABEL_8:
    ++v12;
    v13 += 5;
    if ( (unsigned int)v12 >= 0x11 )
      goto LABEL_9;
  }
  if ( lstrcmpiW(FileNameW, *v13) )
  {
    v11 = *((_DWORD *)a1 + 1);
    goto LABEL_8;
  }
  v15 = v12;
  if ( a5 )
    *a5 = *((_DWORD *)&off_18070BCC0 + 10 * v12 + 6);
  v16 = 5LL * v12;
  Module = StringCchCopyW(
             (char *)FileNameW,
             260 - (unsigned int)(FileNameW - a3),
             (char *)(&off_18070BCC0)[5 * v15 + 1]);
  if ( Module >= 0 && a6 )
    Module = StringCchCopyW((char *)a6, a7, (char *)(&off_18070BCC0)[v16 + 2]);
  v14 = Module < 0;
  if ( Module )
  {
LABEL_9:
    if ( a5 )
      *a5 = *((_DWORD *)a1 + 1);
    if ( a6 )
      *a6 = 0;
    v14 = Module < 0;
  }
  if ( !v14 && !PathFileExistsW(a3) )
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
  return (unsigned int)Module;
}
