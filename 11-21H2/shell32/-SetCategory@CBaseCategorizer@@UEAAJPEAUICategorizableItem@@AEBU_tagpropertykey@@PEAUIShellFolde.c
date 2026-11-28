/*
 * XREFs of ?SetCategory@CBaseCategorizer@@UEAAJPEAUICategorizableItem@@AEBU_tagpropertykey@@PEAUIShellFolder2@@W4SETCAT_FLAGS@@@Z @ 0x18028DC80
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AddCategory@CBaseCategorizer@@IEAAJK@Z @ 0x18028933C (-AddCategory@CBaseCategorizer@@IEAAJK@Z.c)
 */

__int64 __fastcall CBaseCategorizer::SetCategory(
        CBaseCategorizer *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5)
{
  int v8; // ebx
  __int64 v9; // rdi
  int v10; // eax
  PROPVARIANT pvar; // [rsp+30h] [rbp-48h] BYREF

  if ( (*(int (__fastcall **)(CBaseCategorizer *, __int64, __int64, PROPVARIANT *))(*(_QWORD *)a1 + 48LL))(
         a1,
         a2,
         a4,
         &pvar) < 0 )
  {
    pvar.vt = 19;
    pvar.lVal = -10;
  }
  v8 = (*(__int64 (__fastcall **)(__int64, __int64, PROPVARIANT *, _QWORD))(*(_QWORD *)a2 + 40LL))(a2, a3, &pvar, a5);
  if ( v8 >= 0 )
  {
    if ( pvar.vt == 19 )
    {
      v8 = CBaseCategorizer::AddCategory(a1, pvar.lVal);
    }
    else
    {
      v9 = 0LL;
      do
      {
        if ( (unsigned int)v9 >= pvar.lVal )
          break;
        v10 = CBaseCategorizer::AddCategory(a1, *(_DWORD *)&pvar.bstrblobVal.pData[4 * v9]);
        v9 = (unsigned int)(v9 + 1);
        v8 = v10;
      }
      while ( v10 >= 0 );
    }
  }
  PropVariantClear(&pvar);
  return (unsigned int)v8;
}
