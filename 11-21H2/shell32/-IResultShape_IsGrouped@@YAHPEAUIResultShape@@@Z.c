/*
 * XREFs of ?IResultShape_IsGrouped@@YAHPEAUIResultShape@@@Z @ 0x180064620
 * Callers:
 *     ?IsGroupView@CDefView@@UEAAHXZ @ 0x1800057C0 (-IsGroupView@CDefView@@UEAAHXZ.c)
 *     ?_IsCollectionGrouped@CListViewHost@@AEAAHXZ @ 0x180064588 (-_IsCollectionGrouped@CListViewHost@@AEAAHXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IResultShape_IsGrouped(struct IResultShape *a1)
{
  unsigned int v1; // ebx
  __int64 v3; // rax
  __int64 v4; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v5[2]; // [rsp+38h] [rbp-30h] BYREF
  int v6; // [rsp+48h] [rbp-20h]

  v1 = 0;
  if ( a1 )
  {
    v4 = 0LL;
    if ( (*(int (__fastcall **)(struct IResultShape *, _QWORD *, GUID *, __int64 *))(*(_QWORD *)a1 + 56LL))(
           a1,
           v5,
           &GUID_6bc63938_8254_4965_9680_565933185060,
           &v4) < 0 )
      goto LABEL_3;
    if ( v6 )
      goto LABEL_8;
    v3 = v5[0] - *(_QWORD *)&PKEY_Null.fmtid.Data1;
    if ( v5[0] == *(_QWORD *)&PKEY_Null.fmtid.Data1 )
      v3 = v5[1] - *(_QWORD *)PKEY_Null.fmtid.Data4;
    if ( v3 )
LABEL_8:
      v1 = 1;
    else
LABEL_3:
      v1 = 0;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v1;
}
