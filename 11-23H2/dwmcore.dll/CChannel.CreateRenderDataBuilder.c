/*
 * XREFs of ?CreateRenderDataBuilder@CChannel@@UEAAJPEAPEAUIRenderDataBuilder@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CChannel::CreateRenderDataBuilder(CChannel *this, struct IRenderDataBuilder **a2)
{
  char *v3; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (char *)DefaultHeap::AllocClear(0x70uLL);
  if ( !v3 )
  {
    ModuleFailFastForHRESULT(0x8007000E, retaddr);
  }
  *(_QWORD *)v3 = &CRenderDataBuilder::`vftable';
  *((_DWORD *)v3 + 10) = 0;
  *((_QWORD *)v3 + 2) = v3 + 48;
  *((_QWORD *)v3 + 3) = v3 + 48;
  *((_DWORD *)v3 + 8) = 64;
  *((_DWORD *)v3 + 9) = 64;
  _InterlockedIncrement((volatile signed __int32 *)v3 + 3);
  *a2 = (struct IRenderDataBuilder *)v3;
  return 0LL;
}
