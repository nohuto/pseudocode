/*
 * XREFs of EQoSpNetRateControlSet @ 0x1C0241D24
 * Callers:
 *     EQoSpNetRateControlDispatch @ 0x1C0241BE0 (EQoSpNetRateControlDispatch.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     EQoSpAllocateAndInitializePolicy @ 0x1C0241904 (EQoSpAllocateAndInitializePolicy.c)
 *     EQoSpFreePolicy @ 0x1C0241B08 (EQoSpFreePolicy.c)
 *     EQoSpGetPolicyProfile @ 0x1C0241B4C (EQoSpGetPolicyProfile.c)
 */

__int64 __fastcall EQoSpNetRateControlSet(_QWORD *a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  unsigned int v4; // eax
  void **v5; // rsi
  int v6; // eax
  _QWORD *PolicyProfile; // rax
  __int64 v8; // rax
  bool v9; // zf
  __int64 v10; // r9
  void *v11; // r8
  __int64 v12; // rax
  __int64 v13; // rcx
  unsigned int v14; // eax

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
      v6 = *((_DWORD *)a1 + 8);
      if ( (v6 & 0x10) != 0 )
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
        v6 = *((_DWORD *)a1 + 8);
      }
      if ( (v6 & 8) != 0 )
      {
        v8 = EQoSpGetPolicyProfile(v5, 2001);
        if ( !v8 )
          goto LABEL_11;
        *(_BYTE *)(v8 + 16) = *((_BYTE *)a1 + 36);
        v6 = *((_DWORD *)a1 + 8);
      }
      v9 = (v6 & 1) == 0;
      v10 = *((unsigned int *)v5 + 2);
      v11 = *v5;
      v12 = *((_QWORD *)EQoSpNmrBindingContext + 17);
      v13 = *((_QWORD *)EQoSpNmrBindingContext + 16);
      if ( v9 )
        v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64))(v12 + 8))(v13, *a1, v11, v10);
      else
        v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64, _QWORD *))v12)(v13, 0LL, v11, v10, a1);
      v2 = v14;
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
