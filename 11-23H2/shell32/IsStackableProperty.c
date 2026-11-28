/*
 * XREFs of IsStackableProperty @ 0x18064F1A4
 * Callers:
 *     ?StackByProperty@CDefView@@UEAAJAEBU_tagpropertykey@@@Z @ 0x180375710 (-StackByProperty@CDefView@@UEAAJAEBU_tagpropertykey@@@Z.c)
 *     ?_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z @ 0x1803799B8 (-_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall IsStackableProperty(const PROPERTYKEY *a1)
{
  __int64 v1; // rax
  unsigned int v2; // ebx
  int v4; // [rsp+30h] [rbp+8h] BYREF
  int v5; // [rsp+38h] [rbp+10h] BYREF
  void *ppv; // [rsp+40h] [rbp+18h] BYREF
  __int64 v7; // [rsp+48h] [rbp+20h] BYREF

  if ( a1->pid != 4 )
    goto LABEL_6;
  v1 = *(_QWORD *)&a1->fmtid.Data1 - *(_QWORD *)&PKEY_ItemTypeText.fmtid.Data1;
  if ( *(_QWORD *)&a1->fmtid.Data1 == *(_QWORD *)&PKEY_ItemTypeText.fmtid.Data1 )
    v1 = *(_QWORD *)a1->fmtid.Data4 - *(_QWORD *)PKEY_ItemTypeText.fmtid.Data4;
  if ( v1 )
  {
LABEL_6:
    v2 = 0;
    if ( PSGetPropertyDescription(a1, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv) >= 0 )
    {
      if ( (*(int (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppv + 64LL))(ppv, 144LL, &v4) >= 0
        && (v4 & 0x90) == 0x90
        && (**(int (__fastcall ***)(void *, GUID *, __int64 *))ppv)(
             ppv,
             &GUID_078f91bd_29a2_440f_924e_46a291524520,
             &v7) >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 192LL))(v7, &v5) >= 0 )
          v2 = v5 & 2;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  else
  {
    return 1;
  }
  return v2;
}
