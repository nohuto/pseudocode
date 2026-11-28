/*
 * XREFs of ?_CreateWindow@CDevicesFlow@@EEAAJPEAPEAUIPopupWindow@@@Z @ 0x180383480
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CreateWindow@CFlowBase@@MEAAJPEAPEAUIPopupWindow@@@Z @ 0x180393270 (-_CreateWindow@CFlowBase@@MEAAJPEAPEAUIPopupWindow@@@Z.c)
 */

__int64 __fastcall CDevicesFlow::_CreateWindow(CDevicesFlow *this, struct IPopupWindow **a2)
{
  int v4; // edi
  struct IPopupWindow *v5; // rbx
  struct IPopupWindow *v6; // rax
  struct IPopupWindow *v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = 0LL;
  v4 = CFlowBase::_CreateWindow(this, &v8);
  if ( v4 < 0 )
  {
    v5 = v8;
  }
  else
  {
    if ( *((_QWORD *)this + 31) )
    {
      v5 = v8;
      v4 = (*(__int64 (__fastcall **)(struct IPopupWindow *))(*(_QWORD *)v8 + 144LL))(v8);
      if ( v4 < 0 )
        goto LABEL_7;
    }
    else
    {
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v8);
      v5 = v8;
      v4 = 0;
      *((_QWORD *)this + 31) = v8;
    }
    v6 = v5;
    v5 = 0LL;
    *a2 = v6;
  }
LABEL_7:
  if ( v5 )
    (*(void (__fastcall **)(struct IPopupWindow *))(*(_QWORD *)v5 + 16LL))(v5);
  return (unsigned int)v4;
}
