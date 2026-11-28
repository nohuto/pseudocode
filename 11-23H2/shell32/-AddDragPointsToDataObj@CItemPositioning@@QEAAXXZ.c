/*
 * XREFs of ?AddDragPointsToDataObj@CItemPositioning@@QEAAXXZ @ 0x18055A704
 * Callers:
 *     SetPositionItemsPoints @ 0x18055E500 (SetPositionItemsPoints.c)
 * Callees:
 *     ?DataObj_SetGlobalWithIndex@@YAJPEAUIDataObject@@IPEAXJ@Z @ 0x18005977C (-DataObj_SetGlobalWithIndex@@YAJPEAUIDataObject@@IPEAXJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_ComputeOffsets@CItemPositioning@@AEAAHPEAUtagPOINT@@@Z @ 0x18055BC80 (-_ComputeOffsets@CItemPositioning@@AEAAHPEAUtagPOINT@@@Z.c)
 *     ?_ScaleIfNeeded@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z @ 0x18055DEA8 (-_ScaleIfNeeded@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z.c)
 */

void __fastcall CItemPositioning::AddDragPointsToDataObj(struct IDataObject **this)
{
  _DWORD *v2; // rdi
  struct tagPOINT *v3; // rax
  struct tagPOINT *v4; // rbx
  __int64 v5; // r9
  struct tagPOINT *i; // rdx

  v2 = this + 3;
  if ( (!((unsigned int (__fastcall *)(struct IDataObject *, _QWORD))(*this)->lpVtbl[1].QueryInterface)(*this, 0LL)
     || *v2 == 1)
    && *v2 < 0x64u )
  {
    v3 = (struct tagPOINT *)GlobalAlloc(0x40u, 8LL * (unsigned int)(*v2 + 1));
    v4 = v3;
    if ( v3 )
    {
      if ( !(unsigned int)CItemPositioning::_ComputeOffsets((CItemPositioning *)this, v3) )
        goto LABEL_9;
      v5 = 0LL;
      for ( i = v4 + 1; (unsigned int)v5 < *v2; v5 = (unsigned int)(v5 + 1) )
      {
        i[v5].x -= LODWORD(this[5]->lpVtbl);
        i[v5].y -= HIDWORD(this[5]->lpVtbl);
      }
      CItemPositioning::_ScaleIfNeeded((CItemPositioning *)this, i);
      if ( (int)DataObj_SetGlobalWithIndex(this[4], word_180824610, v4) < 0 )
LABEL_9:
        GlobalFree(v4);
    }
  }
}
