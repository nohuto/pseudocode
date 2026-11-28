/*
 * XREFs of ?SetSite@EdgeUiHint@@UEAAJPEAUIUnknown@@@Z @ 0x180091530
 * Callers:
 *     <none>
 * Callees:
 *     ?DestroyHint@EdgeUiHint@@AEAAX_N@Z @ 0x180019DD4 (-DestroyHint@EdgeUiHint@@AEAAX_N@Z.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x18003949C (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 */

__int64 __fastcall EdgeUiHint::SetSite(EdgeUiHint *this, struct IUnknown *a2)
{
  __int64 *v3; // rdi
  char v4; // al

  v3 = (__int64 *)((char *)this + 16);
  if ( *((_QWORD *)this + 2) || !a2 )
  {
    v4 = 0;
    if ( !a2 && *v3 )
    {
      if ( *((_QWORD *)this + 6) )
        EdgeUiHint::DestroyHint(this, 1);
      goto LABEL_5;
    }
  }
  else
  {
    v4 = 1;
  }
  if ( v4 )
LABEL_5:
    Microsoft::WRL::ComPtr<IUnknown>::operator=(v3, (__int64)a2);
  return 0LL;
}
