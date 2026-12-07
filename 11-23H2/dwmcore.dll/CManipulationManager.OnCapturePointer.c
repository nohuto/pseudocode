/*
 * XREFs of ?OnCapturePointer@CManipulationManager@@IEAAXIPEAVCInteraction@@@Z
 * Callers:
 *     ?OnInteractionUpdate@CManipulationManager@@IEAAXXZ
 * Callees:
 *     ??$?4VCInteraction@@@?$ComPtr@UIInteractionResource@@@WRL@Microsoft@@QEAAAEAV012@PEAVCInteraction@@@Z
 *     ??4?$ComPtr@UIInteractionResource@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?FindKey@?$CMap@IV?$ComPtr@VCManipulationContext@@@WRL@Microsoft@@V?$CMapEqualHelper@IV?$ComPtr@VCManipulationContext@@@WRL@Microsoft@@@@@@QEBAHAEBI@Z
 *     ?InternalAddRef@?$ComPtr@UIInteractionContextWrapper@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@VCRenderingEffect@@@WRL@Microsoft@@IEAAKXZ
 *     ?OnNewContact@CManipulationManager@@IEAAJPEAVCInteraction@@IW4InputType@@_N22@Z
 *     ?OnUp@CManipulationManager@@IEAAXPEAVCInteraction@@IW4InputType@@PEAVCManipulationContext@@_N33@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CManipulationManager::OnCapturePointer(
        CManipulationManager *this,
        unsigned int a2,
        struct CInteraction *a3)
{
  int Key; // eax
  unsigned int v6; // r12d
  __int64 *v7; // rcx
  __int64 (__fastcall ***v8)(_QWORD); // rbx
  int v9; // r15d
  int v10; // edx
  __int64 (__fastcall ***v11)(_QWORD); // rax
  __int64 (__fastcall ***v12)(_QWORD); // rdi
  __int64 (__fastcall ***v13)(_QWORD); // r14
  int v14; // eax
  __int64 v15; // r10
  struct CInteraction *v16; // rbx
  int v17; // eax
  void *v18; // [rsp+30h] [rbp-48h]
  __int64 (__fastcall ***v19)(_QWORD); // [rsp+40h] [rbp-38h] BYREF
  __int64 (__fastcall ***v20)(_QWORD); // [rsp+48h] [rbp-30h]
  __int64 v21; // [rsp+50h] [rbp-28h] BYREF
  __int64 (__fastcall ***v22)(_QWORD); // [rsp+58h] [rbp-20h] BYREF
  __int64 (__fastcall ***v23[3])(_QWORD); // [rsp+60h] [rbp-18h] BYREF
  __int64 (__fastcall ***v24)(_QWORD); // [rsp+C0h] [rbp+48h] BYREF
  unsigned int v25; // [rsp+C8h] [rbp+50h] BYREF
  struct CInteraction *v26; // [rsp+D0h] [rbp+58h]
  __int64 (__fastcall ***v27)(_QWORD); // [rsp+D8h] [rbp+60h] BYREF

  v26 = a3;
  v25 = a2;
  Key = CMap<unsigned int,Microsoft::WRL::ComPtr<CManipulationContext>,CMapEqualHelper<unsigned int,Microsoft::WRL::ComPtr<CManipulationContext>>>::FindKey(
          (__int64)this + 160,
          (int *)&v25);
  v6 = 2;
  if ( Key == -1 )
  {
    v21 = 0LL;
    v7 = &v21;
    v8 = 0LL;
    v9 = 1;
    v10 = 0;
  }
  else
  {
    v8 = *(__int64 (__fastcall ****)(_QWORD))(*((_QWORD *)this + 21) + 8LL * Key);
    v24 = v8;
    Microsoft::WRL::ComPtr<IInteractionContextWrapper>::InternalAddRef(&v24);
    v7 = (__int64 *)&v24;
    v9 = 0;
    v10 = 2;
  }
  v11 = 0LL;
  v20 = 0LL;
  v12 = 0LL;
  v22 = 0LL;
  v13 = 0LL;
  v19 = 0LL;
  if ( &v19 == (__int64 (__fastcall ****)(_QWORD))v7 )
  {
    v8 = v22;
  }
  else
  {
    *v7 = 0LL;
    v12 = v8;
    v11 = v8;
    v19 = v8;
    v20 = v8;
    v13 = v8;
  }
  if ( v10 )
  {
    Microsoft::WRL::ComPtr<CRenderingEffect>::InternalRelease((__int64 *)&v24);
    v11 = v20;
    v13 = v8;
  }
  if ( v9 )
  {
    Microsoft::WRL::ComPtr<CRenderingEffect>::InternalRelease(&v21);
    v11 = v13;
  }
  if ( v11 )
  {
    ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD), _QWORD))(*v12)[3])(v12, a2);
  }
  v14 = CMap<unsigned int,Microsoft::WRL::ComPtr<CManipulationContext>,CMapEqualHelper<unsigned int,Microsoft::WRL::ComPtr<CManipulationContext>>>::FindKey(
          (__int64)this + 200,
          (int *)&v25);
  if ( v14 != -1 )
  {
    v6 = *(_DWORD *)(*((_QWORD *)this + 26) + 4LL * v14);
  }
  CManipulationManager::OnUp((__int64)this, v15, a2, v6, v12, 1, 1, 1);
  v16 = v26;
  LOBYTE(v18) = 1;
  CManipulationManager::OnNewContact((__int64)this, (__int64)v26, a2, v6, 1, 0, v18);
  v27 = 0LL;
  v17 = CMap<unsigned int,Microsoft::WRL::ComPtr<CManipulationContext>,CMapEqualHelper<unsigned int,Microsoft::WRL::ComPtr<CManipulationContext>>>::FindKey(
          (__int64)this + 160,
          (int *)&v25);
  if ( v17 != -1
    && *Microsoft::WRL::ComPtr<IInteractionResource>::operator=(&v27, (_QWORD *)(*((_QWORD *)this + 21) + 8LL * v17)) )
  {
    v23[0] = 0LL;
    LODWORD(v22) = 1;
    Microsoft::WRL::ComPtr<CRenderingEffect>::InternalRelease((__int64 *)v23);
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD), _QWORD, __int64 (__fastcall ****)(_QWORD)))(*v27)[9])(
      v27,
      a2,
      &v22);
    Microsoft::WRL::ComPtr<IInteractionResource>::operator=<CInteraction>(v23, (__int64)v16);
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD), __int64 (__fastcall ****)(_QWORD)))(*v27)[11])(v27, &v22);
    Microsoft::WRL::ComPtr<CRenderingEffect>::InternalRelease((__int64 *)v23);
  }
  Microsoft::WRL::ComPtr<CRenderingEffect>::InternalRelease((__int64 *)&v27);
  Microsoft::WRL::ComPtr<CRenderingEffect>::InternalRelease((__int64 *)&v19);
}
