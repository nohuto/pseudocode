/*
 * XREFs of ?OnGetItemCategory@CSizeCategorizer@@MEAAJPEAUICategorizableItem@@PEAUIShellFolder2@@PEAUtagPROPVARIANT@@@Z @ 0x18028D0C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CSizeCategorizer::OnGetItemCategory(
        CSizeCategorizer *this,
        struct ICategorizableItem *a2,
        struct IShellFolder2 *a3,
        struct tagPROPVARIANT *a4)
{
  __int64 v6; // rbx
  ULONGLONG v7; // rdx
  char *v8; // rcx
  LONG lVal; // eax
  PROPVARIANT propvarIn; // [rsp+20h] [rbp-38h] BYREF

  a4->lVal = -10;
  a4->vt = 19;
  v6 = 0LL;
  if ( (*(int (__fastcall **)(struct ICategorizableItem *, char *, PROPVARIANT *))(*(_QWORD *)a2 + 24LL))(
         a2,
         (char *)this + 24,
         &propvarIn) >= 0 )
  {
    if ( propvarIn.vt >= 2u )
    {
      a4->lVal = 12320;
      v7 = PropVariantToUInt64WithDefault(&propvarIn, 0LL);
      if ( v7 )
      {
        v8 = (char *)&unk_1806AEA70;
        if ( !*((_DWORD *)this + 38) )
          v8 = (char *)&unk_1806AEAC0;
        if ( a4->lVal == 12320 )
        {
          while ( v6 < 80 )
          {
            if ( v7 >= *(_QWORD *)&v8[v6] )
            {
              lVal = a4->lVal;
            }
            else
            {
              lVal = *(_DWORD *)&v8[v6 + 8];
              a4->lVal = lVal;
            }
            v6 += 16LL;
            if ( lVal != 12320 )
              goto LABEL_14;
          }
          a4->lVal = *((_DWORD *)this + 38) != 0 ? 12335 : 12326;
        }
      }
    }
LABEL_14:
    PropVariantClear(&propvarIn);
  }
  return 0LL;
}
