/*
 * XREFs of ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z @ 0x1800C5430
 * Callers:
 *     ?LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x1800053F8 (-LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIconOve.c)
 *     ?_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z @ 0x180025D70 (-_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z.c)
 *     ?_IsHandlerAvailable@CExplorerCommandStateOverIContextMenu@@AEAAJPEAUIShellItemArray@@PEA_N@Z @ 0x180069490 (-_IsHandlerAvailable@CExplorerCommandStateOverIContextMenu@@AEAAJPEAUIShellItemArray@@PEA_N@Z.c)
 *     ?_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV?$CDSA@I@@H@Z @ 0x180078588 (-_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV-$CDSA@I@@H@Z.c)
 *     Printer_AddPrinterPropPages @ 0x18026F8F0 (Printer_AddPrinterPropPages.c)
 *     ?_AddVerbs@CFindExtensionsMenu@@AEAAIPEAUHKEY__@@PEAU_QCMINFO@@@Z @ 0x18038D8E0 (-_AddVerbs@CFindExtensionsMenu@@AEAAIPEAUHKEY__@@PEAU_QCMINFO@@@Z.c)
 *     SHOpenPropSheetW @ 0x18039A0C0 (SHOpenPropSheetW.c)
 *     ?DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z @ 0x180577A00 (-DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z.c)
 * Callees:
 *     ?_ContainsInvokeVerbs@@YA_NPEBGQEAHQEBQEBGI@Z @ 0x180004E54 (-_ContainsInvokeVerbs@@YA_NPEBGQEAHQEBQEBGI@Z.c)
 *     ?DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z @ 0x18006BEB8 (-DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z.c)
 *     SHRestricted @ 0x1800AA6C0 (SHRestricted.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800D6D80 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memmove_0 @ 0x1801690C4 (memmove_0.c)
 *     ?_IsMenuHandlerOptIn@@YA_NPEBG@Z @ 0x1801DBD6A (-_IsMenuHandlerOptIn@@YA_NPEBG@Z.c)
 *     ?SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z @ 0x1802B67BC (-SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z.c)
 *     ?_IsMenuHandlerDefault@@YA_NPEBG@Z @ 0x180643B64 (-_IsMenuHandlerDefault@@YA_NPEBG@Z.c)
 *     ?_IsMenuHandlerRegisteredForNativeCpu@@YA_NPEBG@Z @ 0x180643BC8 (-_IsMenuHandlerRegisteredForNativeCpu@@YA_NPEBG@Z.c)
 *     ?_IsMenuHandlerRegisteredForNonWoWArchitecture@@YA_NPEBG@Z @ 0x180643E6C (-_IsMenuHandlerRegisteredForNonWoWArchitecture@@YA_NPEBG@Z.c)
 */

