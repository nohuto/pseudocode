/*
 * XREFs of ?OnGetItemCategory@CSizeCategorizer@@MEAAJPEAUICategorizableItem@@PEAUIShellFolder2@@PEAUtagPROPVARIANT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CSizeCategorizer::OnGetItemCategory(
        CSizeCategorizer *this,
        struct ICategorizableItem *a2,
        struct IShellFolder2 *a3,
        struct tagPROPVARIANT *a4)
{
  __int64 v6; // rbx
  ULONGLONG v7; // rax
  char *v8; // rdx
  LONG lVal; // ecx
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
        v8 = (char *)&unk_180770720;
        if ( !*((_DWORD *)this + 38) )
        {
          v8 = (char *)&unk_180770790;
        }
        lVal = a4->lVal;
        while ( lVal == 12320 )
        {
          if ( v6 >= 80 )
          {
            a4->lVal = *((_DWORD *)this + 38) != 0 ? 12335 : 12326;
            break;
          }
          if ( v7 < *(_QWORD *)&v8[v6] )
          {
            lVal = *(_DWORD *)&v8[v6 + 8];
            a4->lVal = lVal;
          }
          v6 += 16LL;
        }
      }
    }
    PropVariantClear(&propvarIn);
  }
  return 0LL;
}
