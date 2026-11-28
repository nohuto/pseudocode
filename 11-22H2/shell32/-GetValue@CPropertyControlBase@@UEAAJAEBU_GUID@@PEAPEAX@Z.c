/*
 * XREFs of ?GetValue@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180054C90
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     CreateSimplePropertyChangeFromUnknown @ 0x18050D7E0 (CreateSimplePropertyChangeFromUnknown.c)
 *     CreateFilterConditionFromPropertyValue @ 0x1806561CC (CreateFilterConditionFromPropertyValue.c)
 */

__int64 __fastcall CPropertyControlBase::GetValue(CPropertyControlBase *this, const struct _GUID *a2, void **a3)
{
  char *v3; // r14
  int v7; // ebx
  __int64 v9; // rcx
  int FilterConditionFromPropertyValue; // eax
  int v11; // r8d
  __int64 v12; // [rsp+30h] [rbp-38h] BYREF

  v3 = (char *)this - 64;
  v7 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this - 8) + 128LL))((char *)this - 64);
  if ( v7 < 0 && (IsEqualGUID(a2, &GUID_f917bc8a_1bba_4478_a245_1bde03eb9431) || IsEqualGUID(a2, &IID_IFilterCondition)) )
  {
    v7 = (*(__int64 (__fastcall **)(char *, GUID *, __int64 *))(*(_QWORD *)v3 + 128LL))(
           v3,
           &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2,
           &v12);
    if ( v7 >= 0 )
    {
      if ( IsEqualGUID(a2, &GUID_f917bc8a_1bba_4478_a245_1bde03eb9431) )
      {
        FilterConditionFromPropertyValue = CreateSimplePropertyChangeFromUnknown(v9, v12, a2, a3);
      }
      else
      {
        if ( !IsEqualGUID(a2, &IID_IFilterCondition) )
        {
          v7 = -2147418113;
          goto LABEL_12;
        }
        FilterConditionFromPropertyValue = CreateFilterConditionFromPropertyValue(
                                             *((_QWORD *)this + 3),
                                             v12,
                                             v11,
                                             (_DWORD)a2,
                                             (__int64)a3);
      }
      v7 = FilterConditionFromPropertyValue;
LABEL_12:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
  }
  return (unsigned int)v7;
}
