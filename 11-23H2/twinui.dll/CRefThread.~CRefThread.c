/*
 * XREFs of ??1CRefThread@@MEAA@XZ
 * Callers:
 *     ??1CDuiRefThread@@MEAA@XZ
 *     ??_ECRefThread@@MEAAPEAXI@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CRefThread::~CRefThread(IUnknown *this)
{
  IUnknown *v2; // rcx
  IUnknown *punk; // [rsp+30h] [rbp+8h] BYREF

  this->lpVtbl = (IUnknownVtbl *)&CRefThread::`vftable';
  LODWORD(this[1].lpVtbl->QueryInterface) = 1000;
  GetProcessReference(&punk);
  v2 = punk;
  if ( punk == this )
  {
    SetProcessReference(0LL);
    v2 = punk;
  }
  if ( v2 )
  {
    ((void (__fastcall *)(IUnknown *))v2->lpVtbl->Release)(v2);
  }
  LODWORD(this[1].lpVtbl->QueryInterface) = 0;
}