LSTATUS __fastcall _AddItemsFromKey(
        __int64 a1,
        HKEY a2,
        const WCHAR *a3,
        const WCHAR *a4,
        char a5,
        int *a6,
        unsigned __int16 **a7,
        unsigned int a8,
        HDSA hdsa)
{
  struct _DSA *v9; // rdi
  const WCHAR *v11; // r14
  LSTATUS result; // eax
  DWORD v13; // ebx
  unsigned int v14; // esi
  char v15; // r12
  char IsMenuHandlerOptIn; // bl
  __int64 v17; // rax
  int v18; // edx
  int v19; // r14d
  int v20; // eax
  _OWORD *v21; // rcx
  int v22; // edx
  unsigned int v23; // ecx
  signed int v24; // edi
  unsigned int v25; // ecx
  void *v26; // rsi
  unsigned __int64 v27; // rbx
  HANDLE ProcessHeap; // rcx
  unsigned __int128 v29; // rax
  LPVOID v30; // rax
  int v31; // ecx
  unsigned int v32; // eax
  unsigned int v33; // edi
  unsigned int v34; // eax
  DWORD v35; // [rsp+30h] [rbp-D0h]
  DWORD pcbData; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-B8h] BYREF
  HKEY hkey; // [rsp+50h] [rbp-B0h] BYREF
  RESTRICTIONS pvData; // [rsp+58h] [rbp-A8h] BYREF
  int v41; // [rsp+5Ch] [rbp-A4h]
  HKEY v42; // [rsp+60h] [rbp-A0h] BYREF
  struct _DSA *v43; // [rsp+68h] [rbp-98h]
  HKEY phkResult; // [rsp+70h] [rbp-90h] BYREF
  HKEY v45; // [rsp+78h] [rbp-88h]
  unsigned __int16 **v46; // [rsp+80h] [rbp-80h]
  int *v47; // [rsp+88h] [rbp-78h]
  struct _GUID Src; // [rsp+90h] [rbp-70h] BYREF
  GUID v49; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR Name[64]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int16 v51[40]; // [rsp+130h] [rbp+30h] BYREF

  v9 = hdsa;
  v47 = a6;
  v11 = a4;
  v46 = a7;
  v45 = a2;
  v43 = hdsa;
  result = RegOpenKeyExW(a2, a3, 0, 0x20019u, &hKey);
  if ( !result )
  {
    v41 = *(_DWORD *)a1;
    v49 = GUID_NULL;
    if ( (a5 & 2) != 0 && (int)SHRegGetStringEx(hKey, 0LL, 0LL, 2, v51, 0x27u) >= 0 )
      GUIDFromStringW(v51, &v49);
    v13 = 0;
    v35 = 0;
    if ( !RegEnumKeyW(hKey, 0, Name, 0x40u) )
    {
      v14 = a8;
      while ( RegOpenKeyExW(hKey, Name, 0, 0x20019u, &hkey) )
      {
LABEL_74:
        v35 = ++v13;
        if ( RegEnumKeyW(hKey, v13, Name, 0x40u) )
          return RegCloseKey(hKey);
      }
      pcbData = 4;
      if ( !SHGetValueW(hkey, 0LL, L"SuppressionPolicy", 0LL, &pvData, &pcbData) && SHRestricted(pvData) )
      {
LABEL_73:
        RegCloseKey(hkey);
        v9 = v43;
        v14 = a8;
        goto LABEL_74;
      }
      v15 = 0;
      if ( !RegOpenKeyExW(hkey, L"CoCreateCLSIDOOP", 0, 1u, &phkResult) )
      {
        RegCloseKey(phkResult);
        v15 = 1;
      }
      if ( (unsigned int)GUIDFromStringW(Name, &Src)
        || (pcbData = 128, IsMenuHandlerOptIn = 0, !RegQueryValueW(hkey, 0LL, Name, (PLONG)&pcbData))
        && (unsigned int)GUIDFromStringW(Name, &Src) )
      {
        if ( v11 && !RegOpenKeyExW(v45, v11, 0, 1u, &v42) )
        {
          if ( SHRegValueExists(v42, Name, 0LL) )
          {
            RegCloseKey(v42);
LABEL_30:
            IsMenuHandlerOptIn = 0;
            goto LABEL_31;
          }
          RegCloseKey(v42);
        }
        if ( (!v14 || (IsMenuHandlerOptIn = _ContainsInvokeVerbs(Name, v47, (LPCWSTR *)v46, v14)) != 0)
          && ((a5 & 1) == 0 || (IsMenuHandlerOptIn = _IsMenuHandlerOptIn(Name)) != 0) )
        {
          if ( ((a5 & 8) == 0 || !_IsMenuHandlerRegisteredForNonWoWArchitecture(Name) && !v15)
            && ((a5 & 4) == 0 || !_IsMenuHandlerRegisteredForNativeCpu(Name) && !v15) )
          {
            goto LABEL_34;
          }
          goto LABEL_30;
        }
      }
LABEL_31:
      if ( (a5 & 0x10) != 0 )
        IsMenuHandlerOptIn = _IsMenuHandlerDefault(Name);
      if ( !IsMenuHandlerOptIn )
        goto LABEL_72;
LABEL_34:
      v17 = *(_QWORD *)&Src.Data1 - *(_QWORD *)&v49.Data1;
      if ( *(_QWORD *)&Src.Data1 == *(_QWORD *)&v49.Data1 )
        v17 = *(_QWORD *)Src.Data4 - *(_QWORD *)v49.Data4;
      v18 = *(_DWORD *)a1;
      v19 = 0x7FFFFFFF;
      if ( !v17 )
        v19 = v41;
      v20 = 0;
      if ( v18 > 0 )
      {
        do
        {
          v21 = 0LL;
          if ( v20 >= 0 && v20 < v18 )
            v21 = (_OWORD *)(*(_QWORD *)(a1 + 8) + (unsigned int)(*(_DWORD *)(a1 + 20) * v20));
          if ( *(_OWORD *)&Src == *v21 )
            goto LABEL_71;
        }
        while ( ++v20 < v18 );
      }
      if ( v19 >= 0 )
      {
        if ( v19 > v18 )
          v19 = *(_DWORD *)a1;
        v22 = v18 + 1;
        if ( v22 >= 0 )
        {
          v23 = *(_DWORD *)(a1 + 16);
          if ( v22 > v23 )
          {
            v24 = v23 + *(_DWORD *)(a1 + 24);
            if ( v22 > (unsigned int)v24 )
              v24 = v22;
            if ( v24 <= 0 )
              goto LABEL_71;
            v25 = *(_DWORD *)(a1 + 20);
            if ( v24 >= 0x7FFFFFFF / v25 )
              goto LABEL_71;
            v26 = *(void **)(a1 + 8);
            v27 = v25;
            ProcessHeap = GetProcessHeap();
            v29 = v27 * (unsigned __int128)(unsigned __int64)v24;
            if ( is_mul_ok(v27, v24)
              && (!v26
                ? (v30 = HeapAlloc(ProcessHeap, DWORD2(v29), v27 * v24))
                : (v30 = HeapReAlloc(ProcessHeap, DWORD2(v29), v26, v27 * v24)),
                  v30) )
            {
              *(_QWORD *)(a1 + 8) = v30;
              v31 = 1;
              v32 = *(_DWORD *)(a1 + 24);
              *(_DWORD *)(a1 + 16) = v24;
              v33 = (unsigned int)v24 >> 2;
              if ( v32 <= v33 )
                v32 = v33;
              *(_DWORD *)(a1 + 24) = v32;
            }
            else
            {
              v31 = 0;
            }
            if ( !v31 )
              goto LABEL_71;
            v9 = v43;
          }
          if ( v19 < *(_DWORD *)a1 )
            memmove_0(
              (void *)(*(_QWORD *)(a1 + 8) + (unsigned int)((v19 + 1) * *(_DWORD *)(a1 + 20))),
              (const void *)(*(_QWORD *)(a1 + 8) + (unsigned int)(v19 * *(_DWORD *)(a1 + 20))),
              (unsigned int)(*(_DWORD *)(a1 + 20) * (*(_DWORD *)a1 - v19)));
          v34 = *(_DWORD *)(a1 + 20);
          ++*(_DWORD *)a1;
          memmove_0((void *)(*(_QWORD *)(a1 + 8) + v19 * v34), &Src, v34);
          if ( v19 != -1 && v9 && *(_OWORD *)&Src != *(_OWORD *)&v49 )
          {
            if ( v15 )
              DCA_InsertItem(v9, 0x7FFFFFFF, &Src);
          }
        }
      }
LABEL_71:
      v11 = a4;
LABEL_72:
      v13 = v35;
      goto LABEL_73;
    }
    return RegCloseKey(hKey);
  }
  return result;
}
