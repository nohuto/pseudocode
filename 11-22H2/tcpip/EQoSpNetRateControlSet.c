/*
 * XREFs of EQoSpNetRateControlSet @ 0x1C024C244
 * Callers:
 *     EQoSpNetRateControlDispatch @ 0x1C024C100 (EQoSpNetRateControlDispatch.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     EQoSpAllocateAndInitializePolicy @ 0x1C024BE24 (EQoSpAllocateAndInitializePolicy.c)
 *     EQoSpFreePolicy @ 0x1C024C02C (EQoSpFreePolicy.c)
 *     EQoSpGetPolicyProfile @ 0x1C024C070 (EQoSpGetPolicyProfile.c)
 */

__int64 __fastcall EQoSpNetRateControlSet(_QWORD *a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  unsigned int v4; // eax
  void **v5; // rsi
  _QWORD *PolicyProfile; // rax
  __int64 v7; // rdx
  __int64 v8; // r9
  void *v9; // r8
  __int64 v10; // rax
  __int64 v11; // rcx
  unsigned int v12; // eax

  v1 = *((_DWORD *)a1 + 8);
  v2 = 0;
  if ( !v1 || (v1 & 0xFFFFFFE0) != 0 )
    return (unsigned int)-1073741811;
  if ( (v1 & 4) == 0 )
  {
    if ( (v1 & 3) == 0 )
      return v2;
    if ( (v1 & 0x18) != 0 )
    {
      v5 = (void **)EQoSpAllocateAndInitializePolicy((__int64)a1);
      if ( !v5 )
        return (unsigned int)-1073741801;
      if ( (a1[4] & 0x10) != 0 )
      {
        PolicyProfile = (_QWORD *)EQoSpGetPolicyProfile(v5, 2003);
        if ( !PolicyProfile )
        {
LABEL_11:
          v2 = -1073741823;
LABEL_20:
          EQoSpFreePolicy(v5);
          return v2;
        }
        PolicyProfile[2] = a1[2];
        PolicyProfile[3] = -1LL;
        PolicyProfile[4] = -1LL;
      }
      if ( (a1[4] & 8) != 0 )
      {
        v7 = EQoSpGetPolicyProfile(v5, 2001);
        if ( !v7 )
          goto LABEL_11;
        *(_BYTE *)(v7 + 16) = *((_BYTE *)a1 + 36);
      }
      v8 = *((unsigned int *)v5 + 2);
      v9 = *v5;
      v10 = *((_QWORD *)EQoSpNmrBindingContext + 17);
      v11 = *((_QWORD *)EQoSpNmrBindingContext + 16);
      if ( (a1[4] & 1) != 0 )
        v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64, _QWORD *))v10)(v11, 0LL, v9, v8, a1);
      else
        v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64))(v10 + 8))(v11, *a1, v9, v8);
      v2 = v12;
      goto LABEL_20;
    }
    return (unsigned int)-1073741811;
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*((_QWORD *)EQoSpNmrBindingContext + 17) + 16LL))(
         *((_QWORD *)EQoSpNmrBindingContext + 16),
         *a1);
  *a1 = 0LL;
  return v4;
}
