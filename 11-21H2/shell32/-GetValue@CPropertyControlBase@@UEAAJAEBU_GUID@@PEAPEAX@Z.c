/*
 * XREFs of ?GetValue@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180027150
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     CreateSimplePropertyChangeFromUnknown @ 0x18047E270 (CreateSimplePropertyChangeFromUnknown.c)
 *     CreateFilterConditionFromPropertyValue @ 0x1805A819C (CreateFilterConditionFromPropertyValue.c)
 */

__int64 __fastcall CPropertyControlBase::GetValue(CPropertyControlBase *this, const struct _GUID *a2, void **a3)
{
  char *v3; // r14
  int v7; // edi
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  int v12; // r8d
  __int64 v13; // rax
  int FilterConditionFromPropertyValue; // eax
  __int64 v15; // rax
  __int64 v16; // [rsp+30h] [rbp-38h] BYREF

  v3 = (char *)this - 64;
  v7 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this - 8) + 128LL))((char *)this - 64);
  if ( v7 < 0 )
  {
    v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_f917bc8a_1bba_4478_a245_1bde03eb9431.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_f917bc8a_1bba_4478_a245_1bde03eb9431.Data1 )
      v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_f917bc8a_1bba_4478_a245_1bde03eb9431.Data4;
    if ( !v9 )
      goto LABEL_23;
    v10 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IFilterCondition.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IFilterCondition.Data1 )
      v10 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IFilterCondition.Data4;
    if ( !v10 )
    {
LABEL_23:
      v7 = (*(__int64 (__fastcall **)(char *, GUID *, __int64 *))(*(_QWORD *)v3 + 128LL))(
             v3,
             &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2,
             &v16);
      if ( v7 >= 0 )
      {
        v13 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_f917bc8a_1bba_4478_a245_1bde03eb9431.Data1;
        if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_f917bc8a_1bba_4478_a245_1bde03eb9431.Data1 )
          v13 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_f917bc8a_1bba_4478_a245_1bde03eb9431.Data4;
        if ( v13 )
        {
          v15 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IFilterCondition.Data1;
          if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IFilterCondition.Data1 )
            v15 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IFilterCondition.Data4;
          if ( v15 )
          {
            v7 = -2147418113;
            goto LABEL_20;
          }
          FilterConditionFromPropertyValue = CreateFilterConditionFromPropertyValue(
                                               *((_QWORD *)this + 3),
                                               v16,
                                               v12,
                                               (_DWORD)a2,
                                               (__int64)a3);
        }
        else
        {
          FilterConditionFromPropertyValue = CreateSimplePropertyChangeFromUnknown(v11, v16, a2, a3);
        }
        v7 = FilterConditionFromPropertyValue;
LABEL_20:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      }
    }
  }
  return (unsigned int)v7;
}
