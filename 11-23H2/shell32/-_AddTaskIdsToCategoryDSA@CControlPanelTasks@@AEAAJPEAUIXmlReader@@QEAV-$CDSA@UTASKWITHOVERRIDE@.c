/*
 * XREFs of ?_AddTaskIdsToCategoryDSA@CControlPanelTasks@@AEAAJPEAUIXmlReader@@QEAV?$CDSA@UTASKWITHOVERRIDE@@@@@Z @ 0x1805422B4
 * Callers:
 *     ?_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z @ 0x18054329C (-_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z.c)
 *     ?_LoadHomePageTasks@CControlPanelTasks@@AEAAJXZ @ 0x180543F84 (-_LoadHomePageTasks@CControlPanelTasks@@AEAAJXZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180087E28 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CPL_MoveToNextElement@@YAJPEAUIXmlReader@@PEBG@Z @ 0x1803B1AA8 (-CPL_MoveToNextElement@@YAJPEAUIXmlReader@@PEBG@Z.c)
 *     ?AppendItem@?$CDSA_Base@UTASKWITHOVERRIDE@@@@QEAAJPEBUTASKWITHOVERRIDE@@PEAH@Z @ 0x180541BB8 (-AppendItem@-$CDSA_Base@UTASKWITHOVERRIDE@@@@QEAAJPEBUTASKWITHOVERRIDE@@PEAH@Z.c)
 *     ?Search@?$CDSA_Base@UTASKWITHOVERRIDE@@@@QEBAHPEBUTASKWITHOVERRIDE@@HP6AH00_J@Z1I@Z @ 0x18054218C (-Search@-$CDSA_Base@UTASKWITHOVERRIDE@@@@QEBAHPEBUTASKWITHOVERRIDE@@HP6AH00_J@Z1I@Z.c)
 *     ?_GetElementText@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEBG@Z @ 0x180542CCC (-_GetElementText@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEBG@Z.c)
 *     ?_ReachedEndElement@CControlPanelTasks@@AEAA_NPEAUIXmlReader@@@Z @ 0x180544D98 (-_ReachedEndElement@CControlPanelTasks@@AEAA_NPEAUIXmlReader@@@Z.c)
 */

__int64 __fastcall CControlPanelTasks::_AddTaskIdsToCategoryDSA(__int64 a1, struct IXmlReader *a2, __int64 a3)
{
  int ElementText; // ebx
  unsigned int v5; // eax
  int v6; // esi
  char v7; // r12
  char v8; // r13
  CControlPanelTasks *v9; // rcx
  bool v10; // r15
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  CControlPanelTasks *v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  unsigned __int64 v17; // r9
  __int64 bIgnoreCase; // [rsp+20h] [rbp-E0h]
  LPCWCH lpString1; // [rsp+38h] [rbp-C8h] BYREF
  GUID v22; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v24; // [rsp+60h] [rbp-A0h]
  GUID v25; // [rsp+68h] [rbp-98h] BYREF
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
      v5 = _o__wtoi(lpString1);
      v6 = v5;
      if ( v5 <= 0xB )
      {
        v7 = 0;
        if ( v5 == 10 )
        {
          v6 = 5;
          v7 = 1;
        }
        v8 = 0;
        while ( 1 )
        {
          while ( 1 )
          {
            if ( v8 )
              return (unsigned int)ElementText;
            if ( (unsigned int)CPL_MoveToNextElement(a2, 0LL) )
              return (unsigned int)ElementText;
            ElementText = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(
                            a2,
                            &lpString1,
                            0LL);
            if ( ElementText < 0 )
              return (unsigned int)ElementText;
            if ( CompareStringOrdinal(lpString1, -1, L"category", -1, 1) != 2 )
              break;
            if ( CControlPanelTasks::_ReachedEndElement(v9, a2) )
            {
              v8 = 1;
            }
            else
            {
              ElementText = -2147467259;
LABEL_35:
              if ( ElementText < 0 )
                return (unsigned int)ElementText;
            }
          }
          if ( CompareStringOrdinal(lpString1, -1, L"task", -1, 1) == 2 )
          {
            v10 = ((unsigned int (__fastcall *)(struct IXmlReader *))a2->lpVtbl->IsEmptyElement)(a2) == 0;
            ElementText = ((__int64 (__fastcall *)(struct IXmlReader *, const wchar_t *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
                            a2,
                            L"idref",
                            0LL);
            if ( ElementText )
              goto LABEL_35;
            ElementText = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(
                            a2,
                            &lpString1,
                            0LL);
            if ( ElementText < 0 )
              return (unsigned int)ElementText;
            if ( !(unsigned int)GUIDFromStringW(lpString1, &v25) )
              return (unsigned int)-2147467259;
            ElementText = 0;
            if ( !v7
              || (unsigned int)CDSA_Base<TASKWITHOVERRIDE>::Search((HDSA *)(a3 + 8LL * v6), v11, v12, v13, &v25) == -1 )
            {
              v24 = 0LL;
              v22 = v25;
              *(_OWORD *)pv = 0LL;
              if ( v10 )
              {
                if ( (unsigned int)CPL_MoveToNextElement(a2, 0LL) )
                  goto LABEL_32;
                ElementText = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(
                                a2,
                                &lpString1,
                                0LL);
                if ( ElementText < 0 )
                  goto LABEL_34;
                if ( CompareStringOrdinal(lpString1, -1, L"name", -1, 1) != 2 )
                {
LABEL_32:
                  ElementText = -2147467259;
LABEL_34:
                  CoTaskMemFree(pv[0]);
                  goto LABEL_35;
                }
                ElementText = CControlPanelTasks::_GetElementText(v14, a2, &lpString1);
                if ( ElementText < 0 )
                  goto LABEL_34;
                ElementText = SHLoadIndirectString(lpString1, pszOutBuf, 0x78u, 0LL);
                if ( ElementText < 0 )
                  goto LABEL_34;
                v17 = -1LL;
                do
                  ++v17;
                while ( pszOutBuf[v17] );
                ElementText = _AllocStringWorker<CTCoAllocPolicy>(v16, v15, pszOutBuf, v17, bIgnoreCase, (char **)pv);
                if ( ElementText < 0 )
                  goto LABEL_34;
                ElementText = CPL_MoveToNextElement(a2, 0LL);
                if ( ElementText < 0 )
                  goto LABEL_34;
                ElementText = CPL_MoveToNextElement(a2, 0LL);
                if ( ElementText < 0 )
                  goto LABEL_34;
              }
              ElementText = CDSA_Base<TASKWITHOVERRIDE>::AppendItem((HDSA *)(a3 + 8LL * v6), &v22);
              if ( ElementText < 0 )
                goto LABEL_34;
            }
          }
        }
      }
    }
  }
  return (unsigned int)ElementText;
}
