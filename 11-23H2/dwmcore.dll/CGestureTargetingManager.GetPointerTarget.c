/*
 * XREFs of ?GetPointerTarget@CGestureTargetingManager@@SAJPEAVCManipulationFrame@@AEBUtagPOINTER_INFO@@PEBUIManipulationContext@@PEAUTargetingInfo@@@Z
 * Callers:
 *     ?TargetPointer@CManipulationManager@@IEAAXPEAVCManipulationContext@@PEAVCManipulationFrame@@KPEAPEAX@Z
 * Callees:
 *     ??4?$ComPtr@UIInteractionResource@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_GestureTargetingPTPFrameSplitFix@@@details@wil@@QEAA_NXZ
 *     ?ConvertToInputType@@YA?AW4InputType@@KI@Z
 *     ?InternalAddRef@?$ComPtr@UIInteractionContextWrapper@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@VCBrushRenderingGraph@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCRenderingEffect@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _anonymous_namespace_::AllSupportedWithSingleTarget
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CGestureTargetingManager::GetPointerTarget(
        struct CManipulationFrame *a1,
        const struct tagPOINTER_INFO *a2,
        const struct IManipulationContext *a3,
        struct TargetingInfo *a4)
{
  unsigned int v7; // eax
  __int64 v8; // rcx
  unsigned int v9; // r14d
  int v10; // eax
  __int64 v11; // r8
  int *v12; // r9
  __int64 (__fastcall ***v13)(_QWORD); // rsi
  _DWORD *v14; // rax
  int v15; // ecx
  __int64 *v16; // rax
  unsigned int v17; // edi
  __int64 v18; // rbx
  __int64 v19; // rax
  __int64 pointerFlags; // rdx
  unsigned int v21; // eax
  unsigned int v22; // ebx
  __int64 v23; // r14
  __int64 v24; // rdx
  int v25; // eax
  __int64 (__fastcall *v26)(const struct IManipulationContext *, __int64, _QWORD); // rdi
  __int64 v27; // rax
  unsigned int v28; // r13d
  int v29; // ebx
  __int64 v30; // rdi
  __int64 (__fastcall *v31)(_QWORD); // rbx
  bool v32; // al
  unsigned int v33; // ebx
  struct TargetingInfo *v34; // rcx
  int v36; // [rsp+20h] [rbp-89h]
  __int64 (__fastcall ***v37)(_QWORD); // [rsp+28h] [rbp-81h] BYREF
  int v38; // [rsp+30h] [rbp-79h] BYREF
  __int64 (__fastcall ***v39)(_QWORD); // [rsp+38h] [rbp-71h] BYREF
  int v40; // [rsp+40h] [rbp-69h]
  __int64 v41; // [rsp+48h] [rbp-61h] BYREF
  __int64 v42; // [rsp+50h] [rbp-59h] BYREF
  __int64 (__fastcall ***v43)(_QWORD); // [rsp+58h] [rbp-51h] BYREF
  struct TargetingInfo *v44; // [rsp+60h] [rbp-49h]
  char v45[8]; // [rsp+68h] [rbp-41h] BYREF
  __int64 v46; // [rsp+70h] [rbp-39h] BYREF
  int v47; // [rsp+78h] [rbp-31h] BYREF
  char v48; // [rsp+7Ch] [rbp-2Dh]
  char v49; // [rsp+B0h] [rbp+7h]

  v44 = a4;
  v37 = 0LL;
  v39 = 0LL;
  v38 = 1;
  Microsoft::WRL::ComPtr<CRenderingEffect>::InternalRelease((__int64 *)&v39);
  v7 = ConvertToInputType(a2->pointerType, a2->pointerFlags);
  v8 = *(_QWORD *)a3;
  v9 = v7;
  LODWORD(v41) = v7;
  v10 = (*(__int64 (__fastcall **)(const struct IManipulationContext *, _QWORD, int *))(v8 + 64))(
          a3,
          a2->pointerId,
          &v38);
  v40 = v10;
  if ( v10 < 0 )
  {
    v33 = v10;
    goto LABEL_66;
  }
  if ( (a2->pointerFlags & 0x40000) != 0 && v38 && v39 && (unsigned int)(*v39)[18](v39) )
  {
    v36 = v38;
    Microsoft::WRL::ComPtr<IInteractionResource>::operator=(&v37, &v39);
    v13 = v37;
  }
  else
  {
    v14 = (_DWORD *)(*(__int64 (__fastcall **)(const struct IManipulationContext *, char *))(*(_QWORD *)a3 + 80LL))(
                      a3,
                      v45);
    v13 = 0LL;
    v15 = *v14;
    v16 = (__int64 *)(v14 + 2);
    v36 = v15;
    if ( &v42 != v16 )
    {
      v13 = (__int64 (__fastcall ***)(_QWORD))*v16;
      *v16 = 0LL;
    }
    v42 = 0LL;
    v37 = v13;
    Microsoft::WRL::ComPtr<CRenderingEffect>::InternalRelease(&v42);
    Microsoft::WRL::ComPtr<CRenderingEffect>::InternalRelease(&v46);
  }
  if ( v13 )
  {
    v17 = (*(__int64 (__fastcall **)(const struct IManipulationContext *, __int64 (__fastcall ***)(_QWORD), _QWORD))(*(_QWORD *)a3 + 56LL))(
            a3,
            v13,
            v9);
    if ( !v17
      || (v18 = *(_QWORD *)a3,
          v19 = (*(__int64 (__fastcall **)(const struct IManipulationContext *))(*(_QWORD *)a3 + 16LL))(a3),
          (*(unsigned int (__fastcall **)(const struct IManipulationContext *, __int64, _QWORD))(v18 + 56))(a3, v19, v9) > v17) )
    {
      v36 = 0;
      Microsoft::WRL::ComPtr<CRenderingEffect>::InternalRelease((__int64 *)&v37);
      v13 = v37;
    }
  }
  pointerFlags = a2->pointerFlags;
  if ( (pointerFlags & 0x40000) != 0 )
  {
    if ( v38 )
    {
      if ( v39 != v13 )
      {
        v21 = ConvertToInputType(a2->pointerType, pointerFlags);
        if ( !anonymous_namespace_::AllSupportedWithSingleTarget((__int64)a3, v21) )
        {
          v36 = 1;
          Microsoft::WRL::ComPtr<CRenderingEffect>::InternalRelease((__int64 *)&v37);
          v13 = v37;
        }
      }
    }
  }
  if ( (a2->pointerFlags & 0x40000) != 0 && v38 == 2 && v36 == 1 && v13 )
  {
    v36 = 1;
    Microsoft::WRL::ComPtr<CRenderingEffect>::InternalRelease((__int64 *)&v37);
    v13 = v37;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_GestureTargetingPTPFrameSplitFix>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_GestureTargetingPTPFrameSplitFix>::GetImpl'::`2'::impl,
         pointerFlags,
         v11,
         v12) )
  {
    if ( (a2->pointerFlags & 0x10000) != 0 && a2->pointerType == 5 )
    {
      v22 = 0;
      if ( *((_DWORD *)a1 + 4) )
      {
        v23 = (__int64)v39;
        while ( 1 )
        {
          v24 = *((unsigned int *)a1 + 62 * v22 + 93);
          if ( (_DWORD)v24 != a2->pointerId )
          {
            v25 = (*(__int64 (__fastcall **)(const struct IManipulationContext *, __int64, int *))(*(_QWORD *)a3 + 64LL))(
                    a3,
                    v24,
                    &v38);
            v23 = (__int64)v39;
            if ( v25 >= 0 )
            {
              if ( v38 != 1 )
              {
                goto LABEL_36;
              }
              if ( v39 )
              {
                break;
              }
            }
          }
          if ( ++v22 >= *((_DWORD *)a1 + 4) )
          {
            goto LABEL_36;
          }
        }
LABEL_37:
        if ( (__int64 (__fastcall ***)(_QWORD))v23 != v13 && (v38 != 1 || v23) )
        {
          v26 = *(__int64 (__fastcall **)(const struct IManipulationContext *, __int64, _QWORD))(*(_QWORD *)a3 + 56LL);
          v27 = (*(__int64 (__fastcall **)(const struct IManipulationContext *))(*(_QWORD *)a3 + 16LL))(a3);
          v28 = v41;
          v29 = v26(a3, v27, (unsigned int)v41);
          if ( (unsigned int)v26(a3, v23, v28) == v29 )
          {
            if ( ((unsigned int (__fastcall *)(__int64 (__fastcall ***)(_QWORD), _QWORD, __int64))(*v39)[10])(
                   v39,
                   v28,
                   1LL) )
            {
              v30 = (__int64)v39;
              v41 = 0LL;
              v31 = (*v39)[16];
              Microsoft::WRL::ComPtr<CBrushRenderingGraph>::InternalRelease(&v41);
              if ( ((int (__fastcall *)(__int64, _QWORD, __int64 *))v31)(v30, v28, &v41) >= 0 )
              {
                (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v41 + 40LL))(v41, &v47);
                v32 = v47 == 1 && ((v48 & 1) != 0 || (v48 & 2) != 0);
                if ( ((v49 & 1) == 0 || v32) && (unsigned int)(*v39)[17](v39) )
                {
                  Microsoft::WRL::ComPtr<IInteractionResource>::operator=(&v37, &v39);
                  v13 = v37;
                  v36 = v38;
                }
              }
              Microsoft::WRL::ComPtr<CBrushRenderingGraph>::InternalRelease(&v41);
            }
          }
        }
        goto LABEL_53;
      }
    }
  }
  v23 = (__int64)v39;
LABEL_36:
  if ( v23 )
  {
    goto LABEL_37;
  }
LABEL_53:
  if ( !v36 )
  {
    if ( !v38 && (a2->pointerFlags & 0x40000) == 0 )
    {
      goto LABEL_63;
    }
    v36 = 1;
    Microsoft::WRL::ComPtr<CRenderingEffect>::InternalRelease((__int64 *)&v37);
    v13 = v37;
  }
  if ( v36 == 1 && !v13 )
  {
    (*(void (__fastcall **)(const struct IManipulationContext *, __int64 *))(*(_QWORD *)a3 + 96LL))(a3, &v42);
    if ( v43 )
    {
      Microsoft::WRL::ComPtr<CRenderingEffect>::InternalRelease((__int64 *)&v37);
      Microsoft::WRL::ComPtr<IInteractionContextWrapper>::InternalAddRef(&v43);
      v33 = 0;
      v37 = v43;
    }
    else
    {
      v33 = v40;
    }
    Microsoft::WRL::ComPtr<CRenderingEffect>::InternalRelease((__int64 *)&v43);
    goto LABEL_64;
  }
LABEL_63:
  v33 = v40;
LABEL_64:
  v34 = v44;
  *(_DWORD *)v44 = v36;
  Microsoft::WRL::ComPtr<IInteractionResource>::operator=((__int64 (__fastcall ****)(_QWORD))v34 + 1, &v37);
LABEL_66:
  Microsoft::WRL::ComPtr<CRenderingEffect>::InternalRelease((__int64 *)&v39);
  Microsoft::WRL::ComPtr<CRenderingEffect>::InternalRelease((__int64 *)&v37);
  return v33;
}
