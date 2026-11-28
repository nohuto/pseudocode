/*
 * XREFs of ?_CreateEnum@CControlPanelTasks@@AEAAJPEAV?$CDSA@UTASKWITHOVERRIDE@@@@PEAUICondition@@PEBGPEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z @ 0x1800FA974
 * Callers:
 *     ?_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCControlPanelTaskEnum@@PEAW4TASKMATCH@@PEAPEAVCControlPanelLink@@@Z @ 0x1800FB8C0 (-_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCContro.c)
 *     ?_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z @ 0x1804BFC6C (-_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEA.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800A06A0 (DSA_InsertItem.c)
 *     ?GetTaskIndex@CControlPanelTasks@@QEAAHAEBU_GUID@@@Z @ 0x1800FAB9C (-GetTaskIndex@CControlPanelTasks@@QEAAHAEBU_GUID@@@Z.c)
 *     ?CanShowTask@CControlPanelTasks@@QEAA_NPEBUCONTROLPANELTASK@@@Z @ 0x1800FAD68 (-CanShowTask@CControlPanelTasks@@QEAA_NPEBUCONTROLPANELTASK@@@Z.c)
 *     ?_CopyTask@CControlPanelTasks@@CAXPEBUCONTROLPANELTASK@@PEBGPEAU2@@Z @ 0x1800FADA8 (-_CopyTask@CControlPanelTasks@@CAXPEBUCONTROLPANELTASK@@PEBGPEAU2@@Z.c)
 *     ?Create@?$CDSA_Base@UCONTROLPANELTASK@@@@QEAAHH@Z @ 0x1800FAEB0 (-Create@-$CDSA_Base@UCONTROLPANELTASK@@@@QEAAHH@Z.c)
 *     ??_GCControlPanelTaskEnum@@QEAAPEAXI@Z @ 0x1800FBE1C (--_GCControlPanelTaskEnum@@QEAAPEAXI@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     ?_SearchTask@CControlPanelTasks@@CA_NPEAUCONTROLPANELTASK@@PEAUTASKWITHOVERRIDE@@PEAUICondition@@PEBGPEAW4TASKMATCH@@@Z @ 0x1804C0040 (-_SearchTask@CControlPanelTasks@@CA_NPEAUCONTROLPANELTASK@@PEAUTASKWITHOVERRIDE@@PEAUICondition@.c)
 */

__int64 __fastcall CControlPanelTasks::_CreateEnum(
        CControlPanelTasks *this,
        HDSA *a2,
        struct ICondition *a3,
        __int64 a4,
        _DWORD *a5,
        HDSA **a6)
{
  int v6; // r12d
  CControlPanelTasks *v7; // rsi
  HDSA *v8; // rbp
  HDSA *v9; // rax
  HDSA *v10; // rbx
  unsigned int v11; // edx
  HDSA v12; // rax
  unsigned int v13; // edi
  int v14; // r13d
  int v15; // r14d
  char v16; // r15
  const struct _GUID *ItemPtr; // rax
  struct _GUID *v18; // rbp
  int TaskIndex; // eax
  struct CONTROLPANELTASK *v20; // rax
  const struct CONTROLPANELTASK *v21; // rsi
  bool CanShowTask; // al
  int v23; // edx
  bool v25; // al
  int v26; // [rsp+30h] [rbp-108h]
  int v28; // [rsp+40h] [rbp-F8h]
  _DWORD v32[4]; // [rsp+70h] [rbp-C8h] BYREF
  _BYTE pitem[68]; // [rsp+80h] [rbp-B8h] BYREF
  int v34; // [rsp+C4h] [rbp-74h]

  v6 = 0;
  v7 = this;
  v8 = a2;
  *a6 = 0LL;
  v9 = (HDSA *)operator new(8uLL);
  v10 = v9;
  if ( !v9 )
    return (unsigned int)-2147024882;
  *v9 = 0LL;
  CDSA_Base<CONTROLPANELTASK>::Create(v9, 8LL);
  v12 = *v8;
  v13 = 1;
  v26 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  if ( !*v8 )
    goto LABEL_24;
  v28 = *(_DWORD *)v12;
  if ( *(int *)v12 <= 0 )
    goto LABEL_24;
  do
  {
    ItemPtr = (const struct _GUID *)DSA_GetItemPtr(*v8, v6);
    v11 = 0;
    v18 = (struct _GUID *)ItemPtr;
    if ( ItemPtr )
    {
      TaskIndex = CControlPanelTasks::GetTaskIndex(v7, ItemPtr);
      v11 = 0;
      if ( TaskIndex >= 0 )
      {
        v20 = (struct CONTROLPANELTASK *)DSA_GetItemPtr(*(HDSA *)v7, TaskIndex);
        v11 = 0;
        v21 = v20;
        if ( !v20 )
          goto LABEL_19;
        v32[0] = 0;
        if ( a4 && (!*((_BYTE *)this + 168) || *(_WORD *)a4 != 42 || *(_WORD *)(a4 + 2)) )
        {
          v25 = CControlPanelTasks::_SearchTask(
                  v20,
                  (struct TASKWITHOVERRIDE *)v18,
                  a3,
                  (const unsigned __int16 *)a4,
                  (enum TASKMATCH *)v32);
          v11 = 0;
          if ( !v25 )
            goto LABEL_19;
        }
        CanShowTask = CControlPanelTasks::CanShowTask(this, v21);
        v11 = 0;
        if ( !CanShowTask )
          goto LABEL_19;
        memset_0(pitem, 0, 0x60uLL);
        CControlPanelTasks::_CopyTask(v21, *(const unsigned __int16 **)&v18[1].Data1, (struct CONTROLPANELTASK *)pitem);
        v34 = v32[0];
        if ( (v32[0] & 8) != 0 )
        {
          v23 = 0;
        }
        else if ( (v32[0] & 4) != 0 )
        {
          v23 = v14;
        }
        else
        {
          v23 = v26;
          if ( (v32[0] & 2) != 0 )
            v23 = v15;
        }
        if ( DSA_InsertItem(*v10, v23, pitem) == -1 )
        {
          v11 = 0;
LABEL_19:
          v7 = this;
          goto LABEL_20;
        }
        if ( (v32[0] & 4) != 0 )
        {
          ++v14;
        }
        else if ( (v32[0] & 2) == 0 )
        {
LABEL_16:
          v11 = 0;
          ++v26;
          if ( a5 )
            *a5 |= v32[0];
          v16 = 1;
          goto LABEL_19;
        }
        ++v15;
        goto LABEL_16;
      }
    }
LABEL_20:
    v8 = a2;
    ++v6;
  }
  while ( v6 < v28 );
  if ( !v16 )
  {
LABEL_24:
    CControlPanelTaskEnum::`scalar deleting destructor'((CControlPanelTaskEnum *)v10, v11);
    return v13;
  }
  v13 = 0;
  *a6 = v10;
  return v13;
}
