/*
 * XREFs of ?AddDragPointsToDataObj@CItemPositioning@@QEAAXXZ
 * Callers:
 *     SetPositionItemsPoints
 * Callees:
 *     ?_ComputeOffsets@CItemPositioning@@AEAAHPEAUtagPOINT@@@Z
 *     ?_ScaleIfNeeded@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z
 *     ?DataObj_SetGlobalWithIndex@@YAJPEAUIDataObject@@IPEAXJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CItemPositioning::AddDragPointsToDataObj(CItemPositioning *this)
{
  _DWORD *v2; // rdi
  struct tagPOINT *v3; // rax
  struct tagPOINT *v4; // rbx
  __int64 v5; // r9
  struct tagPOINT *i; // rdx

  v2 = (_DWORD *)((char *)this + 24);
  if ( (!(*(unsigned int (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)this + 96LL))(*(_QWORD *)this, 0LL) || *v2 == 1)
    && *v2 < 0x64u )
  {
    v3 = (struct tagPOINT *)GlobalAlloc(0x40u, 8LL * (unsigned int)(*v2 + 1));
    v4 = v3;
    if ( v3 )
    {
      if ( !(unsigned int)CItemPositioning::_ComputeOffsets((struct tagPOINT **)this, v3) )
      {
        goto LABEL_9;
      }
      v5 = 0LL;
      for ( i = v4 + 1; (unsigned int)v5 < *v2; v5 = (unsigned int)(v5 + 1) )
      {
        i[v5].x -= **((_DWORD **)this + 5);
        i[v5].y -= *(_DWORD *)(*((_QWORD *)this + 5) + 4LL);
      }
      CItemPositioning::_ScaleIfNeeded(this, i);
      if ( (int)DataObj_SetGlobalWithIndex(*((struct IDataObject **)this + 4), word_180824610, v4) < 0 )
      {
LABEL_9:
        GlobalFree(v4);
      }
    }
  }
}
