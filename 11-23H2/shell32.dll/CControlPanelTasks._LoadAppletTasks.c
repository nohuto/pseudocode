/*
 * XREFs of ?_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z
 * Callers:
 *     ?AddTasksFromSlowApplets@CControlPanelTasks@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@@Z
 *     ?EnsureLoaded@CControlPanelTasks@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@K@Z
 * Callees:
 *     ?_LoadTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAV?$CDPACoTaskMem@G@@@Z
 *     ?_LoadXMLFromExternalFile@CControlPanelTasks@@CAJPEBGPEAPEAUIXmlReader@@@Z
 *     ?_LoadXMLFromExternalResource@CControlPanelTasks@@CAJPEBGPEAPEAUIXmlReader@@@Z
 *     ?AppendItem@?$CDSA_Base@VCTaskXmlFile@@@@QEAAJPEBVCTaskXmlFile@@PEAH@Z
 *     ?AppendStrippedId@CTaskXmlFile@@QEAAJPEBG@Z
 *     ?CPL_EnumObjects@@YAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z
 *     ?CPL_LoadXMLFromResource@@YAJPEAUHINSTANCE__@@IPEAPEAUIXmlReader@@@Z
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z
 *     ?GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z
 *     ?Search@?$CDSA_Base@VCTaskXmlFile@@@@QEBAHPEBVCTaskXmlFile@@HP6AH00_J@Z1I@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DSA_Create
 *     DSA_DestroyCallback
 *     DSA_GetItemPtr
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CControlPanelTasks::_LoadAppletTasks(
        HDSA *this,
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
  char *v20; // rax
  const unsigned __int16 *v21; // r14
  HDPA *v22; // r12
  int v23; // eax
  HDSA v25; // [rsp+30h] [rbp-D0h] BYREF
  struct IEnumIDList *v26; // [rsp+38h] [rbp-C8h] BYREF
  struct IXmlReader *v27; // [rsp+40h] [rbp-C0h] BYREF
  struct IShellFolder2 *v28; // [rsp+48h] [rbp-B8h] BYREF
  struct _ITEMID_CHILD *v29; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-A8h] BYREF
  HDPA v31[68]; // [rsp+60h] [rbp-A0h] BYREF
  struct _DPA *v32[2]; // [rsp+280h] [rbp+180h] BYREF
  _WORD v33[272]; // [rsp+290h] [rbp+190h] BYREF
  struct _DPA *v34[2]; // [rsp+4B0h] [rbp+3B0h] BYREF
  WCHAR String1[272]; // [rsp+4C0h] [rbp+3C0h] BYREF

  v28 = a2;
  v26 = a4;
  v6 = DSA_Create(552, 3);
  v25 = v6;
  if ( v6 )
  {
    v34[0] = 0LL;
    v33[0] = 0;
    if ( CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(v34, 20) )
    {
      appended = CDSA_Base<CTaskXmlFile>::AppendItem(&v25, v33);
      if ( appended >= 0 )
      {
        if ( v28 && v26 )
        {
          ((void (*)(void))v28->lpVtbl->AddRef)();
          ((void (__fastcall *)(struct IEnumIDList *))v26->lpVtbl->AddRef)(v26);
          v8 = ((__int64 (__fastcall *)(struct IEnumIDList *))v26->lpVtbl->Reset)(v26);
        }
        else
        {
          v8 = CPL_EnumObjects(a3, (LPVOID *)&v28, &v26);
        }
        appended = v8;
        if ( !v8 )
        {
          while ( 1 )
          {
            if ( ((unsigned int (__fastcall *)(struct IEnumIDList *, __int64, struct _ITEMID_CHILD **, struct IXmlReader **))v26->lpVtbl->Next)(
                   v26,
                   1LL,
                   &v29,
                   &v27) )
            {
              ((void (__fastcall *)(struct IEnumIDList *))v26->lpVtbl->Release)(v26);
              ((void (__fastcall *)(struct IShellFolder2 *))v28->lpVtbl->Release)(v28);
              goto LABEL_34;
            }
            if ( (int)DisplayNameOfAsString(
                        (struct IShellFolder *)v28,
                        (const ITEMIDLIST *)v29,
                        0x8001u,
                        (unsigned __int16 **)&pv) >= 0 )
            {
              break;
            }
LABEL_32:
            CoTaskMemFree(v29);
          }
          v9 = (const unsigned __int16 *)pv;
          if ( pv && *(_WORD *)pv == 58 && *((_WORD *)pv + 1) == 58 )
          {
            v9 = (const unsigned __int16 *)((char *)pv + 4);
          }
          if ( (int)GetStringProperty(v28, v29, &PKEY_Software_TasksFileUrl, String1, 0x10Eu) >= 0 )
          {
            if ( CompareStringW(0x7Fu, 1u, String1, -1, L"Internal", -1) == 2 )
            {
              v13 = (HDPA *)v33;
LABEL_30:
              CTaskXmlFile::AppendStrippedId(v13, v9);
              goto LABEL_31;
            }
            if ( String1[0] )
            {
              v14 = CDSA_Base<CTaskXmlFile>::Search(&v25, v10, v11, v12, v9);
              if ( v14 == -1 )
              {
                v32[0] = 0LL;
                LOWORD(v31[0]) = 0;
                if ( CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(v32, 5)
                  && (int)StringCchCopyW((char *)v31, 270LL, (char *)String1) >= 0
                  && (int)CTaskXmlFile::AppendStrippedId(v31, v9) >= 0 )
                {
                  v15 = CDSA_Base<CTaskXmlFile>::AppendItem(&v25, v31);
                  v16 = v32[0];
                  if ( v15 >= 0 )
                  {
                    v16 = 0LL;
                  }
                  v32[0] = v16;
                }
                CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(v32);
                if ( v32[0] )
                {
                  CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(v32);
                }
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
          v20 = (char *)DSA_GetItemPtr(v6, i);
          v21 = (const unsigned __int16 *)v20;
          if ( !v20 )
          {
            continue;
          }
          v22 = (HDPA *)(v20 + 544);
          if ( !*((_QWORD *)v20 + 68) )
          {
            continue;
          }
          if ( i )
          {
            if ( (int)CControlPanelTasks::_LoadXMLFromExternalResource((const unsigned __int16 *)v20, &v27) >= 0 )
            {
              goto LABEL_42;
            }
            v23 = CControlPanelTasks::_LoadXMLFromExternalFile(v21, &v27);
          }
          else
          {
            v23 = CPL_LoadXMLFromResource((__int64)g_hinst, 0x15u, &v27);
          }
          if ( v23 >= 0 )
          {
LABEL_42:
            CControlPanelTasks::_LoadTasksFromXml(this, v27, v22);
            ((void (__fastcall *)(struct IXmlReader *))v27->lpVtbl->Release)(v27);
          }
        }
        v34[0] = 0LL;
      }
    }
    else
    {
      appended = -2147024882;
    }
    DSA_DestroyCallback(v6, DestroyTaskXmlFilesCB, 0LL);
    CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(v34);
    if ( v34[0] )
    {
      CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(v34);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)appended;
}
