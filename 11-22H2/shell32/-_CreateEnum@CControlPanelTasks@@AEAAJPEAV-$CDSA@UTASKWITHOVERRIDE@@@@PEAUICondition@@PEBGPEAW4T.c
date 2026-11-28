/*
 * XREFs of ?_CreateEnum@CControlPanelTasks@@AEAAJPEAV?$CDSA@UTASKWITHOVERRIDE@@@@PEAUICondition@@PEBGPEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z @ 0x180543038
 * Callers:
 *     ?_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCControlPanelTaskEnum@@PEAW4TASKMATCH@@PEAPEAVCControlPanelLink@@@Z @ 0x18051D458 (-_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCContro.c)
 *     ?_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z @ 0x1805433E0 (-_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEA.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     DSA_GetItemPtr @ 0x180097AB0 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x18009E160 (DSA_InsertItem.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     ??_GCControlPanelTaskEnum@@QEAAPEAXI@Z @ 0x1805421B8 (--_GCControlPanelTaskEnum@@QEAAPEAXI@Z.c)
 *     ?CanShowTask@CControlPanelTasks@@QEAA_NPEBUCONTROLPANELTASK@@@Z @ 0x180542334 (-CanShowTask@CControlPanelTasks@@QEAA_NPEBUCONTROLPANELTASK@@@Z.c)
 *     ?Create@?$CDSA_Base@UCONTROLPANELTASK@@@@QEAAHH@Z @ 0x180542370 (-Create@-$CDSA_Base@UCONTROLPANELTASK@@@@QEAAHH@Z.c)
 *     ?GetTaskIndex@CControlPanelTasks@@QEAAHAEBU_GUID@@@Z @ 0x180542960 (-GetTaskIndex@CControlPanelTasks@@QEAAHAEBU_GUID@@@Z.c)
 *     ?_CopyTask@CControlPanelTasks@@CAXPEBUCONTROLPANELTASK@@PEBGPEAU2@@Z @ 0x180542F88 (-_CopyTask@CControlPanelTasks@@CAXPEBUCONTROLPANELTASK@@PEBGPEAU2@@Z.c)
 *     ?_SearchTask@CControlPanelTasks@@CA_NPEAUCONTROLPANELTASK@@PEAUTASKWITHOVERRIDE@@PEAUICondition@@PEBGPEAW4TASKMATCH@@@Z @ 0x1805456E4 (-_SearchTask@CControlPanelTasks@@CA_NPEAUCONTROLPANELTASK@@PEAUTASKWITHOVERRIDE@@PEAUICondition@.c)
 */

__int64 __fastcall CControlPanelTasks::_CreateEnum(
        CControlPanelTasks *a1,
        HDSA *a2,
        struct ICondition *a3,
        __int64 a4,
        _DWORD *a5,
        HDSA **a6)
{
  HDSA *v6; // r14
  HDSA *v7; // rax
  HDSA *v8; // rbx
  unsigned int v9; // edi
  int v10; // r15d
  char v11; // bp
  int v12; // esi
  int v13; // eax
  const struct _GUID *ItemPtr; // rax
  struct _GUID *v15; // r14
  int TaskIndex; // eax
  struct CONTROLPANELTASK *v17; // rbp
  int v18; // edx
  int v19; // r12d
  char v21; // [rsp+30h] [rbp-108h]
  int v22; // [rsp+34h] [rbp-104h]
  int i; // [rsp+38h] [rbp-100h]
  int v25; // [rsp+48h] [rbp-F0h]
  int v29; // [rsp+78h] [rbp-C0h] BYREF
  _BYTE pitem[68]; // [rsp+80h] [rbp-B8h] BYREF
  int v31; // [rsp+C4h] [rbp-74h]

  v6 = a2;
  *a6 = 0LL;
  v7 = (HDSA *)operator new(8uLL);
  v8 = v7;
  if ( !v7 )
    return (unsigned int)-2147024882;
  *v7 = 0LL;
  CDSA_Base<CONTROLPANELTASK>::Create(v7, 8);
  v9 = 1;
  v22 = 0;
  v10 = 0;
  i = 0;
  v11 = 0;
  v21 = 0;
  if ( !*v6 )
    goto LABEL_32;
  v12 = *(_DWORD *)*v6;
  v13 = 0;
  v25 = 0;
  if ( v12 <= 0 )
    goto LABEL_32;
  do
  {
    ItemPtr = (const struct _GUID *)DSA_GetItemPtr(*v6, v13);
    v15 = (struct _GUID *)ItemPtr;
    if ( !ItemPtr )
      goto LABEL_29;
    TaskIndex = CControlPanelTasks::GetTaskIndex(a1, ItemPtr);
    if ( TaskIndex < 0 )
      goto LABEL_29;
    v17 = (struct CONTROLPANELTASK *)DSA_GetItemPtr(*(HDSA *)a1, TaskIndex);
    if ( !v17
      || (v29 = 0, a4)
      && (!*((_BYTE *)a1 + 168) || *(_WORD *)a4 != 42 || *(_WORD *)(a4 + 2))
      && !CControlPanelTasks::_SearchTask(
            v17,
            (struct TASKWITHOVERRIDE *)v15,
            a3,
            (const unsigned __int16 *)a4,
            (enum TASKMATCH *)&v29)
      || !CControlPanelTasks::CanShowTask((enum tagCACHEDTASKCONDITION **)a1, v17) )
    {
LABEL_28:
      v11 = v21;
      goto LABEL_29;
    }
    memset_0(pitem, 0, 0x60uLL);
    CControlPanelTasks::_CopyTask(v17, *(const unsigned __int16 **)&v15[1].Data1, (struct CONTROLPANELTASK *)pitem);
    v31 = v29;
    if ( (v29 & 8) != 0 )
    {
      v18 = 0;
    }
    else
    {
      if ( (v29 & 4) != 0 )
      {
        v19 = v22;
        v18 = v22;
        goto LABEL_20;
      }
      v18 = v10;
      if ( (v29 & 2) == 0 )
        v18 = i;
    }
    v19 = v22;
LABEL_20:
    if ( DSA_InsertItem(*v8, v18, pitem) == -1 )
      goto LABEL_28;
    if ( (v29 & 4) != 0 )
    {
      v22 = v19 + 1;
LABEL_24:
      ++v10;
      goto LABEL_25;
    }
    if ( (v29 & 2) != 0 )
      goto LABEL_24;
LABEL_25:
    ++i;
    if ( a5 )
      *a5 |= v29;
    v11 = 1;
    v21 = 1;
LABEL_29:
    v6 = a2;
    v13 = v25 + 1;
    v25 = v13;
  }
  while ( v13 < v12 );
  if ( !v11 )
  {
LABEL_32:
    CControlPanelTaskEnum::`scalar deleting destructor'(v8);
    return v9;
  }
  v9 = 0;
  *a6 = v8;
  return v9;
}
