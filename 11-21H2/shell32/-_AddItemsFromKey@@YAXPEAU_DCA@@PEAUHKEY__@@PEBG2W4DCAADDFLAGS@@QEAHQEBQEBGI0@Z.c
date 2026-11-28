/*
 * XREFs of ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z @ 0x180088DB0
 * Callers:
 *     ?LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x18001D7C0 (-LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIconOve.c)
 *     ?_IsHandlerAvailable@CExplorerCommandStateOverIContextMenu@@AEAAJPEAUIShellItemArray@@PEA_N@Z @ 0x1800383B0 (-_IsHandlerAvailable@CExplorerCommandStateOverIContextMenu@@AEAAJPEAUIShellItemArray@@PEA_N@Z.c)
 *     ?_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV?$CDSA@I@@H@Z @ 0x18009FFCC (-_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV-$CDSA@I@@H@Z.c)
 *     Printer_AddPrinterPropPages @ 0x18020E5B0 (Printer_AddPrinterPropPages.c)
 *     ?_AddVerbs@CFindExtensionsMenu@@AEAAIPEAUHKEY__@@PEAU_QCMINFO@@@Z @ 0x18031881C (-_AddVerbs@CFindExtensionsMenu@@AEAAIPEAUHKEY__@@PEAU_QCMINFO@@@Z.c)
 *     SHOpenPropSheetW @ 0x180323C40 (SHOpenPropSheetW.c)
 *     ?_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z @ 0x1804B80E8 (-_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z.c)
 *     ?DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z @ 0x1804DF1E4 (-DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z.c)
 * Callees:
 *     ?SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z @ 0x180015AD0 (-SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z.c)
 *     ?_ContainsInvokeVerbs@@YA_NPEBGQEAHQEBQEBGI@Z @ 0x180033B10 (-_ContainsInvokeVerbs@@YA_NPEBGQEAHQEBQEBGI@Z.c)
 *     ?DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z @ 0x18003CC8C (-DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z.c)
 *     SHRestricted @ 0x1800C5270 (SHRestricted.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800DC44C (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memmove_0 @ 0x180134717 (memmove_0.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_OutOfProcIContextMenu@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802790F0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_OutOfProcIContextMenu@@@details@wil@@QEAA.c)
 *     ?_IsMenuHandlerOptIn@@YA_NPEBG@Z @ 0x180594DF4 (-_IsMenuHandlerOptIn@@YA_NPEBG@Z.c)
 *     ?_IsMenuHandlerRegisteredForNativeCpu@@YA_NPEBG@Z @ 0x180594EA8 (-_IsMenuHandlerRegisteredForNativeCpu@@YA_NPEBG@Z.c)
 *     ?_IsMenuHandlerRegisteredForNonWoWArchitecture@@YA_NPEBG@Z @ 0x18059512C (-_IsMenuHandlerRegisteredForNonWoWArchitecture@@YA_NPEBG@Z.c)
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
  struct _DSA *v9; // rsi
  const WCHAR *v11; // rdi
  LSTATUS result; // eax
  DWORD v13; // r15d
  unsigned int v14; // ebx
  __int64 v15; // rdx
  char v16; // r13
  __int64 v17; // rax
  int v18; // r8d
  int v19; // r15d
  int v20; // ecx
  _QWORD *v21; // rdx
  __int64 v22; // rax
  int v23; // r8d
  unsigned int v24; // ecx
  int v25; // eax
  __int64 v26; // rax
  int v27; // edi
  unsigned int v28; // ecx
  unsigned int v29; // eax
  void *v30; // rsi
  unsigned __int64 v31; // rbx
  HANDLE ProcessHeap; // rcx
  unsigned __int128 v33; // rax
  LPVOID v34; // rax
  int v35; // ecx
  unsigned int v36; // eax
  unsigned int v37; // edi
  DWORD v39; // [rsp+30h] [rbp-D0h]
  DWORD pcbData; // [rsp+34h] [rbp-CCh] BYREF
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  HKEY hkey; // [rsp+40h] [rbp-C0h] BYREF
  RESTRICTIONS pvData; // [rsp+48h] [rbp-B8h] BYREF
  int v44; // [rsp+4Ch] [rbp-B4h]
  HKEY v45; // [rsp+50h] [rbp-B0h] BYREF
  struct _DSA *v46; // [rsp+58h] [rbp-A8h]
  HKEY phkResult; // [rsp+60h] [rbp-A0h] BYREF
  HKEY v48; // [rsp+68h] [rbp-98h]
  unsigned __int16 **v49; // [rsp+70h] [rbp-90h]
  int *v50; // [rsp+78h] [rbp-88h]
  const WCHAR *v51; // [rsp+80h] [rbp-80h]
  struct _GUID Src; // [rsp+88h] [rbp-78h] BYREF
  GUID v53; // [rsp+98h] [rbp-68h] BYREF
  WCHAR Name[64]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int16 v55[40]; // [rsp+130h] [rbp+30h] BYREF

  v9 = hdsa;
  v50 = a6;
  v11 = a4;
  v49 = a7;
  v51 = a4;
  v48 = a2;
  v46 = hdsa;
  result = RegOpenKeyExW(a2, a3, 0, 0x20019u, &hKey);
  if ( !result )
  {
    v44 = *(_DWORD *)a1;
    v53 = GUID_NULL;
    if ( (a5 & 2) != 0 && (int)SHRegGetStringEx(hKey, 0LL, 0LL, 2, v55, 0x27u) >= 0 )
      GUIDFromStringW(v55, &v53);
    v13 = 0;
    v39 = 0;
    if ( !RegEnumKeyW(hKey, 0, Name, 0x40u) )
    {
      v14 = a8;
      while ( RegOpenKeyExW(hKey, Name, 0, 0x20019u, &hkey) )
      {
LABEL_45:
        v39 = ++v13;
        if ( RegEnumKeyW(hKey, v13, Name, 0x40u) )
          return RegCloseKey(hKey);
      }
      pcbData = 4;
      if ( !SHGetValueW(hkey, 0LL, L"SuppressionPolicy", 0LL, &pvData, &pcbData) && SHRestricted(pvData)
        || ((LOBYTE(v15) = 1,
             wil::details::FeatureImpl<__WilFeatureTraits_Feature_OutOfProcIContextMenu>::ReportUsage(
               &`wil::Feature<__WilFeatureTraits_Feature_OutOfProcIContextMenu>::GetImpl'::`2'::impl,
               v15),
             !RegOpenKeyExW(hkey, L"CoCreateCLSIDOOP", 0, 1u, &phkResult))
          ? (RegCloseKey(phkResult), v16 = 1)
          : (v16 = 0),
            !(unsigned int)GUIDFromStringW(Name, &Src)
         && ((pcbData = 128, RegQueryValueW(hkey, 0LL, Name, (PLONG)&pcbData))
          || !(unsigned int)GUIDFromStringW(Name, &Src))) )
      {
LABEL_44:
        RegCloseKey(hkey);
        v14 = a8;
        v11 = v51;
        v9 = v46;
        goto LABEL_45;
      }
      if ( v11 && !RegOpenKeyExW(v48, v11, 0, 1u, &v45) )
      {
        if ( SHRegValueExists(v45, Name, 0LL) )
        {
          RegCloseKey(v45);
          goto LABEL_44;
        }
        RegCloseKey(v45);
      }
      if ( v14 && !_ContainsInvokeVerbs(Name, v50, (LPCWSTR *)v49, v14)
        || (a5 & 1) != 0 && !_IsMenuHandlerOptIn(Name)
        || (a5 & 8) != 0 && (_IsMenuHandlerRegisteredForNonWoWArchitecture(Name) || v16)
        || (a5 & 4) != 0 && (_IsMenuHandlerRegisteredForNativeCpu(Name) || v16) )
      {
        goto LABEL_44;
      }
      v17 = *(_QWORD *)&Src.Data1 - *(_QWORD *)&v53.Data1;
      if ( *(_QWORD *)&Src.Data1 == *(_QWORD *)&v53.Data1 )
        v17 = *(_QWORD *)Src.Data4 - *(_QWORD *)v53.Data4;
      v18 = *(_DWORD *)a1;
      v19 = 0x7FFFFFFF;
      if ( !v17 )
        v19 = v44;
      v20 = 0;
      if ( v18 > 0 )
      {
        do
        {
          v21 = 0LL;
          if ( v20 >= 0 && v20 < v18 )
            v21 = (_QWORD *)(*(_QWORD *)(a1 + 8) + (unsigned int)(v20 * *(_DWORD *)(a1 + 20)));
          v22 = *(_QWORD *)&Src.Data1 - *v21;
          if ( *(_QWORD *)&Src.Data1 == *v21 )
            v22 = *(_QWORD *)Src.Data4 - v21[1];
          if ( !v22 )
            goto LABEL_43;
        }
        while ( ++v20 < v18 );
      }
      if ( v19 >= 0 )
      {
        if ( v19 > v18 )
          v19 = *(_DWORD *)a1;
        v23 = v18 + 1;
        if ( v23 >= 0 )
        {
          v24 = *(_DWORD *)(a1 + 16);
          if ( v23 > v24 )
          {
            v27 = v24 + *(_DWORD *)(a1 + 24);
            if ( v23 > (unsigned int)v27 )
              v27 = v23;
            if ( v27 <= 0 )
              goto LABEL_43;
            v28 = *(_DWORD *)(a1 + 20);
            v29 = v28 == 16 ? 0x7FFFFFF : 0x7FFFFFFF / v28;
            if ( v27 >= v29 )
              goto LABEL_43;
            v30 = *(void **)(a1 + 8);
            v31 = *(unsigned int *)(a1 + 20);
            ProcessHeap = GetProcessHeap();
            v33 = v31 * (unsigned __int128)(unsigned __int64)v27;
            if ( is_mul_ok(v31, v27)
              && (!v30
                ? (v34 = HeapAlloc(ProcessHeap, DWORD2(v33), v31 * v27))
                : (v34 = HeapReAlloc(ProcessHeap, DWORD2(v33), v30, v31 * v27)),
                  v34) )
            {
              *(_QWORD *)(a1 + 8) = v34;
              v35 = 1;
              v36 = *(_DWORD *)(a1 + 24);
              *(_DWORD *)(a1 + 16) = v27;
              v37 = (unsigned int)v27 >> 2;
              if ( v36 <= v37 )
                v36 = v37;
              *(_DWORD *)(a1 + 24) = v36;
            }
            else
            {
              v35 = 0;
            }
            if ( !v35 )
              goto LABEL_43;
            v9 = v46;
          }
          v25 = *(_DWORD *)a1;
          if ( v19 < *(_DWORD *)a1 )
          {
            memmove_0(
              (void *)(*(_QWORD *)(a1 + 8) + (unsigned int)((v19 + 1) * *(_DWORD *)(a1 + 20))),
              (const void *)(*(_QWORD *)(a1 + 8) + (unsigned int)(v19 * *(_DWORD *)(a1 + 20))),
              (unsigned int)(*(_DWORD *)(a1 + 20) * (v25 - v19)));
            v25 = *(_DWORD *)a1;
          }
          *(_DWORD *)a1 = v25 + 1;
          memmove_0(
            (void *)(*(_QWORD *)(a1 + 8) + (unsigned int)(v19 * *(_DWORD *)(a1 + 20))),
            &Src,
            *(unsigned int *)(a1 + 20));
          if ( v19 != -1 && v9 )
          {
            v26 = *(_QWORD *)&Src.Data1 - *(_QWORD *)&v53.Data1;
            if ( *(_QWORD *)&Src.Data1 == *(_QWORD *)&v53.Data1 )
              v26 = *(_QWORD *)Src.Data4 - *(_QWORD *)v53.Data4;
            if ( v26 )
            {
              if ( v16 )
                DCA_InsertItem(v9, 0x7FFFFFFF, &Src);
            }
          }
        }
      }
LABEL_43:
      v13 = v39;
      goto LABEL_44;
    }
    return RegCloseKey(hKey);
  }
  return result;
}
