/*
 * XREFs of ??0CRefThread@@QEAA@PEAJPEAXK@Z @ 0x18002E608
 * Callers:
 *     ??0CDuiRefThread@@QEAA@PEAJ_N@Z @ 0x18002E5A4 (--0CDuiRefThread@@QEAA@PEAJ_N@Z.c)
 * Callees:
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800412F4 (--0-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIImmersiveWindowMessageNotific.c)
 */

CRefThread *__fastcall CRefThread::CRefThread(CRefThread *this, int *a2, void *a3, int a4)
{
  CRefThread *result; // rax

  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>(this);
  *((_QWORD *)this + 3) = 0LL;
  *(_QWORD *)this = &CRefThread::`vftable';
  result = this;
  *((_DWORD *)this + 4) = a4;
  *((_QWORD *)this + 1) = a2;
  *a2 = 1;
  return result;
}
