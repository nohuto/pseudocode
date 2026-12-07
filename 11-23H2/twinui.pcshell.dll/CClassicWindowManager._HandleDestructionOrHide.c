/*
 * XREFs of ?_HandleDestructionOrHide@CClassicWindowManager@@AEAA_NPEAUHWND__@@W4HandleDestructionOrHideOptions@1@W4CLASSIC_WINDOW_ENSURE_REASONS@@@Z
 * Callers:
 *     ?HandleDestruction@CClassicWindowManager@@UEAA_NPEAUHWND__@@@Z
 *     ?HandleHide@CClassicWindowManager@@UEAA_NPEAUHWND__@@@Z
 *     ?UnensureClassicWindow@CClassicWindowManager@@UEAAJPEAUHWND__@@W4CLASSIC_WINDOW_ENSURE_REASONS@@@Z
 * Callees:
 *     ??$GetAppPosition@VCClassicWindowFinderByHWND@@@?$CActivationBasedCollection@V?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@@@QEBAJAEBVCClassicWindowFinderByHWND@@_KPEA_K@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID45035559@@@details@wil@@QEAA_NXZ
 *     ?_ChangeWindowType@CClassicWindowManager@@AEAA?AW4WindowChangeFlags@@PEAUIClassicWindow@@W42@@Z
 *     ?Compare@CClassicWindowFinderByHWND@@QEBAHAEBV?$ComPtr@UIUnknown@@@WRL@Microsoft@@0@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?RemoveApplicationView@CClassicWindowManager@@AEAAXPEAUIClassicWindow@@W4REMOVE_APPLICATION_VIEW_OPTIONS@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     CClassicWindowManager::ForEachWindow__lambda_1e9daa8d67d28b835187142b6b9a88ad___
 */

// Hidden C++ exception states: #wind=15
__int64 __fastcall CClassicWindowManager::_HandleDestructionOrHide(
        CClassicWindowManager *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  int v4; // r13d
  volatile signed __int32 *v7; // rcx
  _QWORD *v8; // rsi
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rdi
  int v11; // r12d
  __int64 v12; // rbx
  int v13; // ebx
  __int64 v14; // rcx
  int v15; // eax
  unsigned __int8 v16; // bl
  unsigned __int64 v17; // r14
  unsigned __int64 v18; // rsi
  struct IClassicWindow *v19; // rcx
  __int64 v21; // rcx
  bool v22; // bl
  __int64 (__fastcall ***v23)(_QWORD, GUID *, struct IClassicWindow **); // rcx
  int v24; // eax
  __int64 v25; // rdx
  int *v26; // r9
  struct IClassicWindow *v27; // rdi
  volatile signed __int32 *v28; // rcx
  volatile signed __int32 *v29; // rcx
  char v30; // r14
  int App; // eax
  unsigned __int64 v32; // rsi
  __int64 v33; // rcx
  char v34; // r14
  __int64 v35; // rcx
  volatile signed __int32 *v36; // rcx
  __int64 v37; // [rsp+20h] [rbp-30h] BYREF
  unsigned __int64 v38; // [rsp+28h] [rbp-28h] BYREF
  struct IClassicWindow **v39; // [rsp+30h] [rbp-20h] BYREF
  struct IClassicWindow *v40; // [rsp+38h] [rbp-18h] BYREF
  _QWORD v41[2]; // [rsp+40h] [rbp-10h] BYREF
  struct IClassicWindow *v42; // [rsp+90h] [rbp+40h] BYREF
  struct IClassicWindow *v43; // [rsp+98h] [rbp+48h] BYREF
  unsigned int v44; // [rsp+A8h] [rbp+58h]

  v44 = a4;
  v4 = a3;
  v7 = 0LL;
  v42 = 0LL;
  v38 = *((_QWORD *)a1 + 25);
  v8 = (_QWORD *)((char *)a1 + 184);
  v41[0] = 0LL;
  v9 = 0LL;
  v43 = 0LL;
  v10 = 0LL;
  v11 = -2147319765;
  if ( *((_QWORD *)a1 + 25) )
  {
    while ( 1 )
    {
      v40 = 0LL;
      v12 = *(_QWORD *)(*((_QWORD *)a1 + 24) + 8 * v10);
      v39 = (struct IClassicWindow **)v12;
      if ( v12 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
      }
      v37 = 0LL;
      if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v12)(
             v12,
             &GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee,
             &v37) >= 0
        && (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v37 + 192LL))(v37, a2) )
      {
        v13 = 0;
      }
      else
      {
        v13 = -1;
      }
      v14 = v37;
      if ( v37 )
      {
        v37 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v39);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v40);
      if ( !v13 )
      {
        break;
      }
      ++v10;
      v7 = 0LL;
      if ( v10 >= *((_QWORD *)a1 + 25) )
      {
        v9 = 0LL;
        goto LABEL_12;
      }
    }
    v9 = v10;
    v43 = (struct IClassicWindow *)v10;
    v7 = 0LL;
    v15 = 0;
  }
  else
  {
LABEL_12:
    v15 = -2147319765;
  }
  if ( v15 < 0 )
  {
    goto LABEL_14;
  }
  v23 = *(__int64 (__fastcall ****)(_QWORD, GUID *, struct IClassicWindow **))(*((_QWORD *)a1 + 24) + 8 * v9);
  v24 = (**v23)(v23, &GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee, &v42);
  v38 = v9;
  if ( v24 >= 0 )
  {
    v16 = 1;
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45035559>::__private_IsEnabled(
                            `wil::Feature<__WilFeatureTraits_Feature_ID45035559>::GetImpl'::`2'::impl,
                            v25,
                            a3,
                            v26) )
    {
      if ( v4 == 2 )
      {
        v30 = v44;
        (*(void (__fastcall **)(struct IClassicWindow *, _QWORD))(*(_QWORD *)v42 + 208LL))(v42, v44);
        CClassicWindowManager::_ChangeWindowType(a1, v42, (v30 & 1) << 14);
        if ( !(*(unsigned __int8 (__fastcall **)(struct IClassicWindow *))(*(_QWORD *)v42 + 152LL))(v42) )
        {
          goto LABEL_18;
        }
        v27 = v43;
        if ( !v43 )
        {
          goto LABEL_18;
        }
        v4 = 1;
        goto LABEL_32;
      }
    }
    else if ( v4 == 2 )
    {
      goto LABEL_18;
    }
    v27 = v43;
