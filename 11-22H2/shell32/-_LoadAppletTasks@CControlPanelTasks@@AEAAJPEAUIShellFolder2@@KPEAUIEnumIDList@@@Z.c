/*
 * XREFs of ?_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z @ 0x180543714
 * Callers:
 *     ?AddTasksFromSlowApplets@CControlPanelTasks@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@@Z @ 0x1805421E4 (-AddTasksFromSlowApplets@CControlPanelTasks@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@@Z.c)
 *     ?EnsureLoaded@CControlPanelTasks@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@K@Z @ 0x1805424D4 (-EnsureLoaded@CControlPanelTasks@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@K@Z.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x1800771C4 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     DSA_GetItemPtr @ 0x180097AB0 (DSA_GetItemPtr.c)
 *     DSA_DestroyCallback @ 0x180098318 (DSA_DestroyCallback.c)
 *     DSA_Create @ 0x18009B75C (DSA_Create.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z @ 0x1801A46F2 (-GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z.c)
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x18025DEBC (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 *     ?CPL_EnumObjects@@YAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z @ 0x1803B16AC (-CPL_EnumObjects@@YAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z.c)
 *     ?CPL_LoadXMLFromResource@@YAJPEAUHINSTANCE__@@IPEAPEAUIXmlReader@@@Z @ 0x1803B1E8C (-CPL_LoadXMLFromResource@@YAJPEAUHINSTANCE__@@IPEAPEAUIXmlReader@@@Z.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x180437590 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 *     ?AppendItem@?$CDSA_Base@VCTaskXmlFile@@@@QEAAJPEBVCTaskXmlFile@@PEAH@Z @ 0x180542288 (-AppendItem@-$CDSA_Base@VCTaskXmlFile@@@@QEAAJPEBVCTaskXmlFile@@PEAH@Z.c)
 *     ?AppendStrippedId@CTaskXmlFile@@QEAAJPEBG@Z @ 0x1805422B8 (-AppendStrippedId@CTaskXmlFile@@QEAAJPEBG@Z.c)
 *     ?Search@?$CDSA_Base@VCTaskXmlFile@@@@QEBAHPEBVCTaskXmlFile@@HP6AH00_J@Z1I@Z @ 0x180542AE0 (-Search@-$CDSA_Base@VCTaskXmlFile@@@@QEBAHPEBVCTaskXmlFile@@HP6AH00_J@Z1I@Z.c)
 *     ?_LoadTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAV?$CDPACoTaskMem@G@@@Z @ 0x180545084 (-_LoadTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAV-$CDPACoTaskMem@G@@@Z.c)
 *     ?_LoadXMLFromExternalFile@CControlPanelTasks@@CAJPEBGPEAPEAUIXmlReader@@@Z @ 0x18054545C (-_LoadXMLFromExternalFile@CControlPanelTasks@@CAJPEBGPEAPEAUIXmlReader@@@Z.c)
 *     ?_LoadXMLFromExternalResource@CControlPanelTasks@@CAJPEBGPEAPEAUIXmlReader@@@Z @ 0x1805454E4 (-_LoadXMLFromExternalResource@CControlPanelTasks@@CAJPEBGPEAPEAUIXmlReader@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CControlPanelTasks::_LoadAppletTasks(
        CControlPanelTasks *this,
        struct IShellFolder2 *a2,
        unsigned int a3,
        struct IEnumIDList *a4)
{
  struct _DSA *v6; // rbx
  int appended; // edi
  int v8; // eax
  const unsigned __int16 *v9; // rsi
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  HDPA *v13; // rcx
  int v14; // eax
  int v15; // eax
  struct _DPA *v16; // rcx
  HDPA *ItemPtr; // rax
  int v18; // r15d
  int i; // esi
  const unsigned __int16 *v20; // rax
  const unsigned __int16 *v21; // r14
  int v22; // eax
  HDSA v24; // [rsp+30h] [rbp-D0h] BYREF
  struct IEnumIDList *v25; // [rsp+38h] [rbp-C8h] BYREF
  struct IXmlReader *v26; // [rsp+40h] [rbp-C0h] BYREF
  struct IShellFolder2 *v27; // [rsp+48h] [rbp-B8h] BYREF
  struct _ITEMID_CHILD *v28; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-A8h] BYREF
  HDPA v30[68]; // [rsp+60h] [rbp-A0h] BYREF
  struct _DPA *v31[2]; // [rsp+280h] [rbp+180h] BYREF
  _WORD v32[272]; // [rsp+290h] [rbp+190h] BYREF
  struct _DPA *v33[2]; // [rsp+4B0h] [rbp+3B0h] BYREF
  WCHAR String1[272]; // [rsp+4C0h] [rbp+3C0h] BYREF

  v27 = a2;
  v25 = a4;
  v6 = DSA_Create(552, 3);
  v24 = v6;
  if ( v6 )
  {
    v33[0] = 0LL;
    v32[0] = 0;
    if ( CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(v33, 20) )
    {
      appended = CDSA_Base<CTaskXmlFile>::AppendItem(&v24, v32);
      if ( appended >= 0 )
      {
        if ( v27 && v25 )
        {
          ((void (*)(void))v27->lpVtbl->AddRef)();
          ((void (__fastcall *)(struct IEnumIDList *))v25->lpVtbl->AddRef)(v25);
          v8 = ((__int64 (__fastcall *)(struct IEnumIDList *))v25->lpVtbl->Reset)(v25);
        }
        else
        {
          v8 = CPL_EnumObjects(a3, (LPVOID *)&v27, &v25);
        }
        appended = v8;
        if ( !v8 )
        {
          while ( 1 )
          {
            if ( ((unsigned int (__fastcall *)(struct IEnumIDList *, __int64, struct _ITEMID_CHILD **, struct IXmlReader **))v25->lpVtbl->Next)(
                   v25,
                   1LL,
                   &v28,
                   &v26) )
            {
              ((void (__fastcall *)(struct IEnumIDList *))v25->lpVtbl->Release)(v25);
              ((void (__fastcall *)(struct IShellFolder2 *))v27->lpVtbl->Release)(v27);
              goto LABEL_34;
            }
            if ( (int)DisplayNameOfAsString(
                        (struct IShellFolder *)v27,
                        (const ITEMIDLIST *)v28,
                        0x8001u,
                        (unsigned __int16 **)&pv) >= 0 )
              break;
LABEL_32:
            CoTaskMemFree(v28);
          }
          v9 = (const unsigned __int16 *)pv;
          if ( pv && *(_WORD *)pv == 58 && *((_WORD *)pv + 1) == 58 )
            v9 = (const unsigned __int16 *)((char *)pv + 4);
          if ( (int)GetStringProperty(
                      v27,
                      v28,
                      (const struct _tagpropertykey *)&PKEY_Software_TasksFileUrl,
                      String1,
                      0x10Eu) >= 0 )
          {
            if ( CompareStringW(0x7Fu, 1u, String1, -1, L"Internal", -1) == 2 )
            {
              v13 = (HDPA *)v32;
LABEL_30:
              CTaskXmlFile::AppendStrippedId(v13, v9);
              goto LABEL_31;
            }
            if ( String1[0] )
            {
              v14 = CDSA_Base<CTaskXmlFile>::Search(&v24, v10, v11, v12, v9);
              if ( v14 == -1 )
              {
                v31[0] = 0LL;
                LOWORD(v30[0]) = 0;
                if ( CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(v31, 5)
                  && (int)StringCchCopyW((char *)v30, 270LL, (char *)String1) >= 0
                  && (int)CTaskXmlFile::AppendStrippedId(v30, v9) >= 0 )
                {
                  v15 = CDSA_Base<CTaskXmlFile>::AppendItem(&v24, v30);
                  v16 = v31[0];
                  if ( v15 >= 0 )
                    v16 = 0LL;
                  v31[0] = v16;
                }
                CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(v31);
                if ( v31[0] )
                  CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(v31);
                goto LABEL_31;
              }
              ItemPtr = (HDPA *)DSA_GetItemPtr(v6, v14);
              if ( ItemPtr )
              {
                v13 = ItemPtr;
                goto LABEL_30;
              }
            }
          }
LABEL_31:
          CoTaskMemFree(pv);
          goto LABEL_32;
        }
LABEL_34:
        v18 = *(_DWORD *)v6;
        for ( i = 0; i < v18; ++i )
        {
          v20 = (const unsigned __int16 *)DSA_GetItemPtr(v6, i);
          v21 = v20;
          if ( !v20 || !*((_QWORD *)v20 + 68) )
            continue;
          if ( i )
          {
            if ( CControlPanelTasks::_LoadXMLFromExternalResource(v20, &v26) >= 0 )
              goto LABEL_42;
            v22 = CControlPanelTasks::_LoadXMLFromExternalFile(v21, &v26);
          }
          else
          {
            v22 = CPL_LoadXMLFromResource(g_hinst, 0x15u, &v26);
          }
          if ( v22 >= 0 )
          {
LABEL_42:
            CControlPanelTasks::_LoadTasksFromXml(this, v26);
            ((void (__fastcall *)(struct IXmlReader *))v26->lpVtbl->Release)(v26);
          }
        }
        v33[0] = 0LL;
      }
    }
    else
    {
      appended = -2147024882;
    }
    DSA_DestroyCallback(v6, (PFNDAENUMCALLBACK)DestroyTaskXmlFilesCB, 0LL);
    CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(v33);
    if ( v33[0] )
      CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(v33);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)appended;
}
