/*
 * XREFs of ?DepartBufferedOutputPointer@CInteractionProcessor@@QEAA_NIW4InputType@@@Z
 * Callers:
 *     ?DepartBufferedOutputPointer@CInteraction@@UEAA_NI@Z
 *     ?DepartBufferedOutputPointer@CInteractionRoot@@UEAA_NI@Z
 * Callees:
 *     ?GetInteractionContext@CInteractionProcessor@@QEBAJW4InputType@@PEAPEAUIInteractionContextWrapper@@@Z
 *     ?InternalRelease@?$ComPtr@VCBrushRenderingGraph@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

char __fastcall CInteractionProcessor::DepartBufferedOutputPointer(CInteractionProcessor *a1, unsigned int a2)
{
  int v2; // ebx
  char v5; // bl
  __int64 v7; // [rsp+48h] [rbp+20h] BYREF

  v2 = *((_DWORD *)a1 + 197);
  v7 = 0LL;
  Microsoft::WRL::ComPtr<CBrushRenderingGraph>::InternalRelease(&v7);
  CInteractionProcessor::GetInteractionContext(a1, v2, &v7);
  if ( v7 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 128LL))(v7, a2);
  }
  else
  {
    v5 = 0;
  }
  Microsoft::WRL::ComPtr<CBrushRenderingGraph>::InternalRelease(&v7);
  return v5;
}
