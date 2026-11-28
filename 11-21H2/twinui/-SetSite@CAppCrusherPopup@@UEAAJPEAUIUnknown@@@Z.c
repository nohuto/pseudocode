/*
 * XREFs of ?SetSite@CAppCrusherPopup@@UEAAJPEAUIUnknown@@@Z @ 0x180145180
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x18003949C (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppCrusherPopup::SetSite(CAppCrusherPopup *this, struct IUnknown *a2)
{
  __int64 *v2; // rsi
  char v5; // al
  __int64 v6; // rcx
  __int64 v7; // rcx

  v2 = (__int64 *)((char *)this + 16);
  if ( *((_QWORD *)this + 2) || !a2 )
  {
    v5 = 0;
    if ( !a2 && *v2 )
    {
      v6 = *((_QWORD *)this + 7);
      if ( v6 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 296LL))(v6);
        v7 = *((_QWORD *)this + 7);
        if ( v7 )
        {
          *((_QWORD *)this + 7) = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
        }
      }
      goto LABEL_11;
    }
  }
  else
  {
    v5 = 1;
  }
  if ( v5 )
LABEL_11:
    Microsoft::WRL::ComPtr<IUnknown>::operator=(v2, (__int64)a2);
  return 0LL;
}
