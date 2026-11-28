/*
 * XREFs of ?Next@CConnectionPointEnum@@UEAAJKPEAUtagCONNECTDATA@@PEAK@Z @ 0x1800D70C0
 * Callers:
 *     ?Skip@CConnectionPointEnum@@UEAAJK@Z @ 0x1805A1EA0 (-Skip@CConnectionPointEnum@@UEAAJK@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CConnectionPointEnum::Next(
        CConnectionPointEnum *this,
        unsigned int a2,
        struct tagCONNECTDATA *a3,
        unsigned int *a4)
{
  unsigned int v4; // ebx
  unsigned int v9; // edi
  unsigned int v10; // r11d
  unsigned int v11; // r10d
  __int64 v12; // r8
  unsigned int i; // edx
  IUnknown *v14; // rcx

  v4 = 0;
  v9 = 0;
  if ( a2 )
  {
    v10 = *((_DWORD *)this + 6);
    v11 = v10;
    do
    {
      v12 = *((_QWORD *)this + 2);
      for ( i = *(_DWORD *)(v12 + 20); v10 < i; i = *(_DWORD *)(v12 + 20) )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v12 + 8) + 16LL * v10) )
          break;
        *((_DWORD *)this + 6) = ++v10;
        v11 = v10;
      }
      if ( v11 >= i )
        break;
      v14 = *(IUnknown **)(*(_QWORD *)(v12 + 8) + 16LL * v11);
      a3->pUnk = v14;
      a3->dwCookie = *((_DWORD *)this + 6) + 1;
      ((void (__fastcall *)(IUnknown *))v14->lpVtbl->AddRef)(v14);
      ++*((_DWORD *)this + 6);
      ++a3;
      v10 = *((_DWORD *)this + 6);
      ++v9;
      v11 = v10;
    }
    while ( v9 < a2 );
  }
  if ( a4 )
    *a4 = v9;
  LOBYTE(v4) = v9 < a2;
  return v4;
}
