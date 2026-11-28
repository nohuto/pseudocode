/*
 * XREFs of ??0CDCompositionVariableTransformer@@QEAA@PEAUIDCompositionAnimation@@MM@Z @ 0x180209230
 * Callers:
 *     ??$Make@VCDCompositionVariableTransformer@@AEAPEAUIDCompositionAnimation@@HAEAM@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDCompositionVariableTransformer@@@12@AEAPEAUIDCompositionAnimation@@$$QEAHAEAM@Z @ 0x180206FE4 (--$Make@VCDCompositionVariableTransformer@@AEAPEAUIDCompositionAnimation@@HAEAM@Details@WRL@Micr.c)
 *     ??$Make@VCDCompositionVariableTransformer@@PEAUIDCompositionAnimation@@AEAMAEAM@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDCompositionVariableTransformer@@@12@$$QEAPEAUIDCompositionAnimation@@AEAM1@Z @ 0x18021206C (--$Make@VCDCompositionVariableTransformer@@PEAUIDCompositionAnimation@@AEAMAEAM@Details@WRL@Micr.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDCompositionAnimation@@@WRL@Microsoft@@QEAA@XZ @ 0x180208EBC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIDCompositionAnimation@@@WRL@Microsof.c)
 */

// Hidden C++ exception states: #wind=1
CDCompositionVariableTransformer *__fastcall CDCompositionVariableTransformer::CDCompositionVariableTransformer(
        CDCompositionVariableTransformer *this,
        struct IDCompositionAnimation *a2,
        float a3,
        float a4)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDCompositionAnimation>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDCompositionAnimation>((__int64)this);
  *(_QWORD *)this = &CDCompositionVariableTransformer::`vftable';
  *((float *)this + 4) = a3;
  *((float *)this + 5) = a4;
  *((_QWORD *)this + 3) = a2;
  if ( a2 )
    ((void (__fastcall *)(struct IDCompositionAnimation *))a2->lpVtbl->AddRef)(a2);
  return this;
}
