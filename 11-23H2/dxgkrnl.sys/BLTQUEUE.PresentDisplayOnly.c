/*
 * XREFs of ?PresentDisplayOnly@BLTQUEUE@@QEAAJPEAU_DXGKARG_PRESENT_DISPLAYONLY@@IW4BltQueuePresentDisplayOnlySource@1@@Z
 * Callers:
 *     ?Blt@BLTENTRY@@QEAAJXZ
 *     ?DxgkCddPresentOnScreen@@YAJPEAU_DXGKCDD_PRESENT_ON_SCREEN@@@Z
 *     ?PresentCddShadowBuffer@@YAJPEAVDXGCONTEXT@@PEAVDXGHWQUEUE@@I@Z
 *     ?UpdateDodFrontBuffer@DXGDEVICE@@QEAAJPEAVDXGALLOCATION@@@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGPROCESSDDILOCK@@QEAA@PEAVDXGPROCESS@@@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?DdiPresentDisplayOnly@ADAPTER_DISPLAY@@QEAAJPEAU_DXGKARG_PRESENT_DISPLAYONLY@@@Z
 *     ?GetAdapter@DXGDODPRESENT@@QEAAPEAVDXGADAPTER@@XZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Release@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?SetVisibilityIfDeferred@BLTQUEUE@@QEAAXXZ
 *     ?TdrIsDodPresentTimeoutForcedFlip@@YA_NXZ
 *     ?TriggerDisplayOnlyTdr@DXGDODPRESENT@@QEAAHW4_TDR_TIMEOUT_REASON@@I_K@Z
 *     McTemplateK0xqdqq_EtwWriteTransfer
 */

__int64 __fastcall BLTQUEUE::PresentDisplayOnly(__int64 a1, struct _DXGKARG_PRESENT_DISPLAYONLY *a2, int a3, int a4)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  struct DXGPROCESS *Current; // rax
  int v11; // ebx
  DXGDODPRESENT *v12; // rax
  __int64 v13; // r8
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // r8
  char v17; // si
  __int64 v18; // r14
  NTSTATUS v19; // eax
  unsigned int Timeout; // [rsp+20h] [rbp-68h]
  _BYTE v22[16]; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v23[32]; // [rsp+50h] [rbp-38h] BYREF
  LARGE_INTEGER v24; // [rsp+90h] [rbp+8h] BYREF

  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v22, (struct DXGFASTMUTEX *const)(a1 + 728), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v22);
  Current = DXGPROCESS::GetCurrent(v9, v8);
  DXGPROCESSDDILOCK::DXGPROCESSDDILOCK((DXGPROCESSDDILOCK *)v23, Current);
  if ( *(_DWORD *)(*(_QWORD *)a1 + 140LL) )
  {
    v11 = -1073741823;
    goto LABEL_17;
  }
  KeClearEvent((PRKEVENT)(a1 + 632));
  a2->pfnPresentDisplayOnlyProgress = (DXGKCB_PRESENT_DISPLAYONLY_PROGRESS)((unsigned __int64)DxgPresentDisplayOnlyProgressCB & -(__int64)(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)DXGDODPRESENT::GetAdapter(*(DXGDODPRESENT **)a1) + 27) + 64LL) + 40LL) + 28LL) < 0x3007u));
  v12 = *(DXGDODPRESENT **)a1;
  *(_DWORD *)(a1 + 720) = 1;
  v14 = ADAPTER_DISPLAY::DdiPresentDisplayOnly(*((ADAPTER_DISPLAY **)v12 + 11), a2, v13);
  v11 = v14;
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    Timeout = *(_DWORD *)(a1 + 260);
    McTemplateK0xqdqq_EtwWriteTransfer(Timeout, v15, v16, *(_QWORD *)(a1 + 248), Timeout, a3, v14, a4);
  }
  v17 = 0;
  if ( v11 >= 0 && g_TdrForceDodPresentTimeout && TdrIsDodPresentTimeoutForcedFlip() )
  {
    v17 = 1;
  }
  else if ( v11 != 259 )
  {
LABEL_16:
    KeSetEvent((PRKEVENT)(a1 + 632), 0, 0);
    goto LABEL_17;
  }
  v11 = 258;
  v18 = 10000000LL * (unsigned int)dword_1C0140A78;
  v24.QuadPart = -10000000LL * (unsigned int)dword_1C0140A78;
  while ( 1 )
  {
    v19 = KeWaitForSingleObject((PVOID)(a1 + 632), Executive, 0, 0, &v24);
    *(_DWORD *)(a1 + 720) = 0;
    if ( !v17
      && !*(_DWORD *)(*(_QWORD *)a1 + 140LL)
      && (v19 != STATUS_TIMEOUT || KeReadStateEvent((PRKEVENT)(a1 + 632))) )
    {
      break;
    }
    if ( (unsigned int)DXGDODPRESENT::TriggerDisplayOnlyTdr(
                         *(_QWORD *)a1,
                         5 - (unsigned int)(v17 != 0),
                         *(_DWORD *)(a1 + 256),
                         v18) != 1 )
    {
      goto LABEL_16;
    }
  }
  v11 = 0;
LABEL_17:
  BLTQUEUE::SetVisibilityIfDeferred((BLTQUEUE *)a1);
  DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v23);
  if ( v22[8] )
  {
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v22);
  }
  return (unsigned int)v11;
}
