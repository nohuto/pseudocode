/*
 * XREFs of ?StartSwipe@AppBarInvoker@@UEAAJIUtagPOINT@@@Z @ 0x18021ACE0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z @ 0x180009A94 (--4-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?DismissAllLightDismiss@AppBarInvoker@@AEAAXXZ @ 0x18021A500 (-DismissAllLightDismiss@AppBarInvoker@@AEAAXXZ.c)
 *     ?FireEvent@AppBarInvoker@@AEAAJW4EdgeGestureEventToTrigger@@W4EDGEGESTURE_INVOCATION_KIND@@@Z @ 0x18021A5F8 (-FireEvent@AppBarInvoker@@AEAAJW4EdgeGestureEventToTrigger@@W4EDGEGESTURE_INVOCATION_KIND@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall AppBarInvoker::StartSwipe(AppBarInvoker *this, __int64 a2, struct tagPOINT a3)
{
  HRESULT v6; // eax
  unsigned int v7; // ebx
  void *v8; // rbx
  __int64 (__fastcall *v9)(void *, struct tagPOINT, __int64, __int64 *); // rsi
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  bool v13; // si
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, _QWORD, GUID *, __int64 *); // rsi
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // r9
  __int64 v19; // [rsp+30h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-18h] BYREF
  __int64 v21; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  int v23; // [rsp+70h] [rbp+20h] BYREF
  __int64 v24; // [rsp+88h] [rbp+38h] BYREF

  if ( !*((_QWORD *)this + 7) )
    return 2LL;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  v6 = IUnknown_QueryService(
         *((IUnknown **)this - 1),
         (const GUID *const)&SID_EdgeUi,
         &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
         &ppvOut);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v24 = 0LL;
    v8 = ppvOut;
    v9 = *(__int64 (__fastcall **)(void *, struct tagPOINT, __int64, __int64 *))(*(_QWORD *)ppvOut + 24LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24);
    v10 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))v9)(v8, a3, 1LL, &v24);
    v7 = v10;
    if ( v10 != -2147023728 && v10 < 0 )
    {
      v11 = 201LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (int)"shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp",
        (const char *)(unsigned int)v10);
LABEL_30:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24);
      goto LABEL_31;
    }
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 56LL))(*((_QWORD *)this + 7)) )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 7) + 32LL))(*((_QWORD *)this + 7), 0LL);
      v12 = *((_QWORD *)this + 6);
      if ( v12 )
      {
        if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v12 + 104LL))(v12, v24, &v23) >= 0 && v23 )
        {
          v10 = AppBarInvoker::FireEvent((__int64)this - 24, 0, 0);
          v7 = v10;
          if ( v10 >= 0 )
          {
            v10 = AppBarInvoker::FireEvent((__int64)this - 24, 1, 0);
            v7 = v10;
            if ( v10 >= 0 )
            {
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24);
              v7 = 2;
              goto LABEL_31;
            }
            v11 = 215LL;
          }
          else
          {
            v11 = 214LL;
          }
          goto LABEL_8;
        }
      }
    }
    v13 = 1;
    if ( v24
      && ((*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)v24 + 328LL))(v24, 5LL)
       || (*(unsigned int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v24 + 328LL))(v24, 0LL)) )
    {
      v19 = 0LL;
      v14 = v24;
      v15 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v24 + 24LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
      v16 = v15(v14, 0LL, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, &v19);
      v7 = v16;
      if ( v16 < 0 )
      {
        v17 = 230LL;
LABEL_23:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v17,
          (int)"shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp",
          (const char *)(unsigned int)v16);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
        goto LABEL_30;
      }
      v16 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v19 + 32LL))(v19, &v21);
      v7 = v16;
      if ( v16 < 0 )
      {
        v17 = 233LL;
        goto LABEL_23;
      }
      v13 = (int)CoreIsWindowServiceSupported(v21, &SID_EdgeGesture) < 0;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
      if ( !v13 )
      {
        AppBarInvoker::DismissAllLightDismiss((IUnknown **)this - 3);
        *((struct tagPOINT *)this + 4) = a3;
        *((_BYTE *)this + 40) = 0;
        Microsoft::WRL::ComPtr<IImmersiveApplication>::operator=((__int64 *)this + 6, v24);
        LOBYTE(v18) = 1;
        v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64))(**((_QWORD **)this + 7) + 24LL))(
                *((_QWORD *)this + 7),
                *((_QWORD *)this - 1),
                v24,
                v18);
        v7 = v10;
        if ( v10 < 0 )
        {
          v11 = 250LL;
          goto LABEL_8;
        }
      }
    }
    v7 = 2 * v13;
    goto LABEL_30;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xC0,
    (int)"shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp",
    (const char *)(unsigned int)v6);
LABEL_31:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  return v7;
}
