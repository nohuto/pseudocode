/*
 * XREFs of ?StartSwipe@AppBarInvoker@@UEAAJIUtagPOINT@@@Z @ 0x1801FF610
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z @ 0x18001BAB8 (--4-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?DismissAllLightDismiss@AppBarInvoker@@AEAAXXZ @ 0x1801FEDD0 (-DismissAllLightDismiss@AppBarInvoker@@AEAAXXZ.c)
 *     ?FireEvent@AppBarInvoker@@AEAAJW4EdgeGestureEventToTrigger@@W4EDGEGESTURE_INVOCATION_KIND@@@Z @ 0x1801FEEC8 (-FireEvent@AppBarInvoker@@AEAAJW4EdgeGestureEventToTrigger@@W4EDGEGESTURE_INVOCATION_KIND@@@Z.c)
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
  void *ppvOut; // [rsp+30h] [rbp-10h] BYREF
  __int64 v20; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v22; // [rsp+60h] [rbp+20h] BYREF
  __int64 v23; // [rsp+78h] [rbp+38h] BYREF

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
    v23 = 0LL;
    v8 = ppvOut;
    v9 = *(__int64 (__fastcall **)(void *, struct tagPOINT, __int64, __int64 *))(*(_QWORD *)ppvOut + 24LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v23);
    v10 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))v9)(v8, a3, 1LL, &v23);
    v7 = v10;
    if ( v10 != -2147023728 && v10 < 0 )
    {
      v11 = 201LL;
LABEL_28:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (int)"shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp",
        (const char *)(unsigned int)v10);
      goto LABEL_30;
    }
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 56LL))(*((_QWORD *)this + 7)) )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 7) + 32LL))(*((_QWORD *)this + 7), 0LL);
      v12 = *((_QWORD *)this + 6);
      if ( v12 )
      {
        if ( (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v12 + 104LL))(v12, v23, &v22) >= 0
          && (_DWORD)v22 )
        {
          v10 = AppBarInvoker::FireEvent((__int64)this - 24, 0, 0);
          v7 = v10;
          if ( v10 < 0 )
          {
            v11 = 214LL;
            goto LABEL_28;
          }
          v10 = AppBarInvoker::FireEvent((__int64)this - 24, 1, 0);
          v7 = v10;
          if ( v10 < 0 )
          {
            v11 = 215LL;
            goto LABEL_28;
          }
          v7 = 2;
LABEL_30:
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v23);
          goto LABEL_31;
        }
      }
    }
    v13 = 1;
    if ( v23
      && ((*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)v23 + 328LL))(v23, 5LL)
       || (*(unsigned int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v23 + 328LL))(v23, 0LL)) )
    {
      v22 = 0LL;
      v14 = v23;
      v15 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v23 + 24LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
      v16 = v15(v14, 0LL, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, &v22);
      v7 = v16;
      if ( v16 < 0 )
      {
        v17 = 230LL;
LABEL_24:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v17,
          (int)"shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp",
          (const char *)(unsigned int)v16);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
        goto LABEL_30;
      }
      v16 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v22 + 32LL))(v22, &v20);
      v7 = v16;
      if ( v16 < 0 )
      {
        v17 = 233LL;
        goto LABEL_24;
      }
      v13 = (int)CoreIsWindowServiceSupported(v20, &SID_EdgeGesture) < 0;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
      if ( !v13 )
      {
        AppBarInvoker::DismissAllLightDismiss((IUnknown **)this - 3);
        *((struct tagPOINT *)this + 4) = a3;
        *((_BYTE *)this + 40) = 0;
        Microsoft::WRL::ComPtr<IImmersiveApplication>::operator=((__int64 *)this + 6, v23);
        LOBYTE(v18) = 1;
        v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64))(**((_QWORD **)this + 7) + 24LL))(
                *((_QWORD *)this + 7),
                *((_QWORD *)this - 1),
                v23,
                v18);
        v7 = v10;
        if ( v10 < 0 )
        {
          v11 = 250LL;
          goto LABEL_28;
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
