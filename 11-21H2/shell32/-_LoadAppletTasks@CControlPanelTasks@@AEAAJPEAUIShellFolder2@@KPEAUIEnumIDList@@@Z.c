/*
 * XREFs of ?_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z @ 0x1800FAEE0
 * Callers:
 *     ?EnsureLoaded@CControlPanelTasks@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@K@Z @ 0x1800FAC54 (-EnsureLoaded@CControlPanelTasks@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@K@Z.c)
 *     ?AddTasksFromSlowApplets@CControlPanelTasks@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@@Z @ 0x1804BF810 (-AddTasksFromSlowApplets@CControlPanelTasks@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@@Z.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x18006F548 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     DSA_Create @ 0x1800863F4 (DSA_Create.c)
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     DSA_DestroyCallback @ 0x18009DFA8 (DSA_DestroyCallback.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x1800D8864 (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 *     ?CPL_EnumObjects@@YAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z @ 0x1800F969C (-CPL_EnumObjects@@YAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z.c)
 *     ?AppendStrippedId@CTaskXmlFile@@QEAAJPEBG@Z @ 0x1800FB294 (-AppendStrippedId@CTaskXmlFile@@QEAAJPEBG@Z.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x1800FB384 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 *     ?CPL_LoadXMLFromResource@@YAJPEAUHINSTANCE__@@IPEAPEAUIXmlReader@@@Z @ 0x1800FC694 (-CPL_LoadXMLFromResource@@YAJPEAUHINSTANCE__@@IPEAPEAUIXmlReader@@@Z.c)
 *     ?AppendItem@?$CDSA_Base@VCTaskXmlFile@@@@QEAAJPEBVCTaskXmlFile@@PEAH@Z @ 0x1800FC834 (-AppendItem@-$CDSA_Base@VCTaskXmlFile@@@@QEAAJPEBVCTaskXmlFile@@PEAH@Z.c)
 *     ?_LoadTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAV?$CDPACoTaskMem@G@@@Z @ 0x1800FE030 (-_LoadTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAV-$CDPACoTaskMem@G@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Search@?$CDSA_Base@VCTaskXmlFile@@@@QEBAHPEBVCTaskXmlFile@@HP6AH00_J@Z1I@Z @ 0x1804BFC04 (-Search@-$CDSA_Base@VCTaskXmlFile@@@@QEBAHPEBVCTaskXmlFile@@HP6AH00_J@Z1I@Z.c)
 *     ?_LoadXMLFromExternalFile@CControlPanelTasks@@CAJPEBGPEAPEAUIXmlReader@@@Z @ 0x1804BFEEC (-_LoadXMLFromExternalFile@CControlPanelTasks@@CAJPEBGPEAPEAUIXmlReader@@@Z.c)
 *     ?_LoadXMLFromExternalResource@CControlPanelTasks@@CAJPEBGPEAPEAUIXmlReader@@@Z @ 0x1804BFF74 (-_LoadXMLFromExternalResource@CControlPanelTasks@@CAJPEBGPEAPEAUIXmlReader@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CControlPanelTasks::_LoadAppletTasks(
        CControlPanelTasks *this,
        IShellFolder *a2,
        unsigned int a3,
        struct IEnumIDList *a4)
{
  struct _DSA *v6; // rbx
  int appended; // edi
  int v8; // eax
  const unsigned __int16 *v9; // rsi
  int v10; // r14d
  int v11; // edx
  int v12; // r8d
  int v13; // r9d
  CTaskXmlFile *v14; // rcx
  int v15; // r15d
  int i; // esi
  const unsigned __int16 *v17; // rax
  const unsigned __int16 *v18; // r14
  int v19; // eax
  int v21; // eax
  int v22; // eax
  struct _DPA *v23; // rcx
  CTaskXmlFile *ItemPtr; // rax
  struct _DSA *v25; // [rsp+30h] [rbp-D0h] BYREF
  struct IEnumIDList *v26; // [rsp+38h] [rbp-C8h] BYREF
  struct IXmlReader *v27; // [rsp+40h] [rbp-C0h] BYREF
  IShellFolder *psf; // [rsp+48h] [rbp-B8h] BYREF
  struct _ITEMIDLIST_RELATIVE *v29; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-A8h] BYREF
  VARIANT varIn; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v32[272]; // [rsp+80h] [rbp-80h] BYREF
  HDPA v33[2]; // [rsp+2A0h] [rbp+1A0h] BYREF
  _WORD v34[272]; // [rsp+2B0h] [rbp+1B0h] BYREF
  HDPA v35[2]; // [rsp+4D0h] [rbp+3D0h] BYREF
  WCHAR pszBuf[272]; // [rsp+4E0h] [rbp+3E0h] BYREF

  psf = a2;
  v26 = a4;
  v6 = DSA_Create(552, 3);
  v25 = v6;
  if ( v6 )
  {
    v35[0] = 0LL;
    v34[0] = 0;
    if ( CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(v35, 20) )
    {
      appended = CDSA_Base<CTaskXmlFile>::AppendItem(&v25, v34);
      if ( appended >= 0 )
      {
        if ( psf && v26 )
        {
          ((void (*)(void))psf->lpVtbl->AddRef)();
          ((void (__fastcall *)(struct IEnumIDList *))v26->lpVtbl->AddRef)(v26);
          v8 = ((__int64 (__fastcall *)(struct IEnumIDList *))v26->lpVtbl->Reset)(v26);
        }
        else
        {
          v8 = CPL_EnumObjects(a3, (LPVOID *)&psf, &v26);
        }
        appended = v8;
        if ( !v8 )
        {
          while ( 1 )
          {
            if ( ((unsigned int (__fastcall *)(struct IEnumIDList *, __int64, struct _ITEMIDLIST_RELATIVE **, struct IXmlReader **))v26->lpVtbl->Next)(
                   v26,
                   1LL,
                   &v29,
                   &v27) )
            {
              ((void (__fastcall *)(struct IEnumIDList *))v26->lpVtbl->Release)(v26);
              ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
              goto LABEL_24;
            }
            if ( (int)DisplayNameOfAsString(psf, v29, 0x8001u, (unsigned __int16 **)&pv) >= 0 )
              break;
LABEL_22:
            CoTaskMemFree(v29);
          }
          v9 = (const unsigned __int16 *)pv;
          if ( pv && *(_WORD *)pv == 58 && *((_WORD *)pv + 1) == 58 )
            v9 = (const unsigned __int16 *)((char *)pv + 4);
          pszBuf[0] = 0;
          memset(&varIn, 0, sizeof(varIn));
          if ( ((int (__fastcall *)(IShellFolder *, struct _ITEMIDLIST_RELATIVE *, const struct _tagpropertykey *, VARIANT *))psf->lpVtbl[1].EnumObjects)(
                 psf,
                 v29,
                 &PKEY_Software_TasksFileUrl,
                 &varIn) >= 0 )
          {
            v10 = VariantToString(&varIn, pszBuf, 0x10Eu);
            if ( !v10 )
              v10 = varIn.vt == 0;
            VariantClear(&varIn);
            if ( v10 >= 0 )
            {
              if ( CompareStringW(0x7Fu, 1u, pszBuf, -1, L"Internal", -1) == 2 )
              {
                v14 = (CTaskXmlFile *)v34;
LABEL_20:
                CTaskXmlFile::AppendStrippedId(v14, v9);
                goto LABEL_21;
              }
              if ( pszBuf[0] )
              {
                v21 = CDSA_Base<CTaskXmlFile>::Search((unsigned int)&v25, v11, v12, v13, (__int64)v9);
                if ( v21 == -1 )
                {
                  v33[0] = 0LL;
                  v32[0] = 0;
                  if ( CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(v33, 5)
                    && (int)StringCchCopyW((char *)v32, 270LL, (char *)pszBuf) >= 0
                    && CTaskXmlFile::AppendStrippedId((CTaskXmlFile *)v32, v9) >= 0 )
                  {
                    v22 = CDSA_Base<CTaskXmlFile>::AppendItem(&v25, v32);
                    v23 = v33[0];
                    if ( v22 >= 0 )
                      v23 = 0LL;
                    v33[0] = v23;
                  }
                  CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(v33);
                  if ( v33[0] )
                    CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(v33);
                  goto LABEL_21;
                }
                ItemPtr = (CTaskXmlFile *)DSA_GetItemPtr(v6, v21);
                if ( ItemPtr )
                {
                  v14 = ItemPtr;
                  goto LABEL_20;
                }
              }
            }
          }
LABEL_21:
          CoTaskMemFree(pv);
          goto LABEL_22;
        }
LABEL_24:
        v15 = *(_DWORD *)v6;
        for ( i = 0; i < v15; ++i )
        {
          v17 = (const unsigned __int16 *)DSA_GetItemPtr(v6, i);
          v18 = v17;
          if ( !v17 || !*((_QWORD *)v17 + 68) )
            continue;
          if ( i )
          {
            if ( CControlPanelTasks::_LoadXMLFromExternalResource(v17, &v27) >= 0 )
            {
LABEL_30:
              CControlPanelTasks::_LoadTasksFromXml(this, v27);
              ((void (__fastcall *)(struct IXmlReader *))v27->lpVtbl->Release)(v27);
              continue;
            }
            v19 = CControlPanelTasks::_LoadXMLFromExternalFile(v18, &v27);
          }
          else
          {
            v19 = CPL_LoadXMLFromResource(g_hinst, 0x15u, &v27);
          }
          if ( v19 >= 0 )
            goto LABEL_30;
        }
        v35[0] = 0LL;
      }
    }
    else
    {
      appended = -2147024882;
    }
    DSA_DestroyCallback(v6, DestroyTaskXmlFilesCB, 0LL);
    CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(v35);
    if ( v35[0] )
      CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(v35);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)appended;
}
