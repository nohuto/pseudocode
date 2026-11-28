/*
 * XREFs of ?_GetCachedProperty@@YAJPEAUIPropertyStoreCache@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAHPEAUtagPROPVARIANT@@@Z @ 0x180493490
 * Callers:
 *     ?ItemStore_GetCachedProperty@@YAJPEAUIPropertyStoreCache@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAUIViewStateInfo@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIPropertyStore@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAHPEAUtagPROPVARIANT@@@Z @ 0x180491FB8 (-ItemStore_GetCachedProperty@@YAJPEAUIPropertyStoreCache@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAUIV.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall _GetCachedProperty(__int64 a1, __int64 a2, int a3, int *a4, __int64 a5)
{
  int v9; // ebx
  __int64 result; // rax
  int v11; // [rsp+20h] [rbp-38h] BYREF

  v11 = 0;
  v9 = 1;
  if ( a3 == 2 )
    goto LABEL_6;
  result = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)a1 + 64LL))(a1, a2, &v11);
  if ( (int)result < 0 )
    goto LABEL_7;
  if ( v11 == 2 && a3 != 1 )
LABEL_6:
    result = 2147500037LL;
  else
    result = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)a1 + 40LL))(a1, a2, a5);
LABEL_7:
  if ( a4 )
  {
    if ( (int)result < 0 || v11 != 2 )
      v9 = 0;
    *a4 = v9;
  }
  return result;
}
