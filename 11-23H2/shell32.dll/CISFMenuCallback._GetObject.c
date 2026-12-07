/*
 * XREFs of ?_GetObject@CISFMenuCallback@@AEAAJPEAUtagSMDATA@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?CallbackSM@CISFMenuCallback@@UEAAJPEAUtagSMDATA@@I_K_J@Z
 * Callees:
 *     ?IUnknown_SeekToZero@@YAJPEAUIUnknown@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     ILCombine
 *     ILIsEqual
 *     IsEqualGUID
 */

__int64 __fastcall CISFMenuCallback::_GetObject(
        CISFMenuCallback *this,
        struct tagSMDATA *a2,
        struct _GUID *a3,
        void **a4)
{
  int v7; // esi
  __int64 v8; // r8
  const ITEMIDLIST *v9; // rcx
  const ITEMIDLIST *v10; // rdx
  const ITEMIDLIST *v11; // rax
  ITEMIDLIST *v12; // rdi
  __int64 v13; // rcx
  struct IUnknown *v15[2]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v16; // [rsp+50h] [rbp-38h]

  *a4 = 0LL;
  v7 = 1;
  if ( IsEqualGUID(a3, &IID_IStream) )
  {
    if ( *((_QWORD *)this + 6) )
    {
      v9 = *(const ITEMIDLIST **)(v8 + 48);
      if ( v9 )
      {
        v10 = *(const ITEMIDLIST **)(v8 + 56);
        if ( v10 )
        {
          v11 = ILCombine(v9, v10);
          v12 = (ITEMIDLIST *)v11;
          if ( v11 )
          {
            if ( *((_QWORD *)this + 4) )
            {
              if ( ILIsEqual(v11, *((LPCITEMIDLIST *)this + 6)) )
              {
                v13 = *((_QWORD *)this + 4);
                v16 = 0LL;
                *(_OWORD *)v15 = 0LL;
                LOWORD(v15[0]) = 13;
                v7 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64, _QWORD, _QWORD, struct IUnknown **))(*(_QWORD *)v13 + 32LL))(
                       v13,
                       &CLSID_ISFBand,
                       4LL,
                       0LL,
                       0LL,
                       v15);
                if ( v7 >= 0 )
                {
                  IUnknown_SeekToZero(v15[1]);
                  v7 = ((__int64 (__fastcall *)(struct IUnknown *, struct _GUID *, void **))v15[1]->lpVtbl->QueryInterface)(
                         v15[1],
                         a3,
                         a4);
                  ((void (__fastcall *)(struct IUnknown *))v15[1]->lpVtbl->Release)(v15[1]);
                }
              }
            }
            CoTaskMemFree(v12);
          }
        }
      }
    }
  }
  return (unsigned int)v7;
}