LABEL_32:
    if ( (*(unsigned __int8 (__fastcall **)(struct IClassicWindow *))(*(_QWORD *)v42 + 136LL))(v42) )
    {
      v43 = v42;
      v40 = v42;
      v39 = &v43;
      v41[0] = &v40;
      v41[1] = &v39;
      CClassicWindowManager::ForEachWindow__lambda_1e9daa8d67d28b835187142b6b9a88ad___((__int64)a1, (__int64)v41);
    }
    if ( v4
      || (*(int (__fastcall **)(_QWORD *, struct IClassicWindow **))(*((_QWORD *)a1 + 28) + 8LL))(
           (_QWORD *)a1 + 28,
           &v42) < 0 )
    {
      (*(void (__fastcall **)(_QWORD *, struct IClassicWindow *))(*v8 + 16LL))((_QWORD *)a1 + 23, v27);
      CClassicWindowManager::RemoveApplicationView(v29, (__int64)v42, 0);
    }
    else
    {
      (*(void (__fastcall **)(_QWORD *, struct IClassicWindow *))(*v8 + 16LL))((_QWORD *)a1 + 23, v27);
      CClassicWindowManager::RemoveApplicationView(v28, (__int64)v42, 1);
    }
    goto LABEL_18;
  }
  v7 = 0LL;
LABEL_14:
  v16 = 0;
  if ( v4 == 1 )
  {
    v40 = (struct IClassicWindow *)a2;
    v41[0] = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    if ( *((_QWORD *)a1 + 30) )
    {
      while ( 1 )
      {
        v39 = 0LL;
        v21 = *(_QWORD *)(*((_QWORD *)a1 + 29) + 8 * v18);
        v43 = (struct IClassicWindow *)v21;
        if ( v21 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 8LL))(v21);
        }
        v22 = (unsigned int)CClassicWindowFinderByHWND::Compare(&v40, &v43) == 0;
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v43);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v39);
        if ( v22 )
        {
          break;
        }
        ++v18;
        v7 = 0LL;
        if ( v18 >= *((_QWORD *)a1 + 30) )
        {
          goto LABEL_16;
        }
      }
      v17 = v18;
      v11 = 0;
    }
LABEL_16:
    if ( v11 >= 0 )
    {
      v16 = 1;
      CClassicWindowManager::RemoveApplicationView(v7, *(_QWORD *)(*((_QWORD *)a1 + 29) + 8 * v17), 0);
      (*(void (__fastcall **)(_QWORD *, unsigned __int64))(*((_QWORD *)a1 + 28) + 16LL))((_QWORD *)a1 + 28, v17);
    }
    else
    {
      v16 = 0;
    }
  }
  else if ( v4 == 2 )
  {
    v43 = (struct IClassicWindow *)a2;
    App = CActivationBasedCollection<Microsoft::WRL::ComPtr<IClassicWindow>>::GetAppPosition<CClassicWindowFinderByHWND>(
            (__int64)a1 + 224,
            &v43,
            a3,
            &v38);
    if ( App >= 0 )
    {
      v16 = 1;
      v32 = v38;
      v33 = *(_QWORD *)(*((_QWORD *)a1 + 29) + 8 * v38);
      v34 = v44;
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v33 + 208LL))(v33, v44);
      CClassicWindowManager::_ChangeWindowType(
        a1,
        *(struct IClassicWindow **)(*((_QWORD *)a1 + 29) + 8 * v32),
        (v34 & 1) << 14);
      v35 = *(_QWORD *)(*((_QWORD *)a1 + 29) + 8 * v32);
      if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v35 + 152LL))(v35) )
      {
        CClassicWindowManager::RemoveApplicationView(v36, *(_QWORD *)(*((_QWORD *)a1 + 29) + 8 * v32), 0);
        (*(void (__fastcall **)(_QWORD *, unsigned __int64))(*((_QWORD *)a1 + 28) + 16LL))((_QWORD *)a1 + 28, v32);
      }
    }
  }
LABEL_18:
  v19 = v42;
  if ( v42 )
  {
    v42 = 0LL;
    (*(void (__fastcall **)(struct IClassicWindow *))(*(_QWORD *)v19 + 16LL))(v19);
  }
  return v16;
}
