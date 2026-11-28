/*
 * XREFs of ?Init@CAppletAndTaskEnum@@QEAAJKPEBGPEAUICondition@@@Z @ 0x1803F9458
 * Callers:
 *     ?CreateInstance@CAppletAndTaskEnum@@SAJKPEBGPEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x1803F8758 (-CreateInstance@CAppletAndTaskEnum@@SAJKPEBGPEAUICondition@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18009FAA0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??$SafeRelease@UIShellFolder2@@@@YAXPEAPEAUIShellFolder2@@@Z @ 0x1800ED1D0 (--$SafeRelease@UIShellFolder2@@@@YAXPEAPEAUIShellFolder2@@@Z.c)
 *     ?EnsureLoaded@CControlPanelTasks@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@K@Z @ 0x1800FAC54 (-EnsureLoaded@CControlPanelTasks@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@K@Z.c)
 *     ?EnsureLoaded@CControlPanelAppletList@@QEAAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z @ 0x1800FCF78 (-EnsureLoaded@CControlPanelAppletList@@QEAAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z.c)
 *     ??$SafeRelease@UIEnumIDList@@@@YAXPEAPEAUIEnumIDList@@@Z @ 0x1800FD24C (--$SafeRelease@UIEnumIDList@@@@YAXPEAPEAUIEnumIDList@@@Z.c)
 *     ??0CControlPanelAppletList@@QEAA@XZ @ 0x180100520 (--0CControlPanelAppletList@@QEAA@XZ.c)
 *     ??0CControlPanelTasks@@QEAA@XZ @ 0x18010058C (--0CControlPanelTasks@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ @ 0x1803F9E34 (-_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAppletAndTaskEnum::Init(
        CAppletAndTaskEnum *this,
        __int64 a2,
        const unsigned __int16 *a3,
        struct ICondition *a4)
{
  unsigned int v5; // ebp
  unsigned __int64 v7; // r9
  int v8; // ebx
  CControlPanelAppletList *v9; // rax
  CControlPanelItemListBase *v10; // rax
  CControlPanelTasks *v11; // rax
  CControlPanelTasks *v12; // rax
  __int64 v14; // [rsp+20h] [rbp-58h]
  struct IShellFolder2 *v15; // [rsp+38h] [rbp-40h] BYREF
  struct IEnumIDList *v16; // [rsp+40h] [rbp-38h] BYREF

  v5 = a2;
  if ( !a3 )
    goto LABEL_28;
  *((_BYTE *)this + 72) = 1;
  v7 = -1LL;
  do
    ++v7;
  while ( a3[v7] );
  v8 = _AllocStringWorker<CTCoAllocPolicy>((__int64)this, a2, a3, v7, v14, (char **)this + 7);
  if ( v8 >= 0 )
  {
    if ( !a4
      || (v8 = ((__int64 (__fastcall *)(struct ICondition *, GUID *, char *))a4->lpVtbl->QueryInterface)(
                 a4,
                 &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                 (char *)this + 64),
          v8 >= 0) )
    {
LABEL_28:
      v15 = 0LL;
      v16 = 0LL;
      if ( !*((_BYTE *)this + 72) )
        goto LABEL_13;
      v9 = (CControlPanelAppletList *)operator new(0x88uLL);
      if ( v9 )
        v10 = CControlPanelAppletList::CControlPanelAppletList(v9);
      else
        v10 = 0LL;
      *((_QWORD *)this + 4) = v10;
      if ( !v10 )
        return (unsigned int)-2147024882;
      v8 = CControlPanelAppletList::EnsureLoaded(v10, v5, (LPVOID *)&v15, &v16);
      if ( v8 >= 0 )
      {
LABEL_13:
        v11 = (CControlPanelTasks *)operator new(0xB0uLL);
        if ( v11 )
          v12 = CControlPanelTasks::CControlPanelTasks(v11);
        else
          v12 = 0LL;
        *((_QWORD *)this + 5) = v12;
        if ( v12 )
        {
          v8 = CControlPanelTasks::EnsureLoaded(v12, v15, v16, v5);
          if ( v8 < 0 && *((_BYTE *)this + 72) )
            v8 = 0;
        }
        else
        {
          v8 = -2147024882;
        }
        SafeRelease<IShellFolder2>((__int64 *)&v15);
        SafeRelease<IEnumIDList>((__int64 *)&v16);
        if ( v8 >= 0 && *((_BYTE *)this + 72) )
          return (unsigned int)CAppletAndTaskEnum::_FilterAndSortAppletsAndTasks(this);
      }
    }
  }
  return (unsigned int)v8;
}
