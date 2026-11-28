/*
 * XREFs of ?_EnumerateGuids@@YAJPEAUIEnumGUID@@PEAPEAU_DSA@@@Z @ 0x18038B610
 * Callers:
 *     ?_WriteClassesOfCategory@@YAJAEBU_GUID@@H@Z @ 0x18038B904 (-_WriteClassesOfCategory@@YAJAEBU_GUID@@H@Z.c)
 * Callees:
 *     DSA_Create @ 0x18007602C (DSA_Create.c)
 *     DSA_InsertItem @ 0x180099F60 (DSA_InsertItem.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall _EnumerateGuids(struct IEnumGUID *a1, struct _DSA **a2)
{
  unsigned int v4; // ebx
  int v5; // eax
  bool v6; // sf
  struct _DSA *v7; // rax
  int v9; // [rsp+30h] [rbp-28h] BYREF
  _BYTE pitem[16]; // [rsp+38h] [rbp-20h] BYREF

  v4 = 0;
  while ( 1 )
  {
    v5 = ((__int64 (__fastcall *)(struct IEnumGUID *, __int64, _BYTE *, int *))a1->lpVtbl->Next)(a1, 1LL, pitem, &v9);
    v6 = v5 < 0;
    if ( v5 < 0 )
      break;
    if ( !v9 )
      goto LABEL_8;
    v7 = *a2;
    if ( !*a2 )
    {
      v7 = DSA_Create(16, 4);
      *a2 = v7;
      if ( !v7 )
      {
        v5 = -2147024882;
LABEL_8:
        v6 = v5 < 0;
        break;
      }
    }
    DSA_InsertItem(v7, 0x7FFFFFFF, pitem);
  }
  if ( v6 )
    return (unsigned int)v5;
  return v4;
}
