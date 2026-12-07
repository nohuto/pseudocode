/*
 * XREFs of ?Init@CAppletAndTaskEnum@@QEAAJKPEBGPEAUICondition@@@Z
 * Callers:
 *     ?CreateInstance@CAppletAndTaskEnum@@SAJKPEBGPEAUICondition@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ??$SafeRelease@UIEnumIDList@@@@YAXPEAPEAUIEnumIDList@@@Z
 *     ??$SafeRelease@UIShellFolder2@@@@YAXPEAPEAUIShellFolder2@@@Z
 *     ??0CControlPanelAppletList@@QEAA@XZ
 *     ??0CControlPanelTasks@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ
 *     ?EnsureLoaded@CControlPanelAppletList@@QEAAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z
 *     ?EnsureLoaded@CControlPanelTasks@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@K@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAppletAndTaskEnum::Init(char **this, __int64 a2, const unsigned __int16 *a3, struct ICondition *a4)
{
  unsigned int v5; // ebp
  _BYTE *v7; // rdi
  unsigned __int64 v8; // r9
  int v9; // ebx
  CControlPanelAppletList *v10; // rax
  CControlPanelAppletList *v11; // rax
  CControlPanelTasks *v12; // rax
  CControlPanelTasks *v13; // rax
  int v15; // [rsp+20h] [rbp-68h]
  struct IShellFolder2 *v16; // [rsp+38h] [rbp-50h] BYREF
  struct IEnumIDList *v17; // [rsp+40h] [rbp-48h] BYREF

  v5 = a2;
  v7 = this + 9;
  if ( !a3 )
  {
    goto LABEL_29;
  }
  *v7 = 1;
  v8 = -1LL;
  do
  {
    ++v8;
  }
  while ( a3[v8] );
  v9 = _AllocStringWorker<CTCoAllocPolicy>((__int64)this, a2, a3, v8, v15, this + 7);
  if ( v9 >= 0 )
  {
    if ( a4 )
    {
      v9 = ((__int64 (__fastcall *)(struct ICondition *, GUID *, char **))a4->lpVtbl->QueryInterface)(
             a4,
             &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
             this + 8);
    }
    if ( v9 >= 0 )
    {
LABEL_29:
      v16 = 0LL;
      v17 = 0LL;
      if ( !*v7 )
      {
        goto LABEL_14;
      }
      v10 = (CControlPanelAppletList *)operator new(0x88uLL);
      if ( v10 )
      {
        v11 = CControlPanelAppletList::CControlPanelAppletList(v10);
      }
      else
      {
        v11 = 0LL;
      }
      this[4] = (char *)v11;
      if ( !v11 )
      {
        return (unsigned int)-2147024882;
      }
      v9 = CControlPanelAppletList::EnsureLoaded(v11, v5, (LPVOID *)&v16, &v17);
      if ( v9 >= 0 )
      {
LABEL_14:
        v12 = (CControlPanelTasks *)operator new(0xB0uLL);
        if ( v12 )
        {
          v13 = CControlPanelTasks::CControlPanelTasks(v12);
        }
        else
        {
          v13 = 0LL;
        }
        this[5] = (char *)v13;
        if ( v13 )
        {
          v9 = CControlPanelTasks::EnsureLoaded(v13, v16, v17, v5);
          if ( v9 < 0 && *v7 )
          {
            v9 = 0;
          }
        }
        else
        {
          v9 = -2147024882;
        }
        SafeRelease<IShellFolder2>((__int64 *)&v16);
        SafeRelease<IEnumIDList>((__int64 *)&v17);
        if ( v9 >= 0 && *v7 )
        {
          return (unsigned int)CAppletAndTaskEnum::_FilterAndSortAppletsAndTasks((CAppletAndTaskEnum *)this);
        }
      }
    }
  }
  return (unsigned int)v9;
}
