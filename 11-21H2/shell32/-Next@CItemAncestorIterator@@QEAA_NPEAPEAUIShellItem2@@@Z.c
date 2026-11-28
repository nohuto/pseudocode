/*
 * XREFs of ?Next@CItemAncestorIterator@@QEAA_NPEAPEAUIShellItem2@@@Z @ 0x1802DD594
 * Callers:
 *     ??R_lambda_e955e288030a3ffc947ee5c021b65380_@@QEBAJXZ @ 0x1802D8618 (--R_lambda_e955e288030a3ffc947ee5c021b65380_@@QEBAJXZ.c)
 * Callees:
 *     SHCreateItemWithParent @ 0x18008C720 (SHCreateItemWithParent.c)
 *     ??4?$ComPtr@UIShellFolder@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellFolder@@@Z @ 0x1800E7B7C (--4-$ComPtr@UIShellFolder@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellFolder@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

bool __fastcall CItemAncestorIterator::Next(CItemAncestorIterator *this, struct IShellItem2 **a2)
{
  bool v4; // bp
  _WORD *v5; // rdx
  __int64 v6; // rcx
  bool v7; // zf
  __int16 *v8; // rcx
  __int16 v9; // bx
  int v10; // eax
  __int16 *v11; // rdi
  __int16 v12; // bx
  HRESULT v13; // eax
  __int64 v15; // [rsp+30h] [rbp-38h] BYREF

  *a2 = 0LL;
  v4 = 0;
  if ( *(int *)this >= 0 )
  {
    v5 = (_WORD *)*((_QWORD *)this + 2);
    if ( !v5 )
    {
      *((_QWORD *)this + 2) = *((_QWORD *)this + 1);
LABEL_10:
      v11 = (__int16 *)(*((_QWORD *)this + 2) + **((unsigned __int16 **)this + 2));
      v12 = *v11;
      *v11 = 0;
      v13 = SHCreateItemWithParent(
              0LL,
              *((IShellFolder **)this + 3),
              *((LPCITEMIDLIST *)this + 2),
              &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
              (void **)a2);
      *(_DWORD *)this = v13;
      v4 = v13 >= 0;
      *v11 = v12;
      return v4;
    }
    if ( *v5 )
    {
      v6 = (unsigned __int16)*v5;
      v7 = (_WORD *)((char *)v5 + v6) == 0LL;
      v8 = (_WORD *)((char *)v5 + v6);
      *((_QWORD *)this + 2) = v8;
      if ( !v7 )
      {
        v9 = *v8;
        if ( *v8 )
        {
          *v8 = 0;
          v10 = (*(__int64 (__fastcall **)(_QWORD, _WORD *, _QWORD, GUID *, __int64 *))(**((_QWORD **)this + 3) + 40LL))(
                  *((_QWORD *)this + 3),
                  v5,
                  0LL,
                  &GUID_000214e6_0000_0000_c000_000000000046,
                  &v15);
          *(_DWORD *)this = v10;
          if ( v10 >= 0 )
          {
            Microsoft::WRL::ComPtr<IShellFolder>::operator=((__int64 *)this + 3, v15);
            v4 = 1;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
          }
          **((_WORD **)this + 2) = v9;
          if ( v4 )
            goto LABEL_10;
        }
      }
    }
  }
  return v4;
}
