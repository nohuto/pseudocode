/*
 * XREFs of ?GetValue@CAggregateMultipleValues@@UEAAJPEAUtagPROPVARIANT@@@Z @ 0x18041C630
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItem @ 0x180051710 (DSA_GetItem.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18019EAF4 (-CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@.c)
 */

__int64 __fastcall CAggregateMultipleValues::GetValue(CAggregateMultipleValues *this, struct tagPROPVARIANT *a2)
{
  int v4; // edi
  __int64 v5; // rcx
  int v6; // ebx
  __int64 v7; // rcx
  void *v9; // [rsp+20h] [rbp-30h] BYREF
  int v10; // [rsp+28h] [rbp-28h] BYREF
  _BYTE pitem[4]; // [rsp+2Ch] [rbp-24h] BYREF
  PROPVARIANT pvar; // [rsp+30h] [rbp-20h] BYREF

  *(_OWORD *)&a2->vt = 0LL;
  a2->bstrblobVal.pData = 0LL;
  v4 = CMultipleValues_CreateInstance(0LL, &PKEY_Null, &GUID_ad4ae633_00bf_4bb6_b527_91a0e28a6c78, &v9);
  if ( v4 >= 0 )
  {
    v5 = *((_QWORD *)this + 2);
    v10 = 0;
    v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v5 + 96LL))(v5, &v10);
    if ( v4 >= 0 )
    {
      v6 = 0;
      while ( v6 < v10 )
      {
        if ( !DSA_GetItem(*((HDSA *)this + 3), v6, pitem) )
        {
          v4 = -2147467259;
          goto LABEL_14;
        }
        if ( (pitem[0] & 4) != 0 )
        {
          ++v6;
        }
        else
        {
          v7 = *((_QWORD *)this + 2);
          memset(&pvar, 0, sizeof(pvar));
          v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, PROPVARIANT *))(*(_QWORD *)v7 + 88LL))(
                 v7,
                 (unsigned int)v6,
                 &pvar);
          if ( v4 >= 0 )
          {
            v4 = (*(__int64 (__fastcall **)(void *, PROPVARIANT *))(*(_QWORD *)v9 + 72LL))(v9, &pvar);
            PropVariantClear(&pvar);
          }
          ++v6;
          if ( v4 < 0 )
            goto LABEL_14;
        }
      }
      v4 = (*(__int64 (__fastcall **)(void *, struct tagPROPVARIANT *))(*(_QWORD *)v9 + 40LL))(v9, a2);
    }
LABEL_14:
    (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v4;
}
