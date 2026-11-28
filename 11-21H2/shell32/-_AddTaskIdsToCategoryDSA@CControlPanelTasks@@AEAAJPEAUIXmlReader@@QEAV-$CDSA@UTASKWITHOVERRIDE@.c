/*
 * XREFs of ?_AddTaskIdsToCategoryDSA@CControlPanelTasks@@AEAAJPEAUIXmlReader@@QEAV?$CDSA@UTASKWITHOVERRIDE@@@@@Z @ 0x1800FECC0
 * Callers:
 *     ?_LoadCategoryTasks@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBGQEAV?$CDSA@UTASKWITHOVERRIDE@@@@H@Z @ 0x1800FE404 (-_LoadCategoryTasks@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBGQEAV-$CDSA@UTASKWITHOVERRIDE@@@.c)
 *     ?_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z @ 0x1800FF0D0 (-_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18009FAA0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     DSA_InsertItem @ 0x1800A06A0 (DSA_InsertItem.c)
 *     ?CPL_MoveToNextElement@@YAJPEAUIXmlReader@@PEBG@Z @ 0x1800FDF44 (-CPL_MoveToNextElement@@YAJPEAUIXmlReader@@PEBG@Z.c)
 *     ?_GetElementText@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEBG@Z @ 0x180104E0C (-_GetElementText@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEBG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Search@?$CDSA_Base@UTASKWITHOVERRIDE@@@@QEBAHPEBUTASKWITHOVERRIDE@@HP6AH00_J@Z1I@Z @ 0x1804BFBA0 (-Search@-$CDSA_Base@UTASKWITHOVERRIDE@@@@QEBAHPEBUTASKWITHOVERRIDE@@HP6AH00_J@Z1I@Z.c)
 */

__int64 __fastcall CControlPanelTasks::_AddTaskIdsToCategoryDSA(__int64 a1, struct IXmlReader *a2, __int64 a3)
{
  int ElementText; // ebx
  unsigned int v6; // eax
  char v7; // r14
  char v8; // r15
  __int64 v9; // r12
  int v10; // eax
  int v11; // ecx
  int v12; // eax
  bool v13; // si
  int v14; // edx
  int v15; // r8d
  int v16; // r9d
  CControlPanelTasks *v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  unsigned __int64 v20; // r9
  __int64 bIgnoreCase; // [rsp+20h] [rbp-E0h]
  LPCWCH lpString1; // [rsp+30h] [rbp-D0h] BYREF
  __int128 pitem; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID pv[2]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v26; // [rsp+58h] [rbp-A8h]
  int v27; // [rsp+60h] [rbp-A0h] BYREF
  int v28; // [rsp+64h] [rbp-9Ch] BYREF
  __int128 v29; // [rsp+68h] [rbp-98h] BYREF
  WCHAR pszOutBuf[120]; // [rsp+80h] [rbp-80h] BYREF

  ElementText = ((__int64 (__fastcall *)(struct IXmlReader *, const WCHAR *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
                  a2,
                  L"id",
                  0LL);
  if ( !ElementText )
  {
    ElementText = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(
                    a2,
                    &lpString1,
                    0LL);
    if ( ElementText >= 0 )
    {
      v6 = _o__wtoi(lpString1);
      if ( v6 <= 0xB )
      {
        v7 = 0;
        if ( v6 == 10 )
        {
          v6 = 5;
          v7 = 1;
        }
        v8 = 0;
        v9 = (int)v6;
        while ( 1 )
        {
          while ( 1 )
          {
            while ( 1 )
            {
              if ( v8 )
                return (unsigned int)ElementText;
              v10 = 0;
              v11 = 0;
              v27 = 0;
              while ( v10 != 1 )
              {
                if ( v10 == 15 )
                  goto LABEL_14;
                v12 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->Read)(a2, &v27);
                v11 = v12;
                if ( v12 < 0 )
                  return (unsigned int)ElementText;
                if ( v12 )
                {
LABEL_14:
                  if ( v11 )
                    return (unsigned int)ElementText;
                  break;
                }
                v10 = v27;
              }
              ElementText = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(
                              a2,
                              &lpString1,
                              0LL);
              if ( ElementText < 0 )
                return (unsigned int)ElementText;
              if ( CompareStringOrdinal(lpString1, -1, L"category", -1, 1) != 2 )
                break;
              if ( ((int (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->GetNodeType)(a2, &v28) < 0 || v28 != 15 )
              {
                ElementText = -2147467259;
                goto LABEL_39;
              }
              v8 = 1;
            }
            if ( CompareStringOrdinal(lpString1, -1, L"task", -1, 1) == 2 )
            {
              v13 = ((unsigned int (__fastcall *)(struct IXmlReader *))a2->lpVtbl->IsEmptyElement)(a2) == 0;
              ElementText = ((__int64 (__fastcall *)(struct IXmlReader *, const wchar_t *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
                              a2,
                              L"idref",
                              0LL);
              if ( ElementText )
                goto LABEL_39;
              ElementText = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(
                              a2,
                              &lpString1,
                              0LL);
              if ( ElementText < 0 )
                return (unsigned int)ElementText;
              if ( !(unsigned int)GUIDFromStringW(lpString1, &v29) )
                return (unsigned int)-2147467259;
              ElementText = 0;
              if ( !v7
                || (unsigned int)CDSA_Base<TASKWITHOVERRIDE>::Search(
                                   (int)a3 + 8 * (int)v9,
                                   v14,
                                   v15,
                                   v16,
                                   (__int64)&v29) == -1 )
              {
                break;
              }
            }
          }
          v26 = 0LL;
          pitem = v29;
          *(_OWORD *)pv = 0LL;
          if ( !v13 )
            goto LABEL_23;
          if ( (unsigned int)CPL_MoveToNextElement(a2, 0LL) )
            break;
          ElementText = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(
                          a2,
                          &lpString1,
                          0LL);
          if ( ElementText < 0 )
          {
LABEL_38:
            CoTaskMemFree(pv[0]);
LABEL_39:
            if ( ElementText < 0 )
              return (unsigned int)ElementText;
          }
          else
          {
            if ( CompareStringOrdinal(lpString1, -1, L"name", -1, 1) != 2 )
              break;
            ElementText = CControlPanelTasks::_GetElementText(v17, a2, &lpString1);
            if ( ElementText < 0 )
              goto LABEL_38;
            ElementText = SHLoadIndirectString(lpString1, pszOutBuf, 0x78u, 0LL);
            if ( ElementText < 0 )
              goto LABEL_38;
            v20 = -1LL;
            do
              ++v20;
            while ( pszOutBuf[v20] );
            ElementText = _AllocStringWorker<CTCoAllocPolicy>(v19, v18, pszOutBuf, v20, bIgnoreCase, (char **)pv);
            if ( ElementText < 0 )
              goto LABEL_38;
            ElementText = CPL_MoveToNextElement(a2, 0LL);
            if ( ElementText < 0 )
              goto LABEL_38;
            ElementText = CPL_MoveToNextElement(a2, 0LL);
            if ( ElementText < 0 )
              goto LABEL_38;
LABEL_23:
            if ( DSA_InsertItem(*(HDSA *)(a3 + 8 * v9), 0x7FFFFFFF, &pitem) == -1 )
            {
              ElementText = -2147024882;
              goto LABEL_38;
            }
            ElementText = 0;
          }
        }
        ElementText = -2147467259;
        goto LABEL_38;
      }
    }
  }
  return (unsigned int)ElementText;
}
