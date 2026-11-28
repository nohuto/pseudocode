/*
 * XREFs of ??$GetString@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAPEAG@Z @ 0x1801F0CDC
 * Callers:
 *     ?DeserializeQuickLink@@YAJPEAXPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x1801F0D88 (-DeserializeQuickLink@@YAJPEAXPEAUQUICK_LINK_INFO_PRIV@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CPropertyStoreHelperBase<INamedPropertyStore>::GetString<unsigned short const *>(
        __int64 *a1,
        __int64 a2,
        LARGE_INTEGER *a3)
{
  __int64 v4; // rcx
  int v5; // ebx
  VARTYPE vt; // ax
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF

  a3->QuadPart = 0LL;
  v4 = *a1;
  pvar.vt = 0;
  v5 = (*(__int64 (__fastcall **)(__int64, __int64, PROPVARIANT *))(*(_QWORD *)v4 + 24LL))(v4, a2, &pvar);
  vt = pvar.vt;
  if ( v5 >= 0 )
  {
    if ( pvar.vt )
    {
      a3->QuadPart = 0LL;
      if ( vt == 31 && pvar.hVal.QuadPart )
      {
        *a3 = pvar.hVal;
        memset(&pvar, 0, sizeof(pvar));
      }
      else
      {
        v5 = -2147352571;
      }
    }
    else
    {
      v5 = -2147023728;
    }
  }
  PropVariantClear(&pvar);
  return (unsigned int)v5;
}
