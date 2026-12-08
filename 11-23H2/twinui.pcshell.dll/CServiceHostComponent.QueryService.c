/*
 * XREFs of ?QueryService@CServiceHostComponent@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CServiceHostComponent::QueryService(
        CServiceHostComponent *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  IUnknown *v8; // rdi
  int v9; // ebx
  __int64 v10; // rbx
  _QWORD *i; // rcx
  __int64 v12; // rax
  IUnknownVtbl *lpVtbl; // rbx
  IUnknown v15; // [rsp+50h] [rbp+8h] BYREF

  v8 = (IUnknown *)((char *)this - 8);
  v9 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this - 1) + 72LL))((char *)this - 8);
  if ( v9 < 0 )
  {
    v10 = 0LL;
    if ( *((_QWORD *)this + 3) )
    {
      for ( i = (_QWORD *)*((_QWORD *)this + 2); ; i += 4 )
      {
        v12 = *(_QWORD *)&a2->Data1 - *i;
        if ( *(_QWORD *)&a2->Data1 == *i )
        {
          v12 = *(_QWORD *)a2->Data4 - i[1];
        }
        if ( !v12 )
        {
          break;
        }
        if ( (unsigned __int64)++v10 >= *((_QWORD *)this + 3) )
        {
          return ((unsigned int (__fastcall *)(IUnknown *, const struct _GUID *, const struct _GUID *, void **))v8->lpVtbl[4].QueryInterface)(
                   v8,
                   a2,
                   a3,
                   a4);
        }
      }
      lpVtbl = *(IUnknownVtbl **)(32 * v10 + *((_QWORD *)this + 2) + 16);
      v15.lpVtbl = lpVtbl;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v15);
      if ( !lpVtbl )
      {
        Microsoft::WRL::ComPtr<IUnknown>::operator=(&v15, v8);
        lpVtbl = v15.lpVtbl;
      }
      v9 = (*(__int64 (__fastcall **)(IUnknownVtbl *, const struct _GUID *, void **))lpVtbl->QueryInterface)(
             lpVtbl,
             a3,
             a4);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v15);
    }
    else
    {
      return ((unsigned int (__fastcall *)(IUnknown *, const struct _GUID *, const struct _GUID *, void **))v8->lpVtbl[4].QueryInterface)(
               v8,
               a2,
               a3,
               a4);
    }
  }
  return (unsigned int)v9;
}
